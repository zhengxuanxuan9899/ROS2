import rclpy
from rclpy.node import Node
# from std_msgs.msg import String

from demo_interfaces.msg import String # 导入自定义 String 消息类型
# 定义一个继承自 Node 的 MinimalSubscriber 类
class MinimalSubscriber(Node):
    # 类的初始化方法
    def __init__(self):
        # 调用 Node 类的初始化方法
        super().__init__('minimal_subscriber')
        # 创建一个订阅者， 订阅名为'topic'的 String 类型消息， 回调函数为 listener_callback， 队列大小为 10
        self.subscription = self.create_subscription(String, 'topic', self.listener_callback, 10)
        # 定义消息回调函数
    def listener_callback(self, msg):
        # 获取日志记录器并打印收到的消息
        self.get_logger().info('I heard: "%s"' % msg.data)
# 主函数
def main(args=None):
    # 初始化 ROS 2 节点
    rclpy.init(args=args)
    # 创建 MinimalSubscriber 对象
    minimal_subscriber = MinimalSubscriber()
    # 进入 ROS 2 节点的事件循环
    rclpy.spin(minimal_subscriber)
    # 销毁节点对象
    minimal_subscriber.destroy_node()
# 关闭 ROS 2 节点
    rclpy.shutdown()
# 如果该脚本是主程序， 则执行 main 函数
if __name__ == '__main__':
    main()

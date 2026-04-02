import rclpy # 导入 rclpy 模块
from rclpy.node import Node # 导入 Node 类
from std_msgs.msg import String # 导入 String 消息类型
from rclpy.qos import QoSProfile, QoSReliabilityPolicy, QoSHistoryPolicy
# 导入 QoSProfile 和 QoSReliabilityPolicy、 QoSHistoryPolicy 类
class MinimalSubscriber(Node): # 定义一个继承自 Node 类的 MinimalSubscriber类
    def __init__(self):
        super().__init__('minimal_subscriber') # 调用父类构造函数初始化节点
        qos_profile = QoSProfile( # 创建 QoSProfile 对象
            reliability=QoSReliabilityPolicy.RELIABLE, # 设置可靠性策略为RELIABLE
            history=QoSHistoryPolicy.KEEP_LAST, # 设置历史策略为 KEEP_LAST
            depth=1 # 设置深度为 1
        ) 
        self.subscription = self.create_subscription(String, 'topic', self.listener_callback, qos_profile) # 创建订阅者对象， 并设置回调函数为 listener_callback
    def listener_callback(self, msg):
        self.get_logger().info('I heard: "%s"' % msg.data) # 打印接收到的消息内容
def main(args=None):
    rclpy.init(args=args) # 初始化 ROS 节点
    minimal_subscriber = MinimalSubscriber() # 创建MinimalSubscriber对象
    rclpy.spin(minimal_subscriber) # 进入主循环
    minimal_subscriber.destroy_node() # 销毁节点
    rclpy.shutdown() # 关闭 ROS
if __name__ == '__main__':
    main()
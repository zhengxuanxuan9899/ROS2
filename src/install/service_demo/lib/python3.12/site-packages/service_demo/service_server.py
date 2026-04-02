
import rclpy
from rclpy.node import Node
from demo_interfaces.srv import AddInts
# 定义一个继承自 Node 的 MinimalService 类
class MinimalService(Node):
    # 类的初始化方法
    def __init__(self):
        # 调用 Node 类的初始化方法， 设置节点名称为'minimal_service'
        super().__init__('minimal_service')
        # 创建一个服务， 提供 AddInts 类型的服务， 服务名称为'add_two_ints'， 回调函数为 add_two_ints_callback
        self.srv = self.create_service(AddInts, 'add_two_ints', self.add_two_ints_callback)
    # 定义服务回调函数
    def add_two_ints_callback(self, request, response):
        # 在日志中记录接收到的请求的 num1 和 num2
        self.get_logger().info('Incoming request\nnum1: %d num2: %d' % (request.num1, request.num2))
        # 计算并设置响应的 sum 字段
        response.sum = request.num1 + request.num2
        # 返回响应
        return response
# 主函数
def main():
    # 初始化 ROS 2 节点
    rclpy.init()
    # 创建 MinimalService 对象
    minimal_service = MinimalService()
    # 进入 ROS 2 节点的事件循环
    rclpy.spin(minimal_service)
    # 关闭 ROS 2 节点
    rclpy.shutdown()

# 如果该脚本是主程序， 则执行 main 函数
if __name__ == '__main__':
    main()
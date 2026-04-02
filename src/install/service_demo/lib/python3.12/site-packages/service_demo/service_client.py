import sys
import rclpy
from rclpy.node import Node
from rclpy.logging import get_logger
from demo_interfaces.srv import AddInts
# 定义一个继承自 Node 的 MinimalClient 类
class MinimalClient(Node):
# 类的初始化方法
    def __init__(self):
        # 调用 Node 类的初始化方法， 设置节点名称为'minimal_client'
        super().__init__('minimal_client')
        # 创建一个服务客户端， 连接到名为'add_two_ints'的 AddInts 服务
        self.cli = self.create_client(AddInts, 'add_two_ints')
        # 等待服务连接， 最多等待 1 秒
        while not self.cli.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('service is connecting...')
            # 发送服务请求的方法
    def send_request(self):
        # 创建一个 AddInts 请求对象
        request = AddInts.Request()
        # 从命令行参数中获取两个整数， 并设置到请求对象中
        request.num1 = int(sys.argv[1])
        request.num2 = int(sys.argv[2])
        # 异步调用服务， 并获取一个 Future 对象
        self.future = self.cli.call_async(request)
def main():
    # 检查命令行参数是否包含两个整数
    if len(sys.argv) != 3:
        get_logger("rclpy").error("请提供两个整数值")
        return
    # 初始化 ROS 2 节点
    rclpy.init()
    # 创建 MinimalClient 对象
    minimal_client = MinimalClient()
    # 发送服务请求
    minimal_client.send_request()
    # 阻塞等待服务调用完成
    rclpy.spin_until_future_complete(minimal_client, minimal_client.future)
    try:
        # 获取服务调用的响 = self.cli.call_async(request)
        response = minimal_client.future.result()
        # 打印响应结果
        minimal_client.get_logger().info("请求结果： sum = %d" % response.sum)
    except Exception:
        # 打印请求失败的错误信息
        minimal_client.get_logger().error("请求失败")
        # 销毁节点对象
        minimal_client.destroy_node()
        # 关闭 ROS 2 节点
        rclpy.shutdown()
        # 如果该脚本是主程序， 则执行 main 函数
if __name__ == '__main__':
    main()

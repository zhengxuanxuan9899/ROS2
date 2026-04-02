import os
from launch_ros.actions import Node
from launch import LaunchDescription
from launch.actions import IncludeLaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource
from ament_index_python.packages import get_package_share_directory

def generate_launch_description():
    # 获取包路径
    peripherals_package_path = get_package_share_directory('peripherals')
    controller_package_path = get_package_share_directory('controller')

    # 定义 qrcode 节点
    gesture_control_node = Node(
        package='app',
        executable='gesture_control_node',
        output='screen',
    )

    # 返回 LaunchDescription
    return LaunchDescription([
        gesture_control_node,
    ])

if __name__ == '__main__':
    # 创建一个 LaunchDescription 对象
    ld = generate_launch_description()

    # 创建一个 LaunchService 对象
    ls = LaunchService()
    ls.include_launch_description(ld)
    ls.run()

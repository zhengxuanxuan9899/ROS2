from launch import LaunchDescription # launch 文件的描述类
from launch_ros.actions import Node # 节点启动的描述类
def generate_launch_description(): # 自动生成 launch 文件的函数
    return LaunchDescription([ # 返回 launch 文件的描述信息
    Node( # 配置一个节点的启动
        package='topic_demo', # 节点所在的功能包
        executable='topic_custom_pub', # 节点的可执行文件
    ),
    Node( # 配置一个节点的启动
        package='topic_demo', # 节点所在的功能包
        executable='topic_custom_sub', # 节点的可执行文件名
    ),
])
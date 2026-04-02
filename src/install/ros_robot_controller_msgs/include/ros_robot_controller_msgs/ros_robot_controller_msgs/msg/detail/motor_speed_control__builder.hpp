// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ros_robot_controller_msgs:msg/MotorSpeedControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ros_robot_controller_msgs/msg/motor_speed_control.hpp"


#ifndef ROS_ROBOT_CONTROLLER_MSGS__MSG__DETAIL__MOTOR_SPEED_CONTROL__BUILDER_HPP_
#define ROS_ROBOT_CONTROLLER_MSGS__MSG__DETAIL__MOTOR_SPEED_CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ros_robot_controller_msgs/msg/detail/motor_speed_control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ros_robot_controller_msgs
{

namespace msg
{

namespace builder
{

class Init_MotorSpeedControl_speed
{
public:
  explicit Init_MotorSpeedControl_speed(::ros_robot_controller_msgs::msg::MotorSpeedControl & msg)
  : msg_(msg)
  {}
  ::ros_robot_controller_msgs::msg::MotorSpeedControl speed(::ros_robot_controller_msgs::msg::MotorSpeedControl::_speed_type arg)
  {
    msg_.speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ros_robot_controller_msgs::msg::MotorSpeedControl msg_;
};

class Init_MotorSpeedControl_id
{
public:
  Init_MotorSpeedControl_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MotorSpeedControl_speed id(::ros_robot_controller_msgs::msg::MotorSpeedControl::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_MotorSpeedControl_speed(msg_);
  }

private:
  ::ros_robot_controller_msgs::msg::MotorSpeedControl msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::ros_robot_controller_msgs::msg::MotorSpeedControl>()
{
  return ros_robot_controller_msgs::msg::builder::Init_MotorSpeedControl_id();
}

}  // namespace ros_robot_controller_msgs

#endif  // ROS_ROBOT_CONTROLLER_MSGS__MSG__DETAIL__MOTOR_SPEED_CONTROL__BUILDER_HPP_

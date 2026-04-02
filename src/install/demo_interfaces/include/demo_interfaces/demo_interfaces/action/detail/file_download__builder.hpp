// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from demo_interfaces:action/FileDownload.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_interfaces/action/file_download.hpp"


#ifndef DEMO_INTERFACES__ACTION__DETAIL__FILE_DOWNLOAD__BUILDER_HPP_
#define DEMO_INTERFACES__ACTION__DETAIL__FILE_DOWNLOAD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "demo_interfaces/action/detail/file_download__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace demo_interfaces
{

namespace action
{

namespace builder
{

class Init_FileDownload_Goal_file_size
{
public:
  Init_FileDownload_Goal_file_size()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::demo_interfaces::action::FileDownload_Goal file_size(::demo_interfaces::action::FileDownload_Goal::_file_size_type arg)
  {
    msg_.file_size = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_interfaces::action::FileDownload_Goal>()
{
  return demo_interfaces::action::builder::Init_FileDownload_Goal_file_size();
}

}  // namespace demo_interfaces


namespace demo_interfaces
{

namespace action
{

namespace builder
{

class Init_FileDownload_Result_current_size
{
public:
  Init_FileDownload_Result_current_size()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::demo_interfaces::action::FileDownload_Result current_size(::demo_interfaces::action::FileDownload_Result::_current_size_type arg)
  {
    msg_.current_size = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_interfaces::action::FileDownload_Result>()
{
  return demo_interfaces::action::builder::Init_FileDownload_Result_current_size();
}

}  // namespace demo_interfaces


namespace demo_interfaces
{

namespace action
{

namespace builder
{

class Init_FileDownload_Feedback_completion_percentage
{
public:
  Init_FileDownload_Feedback_completion_percentage()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::demo_interfaces::action::FileDownload_Feedback completion_percentage(::demo_interfaces::action::FileDownload_Feedback::_completion_percentage_type arg)
  {
    msg_.completion_percentage = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_interfaces::action::FileDownload_Feedback>()
{
  return demo_interfaces::action::builder::Init_FileDownload_Feedback_completion_percentage();
}

}  // namespace demo_interfaces


namespace demo_interfaces
{

namespace action
{

namespace builder
{

class Init_FileDownload_SendGoal_Request_goal
{
public:
  explicit Init_FileDownload_SendGoal_Request_goal(::demo_interfaces::action::FileDownload_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::demo_interfaces::action::FileDownload_SendGoal_Request goal(::demo_interfaces::action::FileDownload_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_SendGoal_Request msg_;
};

class Init_FileDownload_SendGoal_Request_goal_id
{
public:
  Init_FileDownload_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FileDownload_SendGoal_Request_goal goal_id(::demo_interfaces::action::FileDownload_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_FileDownload_SendGoal_Request_goal(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_interfaces::action::FileDownload_SendGoal_Request>()
{
  return demo_interfaces::action::builder::Init_FileDownload_SendGoal_Request_goal_id();
}

}  // namespace demo_interfaces


namespace demo_interfaces
{

namespace action
{

namespace builder
{

class Init_FileDownload_SendGoal_Response_stamp
{
public:
  explicit Init_FileDownload_SendGoal_Response_stamp(::demo_interfaces::action::FileDownload_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::demo_interfaces::action::FileDownload_SendGoal_Response stamp(::demo_interfaces::action::FileDownload_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_SendGoal_Response msg_;
};

class Init_FileDownload_SendGoal_Response_accepted
{
public:
  Init_FileDownload_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FileDownload_SendGoal_Response_stamp accepted(::demo_interfaces::action::FileDownload_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_FileDownload_SendGoal_Response_stamp(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_interfaces::action::FileDownload_SendGoal_Response>()
{
  return demo_interfaces::action::builder::Init_FileDownload_SendGoal_Response_accepted();
}

}  // namespace demo_interfaces


namespace demo_interfaces
{

namespace action
{

namespace builder
{

class Init_FileDownload_SendGoal_Event_response
{
public:
  explicit Init_FileDownload_SendGoal_Event_response(::demo_interfaces::action::FileDownload_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::demo_interfaces::action::FileDownload_SendGoal_Event response(::demo_interfaces::action::FileDownload_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_SendGoal_Event msg_;
};

class Init_FileDownload_SendGoal_Event_request
{
public:
  explicit Init_FileDownload_SendGoal_Event_request(::demo_interfaces::action::FileDownload_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_FileDownload_SendGoal_Event_response request(::demo_interfaces::action::FileDownload_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_FileDownload_SendGoal_Event_response(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_SendGoal_Event msg_;
};

class Init_FileDownload_SendGoal_Event_info
{
public:
  Init_FileDownload_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FileDownload_SendGoal_Event_request info(::demo_interfaces::action::FileDownload_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_FileDownload_SendGoal_Event_request(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_interfaces::action::FileDownload_SendGoal_Event>()
{
  return demo_interfaces::action::builder::Init_FileDownload_SendGoal_Event_info();
}

}  // namespace demo_interfaces


namespace demo_interfaces
{

namespace action
{

namespace builder
{

class Init_FileDownload_GetResult_Request_goal_id
{
public:
  Init_FileDownload_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::demo_interfaces::action::FileDownload_GetResult_Request goal_id(::demo_interfaces::action::FileDownload_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_interfaces::action::FileDownload_GetResult_Request>()
{
  return demo_interfaces::action::builder::Init_FileDownload_GetResult_Request_goal_id();
}

}  // namespace demo_interfaces


namespace demo_interfaces
{

namespace action
{

namespace builder
{

class Init_FileDownload_GetResult_Response_result
{
public:
  explicit Init_FileDownload_GetResult_Response_result(::demo_interfaces::action::FileDownload_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::demo_interfaces::action::FileDownload_GetResult_Response result(::demo_interfaces::action::FileDownload_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_GetResult_Response msg_;
};

class Init_FileDownload_GetResult_Response_status
{
public:
  Init_FileDownload_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FileDownload_GetResult_Response_result status(::demo_interfaces::action::FileDownload_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_FileDownload_GetResult_Response_result(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_interfaces::action::FileDownload_GetResult_Response>()
{
  return demo_interfaces::action::builder::Init_FileDownload_GetResult_Response_status();
}

}  // namespace demo_interfaces


namespace demo_interfaces
{

namespace action
{

namespace builder
{

class Init_FileDownload_GetResult_Event_response
{
public:
  explicit Init_FileDownload_GetResult_Event_response(::demo_interfaces::action::FileDownload_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::demo_interfaces::action::FileDownload_GetResult_Event response(::demo_interfaces::action::FileDownload_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_GetResult_Event msg_;
};

class Init_FileDownload_GetResult_Event_request
{
public:
  explicit Init_FileDownload_GetResult_Event_request(::demo_interfaces::action::FileDownload_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_FileDownload_GetResult_Event_response request(::demo_interfaces::action::FileDownload_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_FileDownload_GetResult_Event_response(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_GetResult_Event msg_;
};

class Init_FileDownload_GetResult_Event_info
{
public:
  Init_FileDownload_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FileDownload_GetResult_Event_request info(::demo_interfaces::action::FileDownload_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_FileDownload_GetResult_Event_request(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_interfaces::action::FileDownload_GetResult_Event>()
{
  return demo_interfaces::action::builder::Init_FileDownload_GetResult_Event_info();
}

}  // namespace demo_interfaces


namespace demo_interfaces
{

namespace action
{

namespace builder
{

class Init_FileDownload_FeedbackMessage_feedback
{
public:
  explicit Init_FileDownload_FeedbackMessage_feedback(::demo_interfaces::action::FileDownload_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::demo_interfaces::action::FileDownload_FeedbackMessage feedback(::demo_interfaces::action::FileDownload_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_FeedbackMessage msg_;
};

class Init_FileDownload_FeedbackMessage_goal_id
{
public:
  Init_FileDownload_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FileDownload_FeedbackMessage_feedback goal_id(::demo_interfaces::action::FileDownload_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_FileDownload_FeedbackMessage_feedback(msg_);
  }

private:
  ::demo_interfaces::action::FileDownload_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_interfaces::action::FileDownload_FeedbackMessage>()
{
  return demo_interfaces::action::builder::Init_FileDownload_FeedbackMessage_goal_id();
}

}  // namespace demo_interfaces

#endif  // DEMO_INTERFACES__ACTION__DETAIL__FILE_DOWNLOAD__BUILDER_HPP_

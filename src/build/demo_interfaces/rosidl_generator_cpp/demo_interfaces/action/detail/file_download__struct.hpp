// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from demo_interfaces:action/FileDownload.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_interfaces/action/file_download.hpp"


#ifndef DEMO_INTERFACES__ACTION__DETAIL__FILE_DOWNLOAD__STRUCT_HPP_
#define DEMO_INTERFACES__ACTION__DETAIL__FILE_DOWNLOAD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__demo_interfaces__action__FileDownload_Goal __attribute__((deprecated))
#else
# define DEPRECATED__demo_interfaces__action__FileDownload_Goal __declspec(deprecated)
#endif

namespace demo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct FileDownload_Goal_
{
  using Type = FileDownload_Goal_<ContainerAllocator>;

  explicit FileDownload_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->file_size = 0l;
    }
  }

  explicit FileDownload_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->file_size = 0l;
    }
  }

  // field types and members
  using _file_size_type =
    int32_t;
  _file_size_type file_size;

  // setters for named parameter idiom
  Type & set__file_size(
    const int32_t & _arg)
  {
    this->file_size = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    demo_interfaces::action::FileDownload_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const demo_interfaces::action::FileDownload_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__demo_interfaces__action__FileDownload_Goal
    std::shared_ptr<demo_interfaces::action::FileDownload_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__demo_interfaces__action__FileDownload_Goal
    std::shared_ptr<demo_interfaces::action::FileDownload_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FileDownload_Goal_ & other) const
  {
    if (this->file_size != other.file_size) {
      return false;
    }
    return true;
  }
  bool operator!=(const FileDownload_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FileDownload_Goal_

// alias to use template instance with default allocator
using FileDownload_Goal =
  demo_interfaces::action::FileDownload_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace demo_interfaces


#ifndef _WIN32
# define DEPRECATED__demo_interfaces__action__FileDownload_Result __attribute__((deprecated))
#else
# define DEPRECATED__demo_interfaces__action__FileDownload_Result __declspec(deprecated)
#endif

namespace demo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct FileDownload_Result_
{
  using Type = FileDownload_Result_<ContainerAllocator>;

  explicit FileDownload_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_size = 0l;
    }
  }

  explicit FileDownload_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_size = 0l;
    }
  }

  // field types and members
  using _current_size_type =
    int32_t;
  _current_size_type current_size;

  // setters for named parameter idiom
  Type & set__current_size(
    const int32_t & _arg)
  {
    this->current_size = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    demo_interfaces::action::FileDownload_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const demo_interfaces::action::FileDownload_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__demo_interfaces__action__FileDownload_Result
    std::shared_ptr<demo_interfaces::action::FileDownload_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__demo_interfaces__action__FileDownload_Result
    std::shared_ptr<demo_interfaces::action::FileDownload_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FileDownload_Result_ & other) const
  {
    if (this->current_size != other.current_size) {
      return false;
    }
    return true;
  }
  bool operator!=(const FileDownload_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FileDownload_Result_

// alias to use template instance with default allocator
using FileDownload_Result =
  demo_interfaces::action::FileDownload_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace demo_interfaces


#ifndef _WIN32
# define DEPRECATED__demo_interfaces__action__FileDownload_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__demo_interfaces__action__FileDownload_Feedback __declspec(deprecated)
#endif

namespace demo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct FileDownload_Feedback_
{
  using Type = FileDownload_Feedback_<ContainerAllocator>;

  explicit FileDownload_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->completion_percentage = 0.0f;
    }
  }

  explicit FileDownload_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->completion_percentage = 0.0f;
    }
  }

  // field types and members
  using _completion_percentage_type =
    float;
  _completion_percentage_type completion_percentage;

  // setters for named parameter idiom
  Type & set__completion_percentage(
    const float & _arg)
  {
    this->completion_percentage = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__demo_interfaces__action__FileDownload_Feedback
    std::shared_ptr<demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__demo_interfaces__action__FileDownload_Feedback
    std::shared_ptr<demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FileDownload_Feedback_ & other) const
  {
    if (this->completion_percentage != other.completion_percentage) {
      return false;
    }
    return true;
  }
  bool operator!=(const FileDownload_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FileDownload_Feedback_

// alias to use template instance with default allocator
using FileDownload_Feedback =
  demo_interfaces::action::FileDownload_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace demo_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "demo_interfaces/action/detail/file_download__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__demo_interfaces__action__FileDownload_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__demo_interfaces__action__FileDownload_SendGoal_Request __declspec(deprecated)
#endif

namespace demo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct FileDownload_SendGoal_Request_
{
  using Type = FileDownload_SendGoal_Request_<ContainerAllocator>;

  explicit FileDownload_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit FileDownload_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    demo_interfaces::action::FileDownload_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const demo_interfaces::action::FileDownload_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__demo_interfaces__action__FileDownload_SendGoal_Request
    std::shared_ptr<demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__demo_interfaces__action__FileDownload_SendGoal_Request
    std::shared_ptr<demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FileDownload_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const FileDownload_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FileDownload_SendGoal_Request_

// alias to use template instance with default allocator
using FileDownload_SendGoal_Request =
  demo_interfaces::action::FileDownload_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace demo_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__demo_interfaces__action__FileDownload_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__demo_interfaces__action__FileDownload_SendGoal_Response __declspec(deprecated)
#endif

namespace demo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct FileDownload_SendGoal_Response_
{
  using Type = FileDownload_SendGoal_Response_<ContainerAllocator>;

  explicit FileDownload_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit FileDownload_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__demo_interfaces__action__FileDownload_SendGoal_Response
    std::shared_ptr<demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__demo_interfaces__action__FileDownload_SendGoal_Response
    std::shared_ptr<demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FileDownload_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const FileDownload_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FileDownload_SendGoal_Response_

// alias to use template instance with default allocator
using FileDownload_SendGoal_Response =
  demo_interfaces::action::FileDownload_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace demo_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__demo_interfaces__action__FileDownload_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__demo_interfaces__action__FileDownload_SendGoal_Event __declspec(deprecated)
#endif

namespace demo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct FileDownload_SendGoal_Event_
{
  using Type = FileDownload_SendGoal_Event_<ContainerAllocator>;

  explicit FileDownload_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit FileDownload_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<demo_interfaces::action::FileDownload_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<demo_interfaces::action::FileDownload_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    demo_interfaces::action::FileDownload_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const demo_interfaces::action::FileDownload_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__demo_interfaces__action__FileDownload_SendGoal_Event
    std::shared_ptr<demo_interfaces::action::FileDownload_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__demo_interfaces__action__FileDownload_SendGoal_Event
    std::shared_ptr<demo_interfaces::action::FileDownload_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FileDownload_SendGoal_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const FileDownload_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FileDownload_SendGoal_Event_

// alias to use template instance with default allocator
using FileDownload_SendGoal_Event =
  demo_interfaces::action::FileDownload_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace demo_interfaces

namespace demo_interfaces
{

namespace action
{

struct FileDownload_SendGoal
{
  using Request = demo_interfaces::action::FileDownload_SendGoal_Request;
  using Response = demo_interfaces::action::FileDownload_SendGoal_Response;
  using Event = demo_interfaces::action::FileDownload_SendGoal_Event;
};

}  // namespace action

}  // namespace demo_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__demo_interfaces__action__FileDownload_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__demo_interfaces__action__FileDownload_GetResult_Request __declspec(deprecated)
#endif

namespace demo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct FileDownload_GetResult_Request_
{
  using Type = FileDownload_GetResult_Request_<ContainerAllocator>;

  explicit FileDownload_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit FileDownload_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__demo_interfaces__action__FileDownload_GetResult_Request
    std::shared_ptr<demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__demo_interfaces__action__FileDownload_GetResult_Request
    std::shared_ptr<demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FileDownload_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const FileDownload_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FileDownload_GetResult_Request_

// alias to use template instance with default allocator
using FileDownload_GetResult_Request =
  demo_interfaces::action::FileDownload_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace demo_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "demo_interfaces/action/detail/file_download__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__demo_interfaces__action__FileDownload_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__demo_interfaces__action__FileDownload_GetResult_Response __declspec(deprecated)
#endif

namespace demo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct FileDownload_GetResult_Response_
{
  using Type = FileDownload_GetResult_Response_<ContainerAllocator>;

  explicit FileDownload_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit FileDownload_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    demo_interfaces::action::FileDownload_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const demo_interfaces::action::FileDownload_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__demo_interfaces__action__FileDownload_GetResult_Response
    std::shared_ptr<demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__demo_interfaces__action__FileDownload_GetResult_Response
    std::shared_ptr<demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FileDownload_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const FileDownload_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FileDownload_GetResult_Response_

// alias to use template instance with default allocator
using FileDownload_GetResult_Response =
  demo_interfaces::action::FileDownload_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace demo_interfaces


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__demo_interfaces__action__FileDownload_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__demo_interfaces__action__FileDownload_GetResult_Event __declspec(deprecated)
#endif

namespace demo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct FileDownload_GetResult_Event_
{
  using Type = FileDownload_GetResult_Event_<ContainerAllocator>;

  explicit FileDownload_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit FileDownload_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<demo_interfaces::action::FileDownload_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<demo_interfaces::action::FileDownload_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    demo_interfaces::action::FileDownload_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const demo_interfaces::action::FileDownload_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__demo_interfaces__action__FileDownload_GetResult_Event
    std::shared_ptr<demo_interfaces::action::FileDownload_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__demo_interfaces__action__FileDownload_GetResult_Event
    std::shared_ptr<demo_interfaces::action::FileDownload_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FileDownload_GetResult_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const FileDownload_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FileDownload_GetResult_Event_

// alias to use template instance with default allocator
using FileDownload_GetResult_Event =
  demo_interfaces::action::FileDownload_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace demo_interfaces

namespace demo_interfaces
{

namespace action
{

struct FileDownload_GetResult
{
  using Request = demo_interfaces::action::FileDownload_GetResult_Request;
  using Response = demo_interfaces::action::FileDownload_GetResult_Response;
  using Event = demo_interfaces::action::FileDownload_GetResult_Event;
};

}  // namespace action

}  // namespace demo_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "demo_interfaces/action/detail/file_download__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__demo_interfaces__action__FileDownload_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__demo_interfaces__action__FileDownload_FeedbackMessage __declspec(deprecated)
#endif

namespace demo_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct FileDownload_FeedbackMessage_
{
  using Type = FileDownload_FeedbackMessage_<ContainerAllocator>;

  explicit FileDownload_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit FileDownload_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const demo_interfaces::action::FileDownload_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    demo_interfaces::action::FileDownload_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const demo_interfaces::action::FileDownload_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<demo_interfaces::action::FileDownload_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      demo_interfaces::action::FileDownload_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<demo_interfaces::action::FileDownload_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<demo_interfaces::action::FileDownload_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__demo_interfaces__action__FileDownload_FeedbackMessage
    std::shared_ptr<demo_interfaces::action::FileDownload_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__demo_interfaces__action__FileDownload_FeedbackMessage
    std::shared_ptr<demo_interfaces::action::FileDownload_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FileDownload_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const FileDownload_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FileDownload_FeedbackMessage_

// alias to use template instance with default allocator
using FileDownload_FeedbackMessage =
  demo_interfaces::action::FileDownload_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace demo_interfaces

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace demo_interfaces
{

namespace action
{

struct FileDownload
{
  /// The goal message defined in the action definition.
  using Goal = demo_interfaces::action::FileDownload_Goal;
  /// The result message defined in the action definition.
  using Result = demo_interfaces::action::FileDownload_Result;
  /// The feedback message defined in the action definition.
  using Feedback = demo_interfaces::action::FileDownload_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = demo_interfaces::action::FileDownload_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = demo_interfaces::action::FileDownload_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = demo_interfaces::action::FileDownload_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct FileDownload FileDownload;

}  // namespace action

}  // namespace demo_interfaces

#endif  // DEMO_INTERFACES__ACTION__DETAIL__FILE_DOWNLOAD__STRUCT_HPP_

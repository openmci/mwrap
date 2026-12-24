// <mwrap/ozz_animation/macros.hpp> — the registration macros of ozz-animation (the serialization traits of
// ozz/base/io/archive_traits.h and the command-line options of ozz/options/options.h), for a unit that imports
// mcpplibs.mwrap.ozz_animation. Include it before the first import. They expand to names of namespace ozz, which
// the import brings. Each definition is upstream's text, so a unit may include those headers as well.
#ifndef MWRAP_OZZ_ANIMATION_MACROS_HPP
#define MWRAP_OZZ_ANIMATION_MACROS_HPP

#define OZZ_ARRAY_SIZE(_array) (sizeof(_array) / sizeof(_array[0]))

#define OZZ_IO_TYPE_VERSION(_version, _type)                 \
  static_assert(_version > 0, "Version number must be > 0"); \
  namespace internal {                                       \
  template <>                                                \
  struct Version<const _type> {                              \
    enum { kValue = _version };                              \
  };                                                         \
  }  // internal

#define OZZ_IO_TYPE_VERSION_T1(_version, _arg0, ...)         \
  static_assert(_version > 0, "Version number must be > 0"); \
  namespace internal {                                       \
  template <_arg0>                                           \
  struct Version<const __VA_ARGS__> {                        \
    enum { kValue = _version };                              \
  };                                                         \
  }  // internal

#define OZZ_IO_TYPE_VERSION_T2(_version, _arg0, _arg1, ...)  \
  static_assert(_version > 0, "Version number must be > 0"); \
  namespace internal {                                       \
  template <_arg0, _arg1>                                    \
  struct Version<const __VA_ARGS__> {                        \
    enum { kValue = _version };                              \
  };                                                         \
                                                             \
  }  // internal

#define OZZ_IO_TYPE_VERSION_T3(_version, _arg0, _arg1, _arg2, ...) \
  static_assert(_version > 0, "Version number must be > 0");       \
  namespace internal {                                             \
  template <_arg0, _arg1, _arg2>                                   \
  struct Version<const __VA_ARGS__> {                              \
    enum { kValue = _version };                                    \
  };                                                               \
                                                                   \
  }  // internal

#define OZZ_IO_TYPE_VERSION_T4(_version, _arg0, _arg1, _arg2, _arg3, ...) \
  static_assert(_version > 0, "Version number must be > 0");              \
  namespace internal {                                                    \
  template <_arg0, _arg1, _arg2, _arg3>                                   \
  struct Version<const __VA_ARGS__> {                                     \
    enum { kValue = _version };                                           \
  };                                                                      \
  }  // internal

#define OZZ_IO_TYPE_NOT_VERSIONABLE(_type) \
  namespace internal {                     \
  template <>                              \
  struct Version<const _type> {            \
    enum { kValue = 0 };                   \
  };                                       \
  }  // internal

#define OZZ_IO_TYPE_NOT_VERSIONABLE_T1(_arg0, ...) \
  namespace internal {                             \
  template <_arg0>                                 \
  struct Version<const __VA_ARGS__> {              \
    enum { kValue = 0 };                           \
  };                                               \
  }  // internal

#define OZZ_IO_TYPE_NOT_VERSIONABLE_T2(_arg0, _arg1, ...) \
  namespace internal {                                    \
  template <_arg0, _arg1>                                 \
  struct Version<const __VA_ARGS__> {                     \
    enum { kValue = 0 };                                  \
  };                                                      \
  }  // internal

#define OZZ_IO_TYPE_NOT_VERSIONABLE_T3(_arg0, _arg1, _arg2, ...) \
  namespace internal {                                           \
  template <_arg0, _arg1, _arg2>                                 \
  struct Version<const __VA_ARGS__> {                            \
    enum { kValue = 0 };                                         \
  };                                                             \
  }  // internal

#define OZZ_IO_TYPE_NOT_VERSIONABLE_T4(_arg0, _arg1, _arg2, _arg3, ...) \
  namespace internal {                                                  \
  template <_arg0, _arg1, _arg2, _arg3>                                 \
  struct Version<const __VA_ARGS__> {                                   \
    enum { kValue = 0 };                                                \
  };                                                                    \
  }  // internal

#define OZZ_IO_TYPE_TAG(_tag, _type)                                  \
  namespace internal {                                                \
  template <>                                                         \
  struct Tag<const _type> {                                           \
    /* Length includes null terminated character to detect partial */ \
    /* tag mapping.*/                                                 \
    enum { kTagLength = OZZ_ARRAY_SIZE(_tag) };                       \
    static const char* Get() { return _tag; }                         \
  };                                                                  \
  }  // internal

#define OZZ_OPTIONS_DECLARE_BOOL(_name, _help, _default, _required)    \
  OZZ_OPTIONS_DECLARE_VARIABLE(ozz::options::BoolOption, _name, _help, \
                               _default, _required)

#define OZZ_OPTIONS_DECLARE_BOOL_FN(_name, _help, _default, _required, _fn) \
  OZZ_OPTIONS_DECLARE_VARIABLE_FN(ozz::options::BoolOption, _name, _help,   \
                                  _default, _required, _fn)

#define OZZ_OPTIONS_DECLARE_INT(_name, _help, _default, _required)    \
  OZZ_OPTIONS_DECLARE_VARIABLE(ozz::options::IntOption, _name, _help, \
                               _default, _required)

#define OZZ_OPTIONS_DECLARE_INT_FN(_name, _help, _default, _required, _fn) \
  OZZ_OPTIONS_DECLARE_VARIABLE_FN(ozz::options::IntOption, _name, _help,   \
                                  _default, _required, _fn)

#define OZZ_OPTIONS_DECLARE_FLOAT(_name, _help, _default, _required)    \
  OZZ_OPTIONS_DECLARE_VARIABLE(ozz::options::FloatOption, _name, _help, \
                               _default, _required)

#define OZZ_OPTIONS_DECLARE_FLOAT_FN(_name, _help, _default, _required, _fn) \
  OZZ_OPTIONS_DECLARE_VARIABLE_FN(ozz::options::FloatOption, _name, _help,   \
                                  _default, _required, _fn)

#define OZZ_OPTIONS_DECLARE_STRING(_name, _help, _default, _required)    \
  OZZ_OPTIONS_DECLARE_VARIABLE(ozz::options::StringOption, _name, _help, \
                               _default, _required)

#define OZZ_OPTIONS_DECLARE_STRING_FN(_name, _help, _default, _required, _fn) \
  OZZ_OPTIONS_DECLARE_VARIABLE_FN(ozz::options::StringOption, _name, _help,   \
                                  _default, _required, _fn)

#define OZZ_OPTIONS_DECLARE_VARIABLE(_type, _name, _help, _default, _required) \
  /* Instantiates a registrer for an option of type _type with name _name */   \
  static ozz::options::internal::Registrer<_type> OPTIONS_##_name(             \
      #_name, _help, _default, _required);

#define OZZ_OPTIONS_DECLARE_VARIABLE_FN(_type, _name, _help, _default,       \
                                        _required, _fn)                      \
  /* Instantiates a registrer for an option of type _type with name _name */ \
  static ozz::options::internal::Registrer<_type> OPTIONS_##_name(           \
      #_name, _help, _default, _required, _fn);

#endif

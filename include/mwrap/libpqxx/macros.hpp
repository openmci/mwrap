// <mwrap/libpqxx/macros.hpp> — the macro of libpqxx that declares something, which a module cannot export. Include it
// before the imports; use it after `import mcpplibs.mwrap.libpqxx;` (which exports the names it expands to), inside
// `namespace pqxx`, as upstream's documentation says. The same text as in <pqxx/strconv>.
// kept: PQXX_DECLARE_ENUM_CONVERSION
#pragma once

#ifndef PQXX_DECLARE_ENUM_CONVERSION
#define PQXX_DECLARE_ENUM_CONVERSION(ENUM)                                    \
  template<>                                                                  \
  [[maybe_unused, deprecated("Use name_type() instead of type_name.")]]       \
  constexpr inline std::string_view type_name<ENUM>{#ENUM};                   \
  template<> inline constexpr std::string_view name_type<ENUM>() noexcept     \
  {                                                                           \
    return #ENUM;                                                             \
  }                                                                           \
  template<>                                                                  \
  struct string_traits<ENUM> final : pqxx::internal::enum_traits<ENUM>        \
  {}
#endif

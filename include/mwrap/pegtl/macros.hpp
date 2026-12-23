// The macros of PEGTL that make a rule out of a string literal stay macros: include this before the imports.
// TAO_PEGTL_STRING("if") is the rule that matches the characters of "if"; ISTRING ignores ASCII case, KEYWORD
// requires that no identifier character follows, RAISE_MESSAGE is the rule that raises with the message.
// kept: TAO_PEGTL_STRING TAO_PEGTL_ISTRING TAO_PEGTL_KEYWORD TAO_PEGTL_RAISE_MESSAGE
#pragma once
#include <tao/pegtl/pegtl_string.hpp>

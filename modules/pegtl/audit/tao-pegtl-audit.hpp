// The export audit reads upstream's archive without the patch of the pegtl feature (../patches), which two of its
// headers need to compile. This stands in for the two places the patch changes, neither of which is interface.
#include <cstddef>
#include <string>

// internal/resize_uninitialized.hpp: the patch drops it.
#define TAO_PEGTL_INTERNAL_RESIZE_UNINITIALIZED_HPP
namespace tao::pegtl::internal
{
   void resize_uninitialized( std::string&, std::size_t );
}

// extra/internal/remove_first_state.hpp and control/internal/remove_first_state.hpp declare the same internal name
// (the patch renames the first): the second is left out here.
#define TAO_PEGTL_CONTROL_INTERNAL_REMOVE_FIRST_STATE_HPP
#include <tao/pegtl/extra/internal/remove_first_state.hpp>

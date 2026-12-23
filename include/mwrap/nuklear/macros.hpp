// The macros of nuklear.h that stay macros: include this before the imports.
// - NK_ALIGNOF, NK_OFFSETOF, NK_CONTAINER_OF, nk_ptr_add, nk_ptr_add_const take a type or a member name;
// - nk_foreach, nk_draw_foreach, nk_draw_list_foreach are loops;
// - the nk_tree_*push* macros make the identity of a tree node out of the line that calls them.
// They are upstream's definitions: this includes <nuklear.h> itself (compat.nuklear's, with its options).
// kept: NK_ALIGNOF NK_OFFSETOF NK_CONTAINER_OF nk_ptr_add nk_ptr_add_const
// kept: nk_foreach nk_draw_foreach nk_draw_list_foreach
// kept: nk_tree_push nk_tree_push_id nk_tree_image_push nk_tree_image_push_id nk_tree_element_push nk_tree_element_push_id
#pragma once
#include <nuklear.h>

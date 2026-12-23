// <vk_mem_alloc.h> textually beside the module: the same declarations, the same types.
#include <vk_mem_alloc.h>

import mcpplibs.mwrap.vma;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a block of the header's types through the module's functions", tag{"header mix"}, [] {
    VmaVirtualBlockCreateInfo info{};
    info.size = 1024;
    VmaVirtualBlock block = VK_NULL_HANDLE;
    expect(fatal(eq(vmaCreateVirtualBlock(&info, &block), VK_SUCCESS)));
    expect(eq(vmaIsVirtualBlockEmpty(block), VK_TRUE));
    vmaDestroyVirtualBlock(block);
    expect(eq(VMA_VERSION, VK_MAKE_VERSION(3, 4, 0)));
}};

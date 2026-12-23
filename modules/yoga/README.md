# yoga

[Yoga](https://github.com/facebook/yoga) 3.2.1, built in: an embeddable flexbox layout engine. `compat.yoga` builds
the library (MIT) and these units make its C interface a module. Upstream record:
[upstreams/yoga](../../upstreams/yoga/upstream.toml).

| Feature | Modules |
|---|---|
| `yoga` | `import mcpplibs.mwrap.yoga;`: `<yoga/Yoga.h>`, with the C++ operators on `YGValue` and `YGErrata` |

`YGUndefined` is a `constexpr` of the header, so the module declares it in `mcpplibs::mwrap::yoga`. Yoga has no
macros a program uses.

```cpp
import mcpplibs.mwrap.yoga;
using mcpplibs::mwrap::yoga::YGUndefined;

YGNodeRef root = YGNodeNew();
YGNodeStyleSetFlexDirection(root, YGFlexDirectionRow);
YGNodeStyleSetWidth(root, 300);
YGNodeRef child = YGNodeNew();
YGNodeStyleSetFlexGrow(child, 1);
YGNodeInsertChild(root, child, 0);
YGNodeCalculateLayout(root, YGUndefined, YGUndefined, YGDirectionLTR);
float width = YGNodeLayoutGetWidth(child);  // 300
YGNodeFreeRecursive(root);
```

## What to know

- **Nodes are owned by the program:** free a tree with `YGNodeFreeRecursive`.
- **A measure function** sizes a leaf that holds content (text, an image); a node with one has no children.

Tests: [tests/](tests) (`python3 tools/test_module.py yoga`). Export audit: [surface.toml](surface.toml).

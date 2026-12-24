# antlr4_runtime

The C++ runtime of [ANTLR 4](https://github.com/antlr/antlr4) 4.13.2, as C++23 modules. A parser is generated from a
grammar by the ANTLR tool (Java), which you run yourself; this library holds the runtime the generated code runs on,
and the tool's version must be 4.13.2 too.

- Feature: `antlr4_runtime`
- Modules: `mcpplibs.mwrap.antlr4_runtime` (the names of `antlr4`, `antlrcpp`, `Ref` and `XPathLexer`, unchanged) and
  `mcpplibs.mwrap.antlr4_runtime.macros`, re-exported by it.
- Macros: `ANTLRCPP_VERSION`, `ANTLRCPP_VERSION_STRING`, `ANTLRCPP_VERSION_MAJOR`, `_MINOR`, `_PATCH`,
  `ANTLRCPP_MAKE_VERSION` and `INVALID_INDEX` in `mcpplibs::mwrap::antlr4_runtime::macros`.
- 4.13.2's headers build the version string from `ANTLR4CPP_VERSION_*`, which none of them defines, so
  `RuntimeMetaData::VERSION` would be the macro names; the package defines the three numbers for the library and
  its consumers.
- Generated code includes `antlr4-runtime.h`; the header is on the include path (`compat.antlr4_runtime`), so a
  generated parser compiles as it is and can be used beside the module.
- The runtime undefines the C macro `EOF`: write `antlr4::Token::EOF`, and include `<cstdio>` before the runtime if you
  also need it (`import std;` defines no macros).

```cpp
import std;
import mcpplibs.mwrap.antlr4_runtime;

int main() {
    antlr4::ANTLRInputStream input("//expr/ID");
    XPathLexer lexer(&input);  // a generated lexer that the runtime itself carries
    antlr4::CommonTokenStream tokens(&lexer);
    tokens.fill();
    for (antlr4::Token* token : tokens.getTokens()) std::println("{} {}", token->getType(), token->getText());
}
```

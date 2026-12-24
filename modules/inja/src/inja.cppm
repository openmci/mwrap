// mcpplibs.mwrap.inja — Inja (templates over JSON data, header only) as a C++ module. Every exported name is the
// upstream entity of namespace inja, unchanged. inja::json is nlohmann::json of the release the nlohmann.json
// module builds (3.12.0); a program may import both.
module;
#include <inja/inja.hpp>
#include <inja/config.hpp>
#include <inja/environment.hpp>
#include <inja/exceptions.hpp>
#include <inja/function_storage.hpp>
#include <inja/json.hpp>
#include <inja/lexer.hpp>
#include <inja/node.hpp>
#include <inja/parser.hpp>
#include <inja/renderer.hpp>
#include <inja/statistics.hpp>
#include <inja/template.hpp>
#include <inja/throw.hpp>
#include <inja/token.hpp>
#include <inja/utils.hpp>

export module mcpplibs.mwrap.inja;


export namespace inja {
// types
using ::inja::Arguments;
using ::inja::AstNode;
using ::inja::BlockNode;
using ::inja::BlockStatementNode;
using ::inja::CallbackFunction;
using ::inja::DataError;
using ::inja::DataNode;
using ::inja::Environment;
using ::inja::ExpressionListNode;
using ::inja::ExpressionNode;
using ::inja::ExtendsStatementNode;
using ::inja::FileError;
using ::inja::ForArrayStatementNode;
using ::inja::ForObjectStatementNode;
using ::inja::ForStatementNode;
using ::inja::FunctionNode;
using ::inja::FunctionStorage;
using ::inja::IfStatementNode;
using ::inja::IncludeStatementNode;
using ::inja::InjaError;
using ::inja::Lexer;
using ::inja::LexerConfig;
using ::inja::LiteralNode;
using ::inja::NodeVisitor;
using ::inja::Parser;
using ::inja::ParserConfig;
using ::inja::ParserError;
using ::inja::RenderConfig;
using ::inja::RenderError;
using ::inja::Renderer;
using ::inja::SetStatementNode;
using ::inja::SourceLocation;
using ::inja::StatementNode;
using ::inja::StatisticsVisitor;
using ::inja::Template;
using ::inja::TemplateStorage;
using ::inja::TextNode;
using ::inja::Token;
using ::inja::VoidCallbackFunction;
using ::inja::json;
// functions
using ::inja::get_source_location;
using ::inja::htmlescape;
using ::inja::render;
using ::inja::render_to;
using ::inja::replace_substring;
}

export namespace inja::string_view {
// functions
using ::inja::string_view::slice;
using ::inja::string_view::split;
using ::inja::string_view::starts_with;
}

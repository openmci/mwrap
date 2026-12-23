// The object-like macros of the installed headers as typed constants in mcpplibs::mwrap::yara::macros, and
// the function-like ones that compute a value as functions.
module;
#include <limits.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <yara.h>
#include <yara/ahocorasick.h>
#include <yara/arena.h>
#include <yara/atoms.h>
#include <yara/base64.h>
#include <yara/bitmask.h>
#include <yara/compiler.h>
#include <yara/error.h>
#include <yara/exec.h>
#include <yara/exefiles.h>
#include <yara/filemap.h>
#include <yara/hash.h>
#include <yara/integers.h>
#include <yara/libyara.h>
#include <yara/limits.h>
#include <yara/mem.h>
#include <yara/modules.h>
#include <yara/notebook.h>
#include <yara/object.h>
#include <yara/parser.h>
#include <yara/proc.h>
#include <yara/re.h>
#include <yara/rules.h>
#include <yara/scan.h>
#include <yara/scanner.h>
#include <yara/simple_str.h>
#include <yara/sizedstr.h>
#include <yara/stack.h>
#include <yara/stopwatch.h>
#include <yara/stream.h>
#include <yara/strutils.h>
#include <yara/threading.h>
#include <yara/types.h>
#include <yara/unaligned.h>
#include <yara/utils.h>

namespace mwrap_yara_capture {
inline constexpr auto value_ATOM_TREE_AND = (ATOM_TREE_AND);
inline constexpr auto value_ATOM_TREE_LEAF = (ATOM_TREE_LEAF);
inline constexpr auto value_ATOM_TREE_OR = (ATOM_TREE_OR);
inline constexpr auto value_CALLBACK_ABORT = (CALLBACK_ABORT);
inline constexpr auto value_CALLBACK_CONTINUE = (CALLBACK_CONTINUE);
inline constexpr auto value_CALLBACK_ERROR = (CALLBACK_ERROR);
inline constexpr auto value_CALLBACK_MSG_CONSOLE_LOG = (CALLBACK_MSG_CONSOLE_LOG);
inline constexpr auto value_CALLBACK_MSG_IMPORT_MODULE = (CALLBACK_MSG_IMPORT_MODULE);
inline constexpr auto value_CALLBACK_MSG_MODULE_IMPORTED = (CALLBACK_MSG_MODULE_IMPORTED);
inline constexpr auto value_CALLBACK_MSG_RULE_MATCHING = (CALLBACK_MSG_RULE_MATCHING);
inline constexpr auto value_CALLBACK_MSG_RULE_NOT_MATCHING = (CALLBACK_MSG_RULE_NOT_MATCHING);
inline constexpr auto value_CALLBACK_MSG_SCAN_FINISHED = (CALLBACK_MSG_SCAN_FINISHED);
inline constexpr auto value_CALLBACK_MSG_TOO_MANY_MATCHES = (CALLBACK_MSG_TOO_MANY_MATCHES);
inline constexpr auto value_CALLBACK_MSG_TOO_SLOW_SCANNING = (CALLBACK_MSG_TOO_SLOW_SCANNING);
inline constexpr auto value_DEFAULT_MAX_MATCH_DATA = (DEFAULT_MAX_MATCH_DATA);
inline constexpr auto value_DEFAULT_MAX_PROCESS_MEMORY_CHUNK = (DEFAULT_MAX_PROCESS_MEMORY_CHUNK);
inline constexpr auto value_DEFAULT_MAX_STRINGS_PER_RULE = (DEFAULT_MAX_STRINGS_PER_RULE);
inline constexpr auto value_DEFAULT_STACK_SIZE = (DEFAULT_STACK_SIZE);
inline constexpr auto value_ERROR_BLOCK_NOT_READY = (ERROR_BLOCK_NOT_READY);
inline constexpr auto value_ERROR_CALLBACK_ERROR = (ERROR_CALLBACK_ERROR);
inline constexpr auto value_ERROR_CALLBACK_REQUIRED = (ERROR_CALLBACK_REQUIRED);
inline constexpr auto value_ERROR_CORRUPT_FILE = (ERROR_CORRUPT_FILE);
inline constexpr auto value_ERROR_COULD_NOT_ATTACH_TO_PROCESS = (ERROR_COULD_NOT_ATTACH_TO_PROCESS);
inline constexpr auto value_ERROR_COULD_NOT_MAP_FILE = (ERROR_COULD_NOT_MAP_FILE);
inline constexpr auto value_ERROR_COULD_NOT_OPEN_FILE = (ERROR_COULD_NOT_OPEN_FILE);
inline constexpr auto value_ERROR_COULD_NOT_READ_FILE = (ERROR_COULD_NOT_READ_FILE);
inline constexpr auto value_ERROR_COULD_NOT_READ_PROCESS_MEMORY = (ERROR_COULD_NOT_READ_PROCESS_MEMORY);
inline constexpr auto value_ERROR_DIVISION_BY_ZERO = (ERROR_DIVISION_BY_ZERO);
inline constexpr auto value_ERROR_DUPLICATED_EXTERNAL_VARIABLE = (ERROR_DUPLICATED_EXTERNAL_VARIABLE);
inline constexpr auto value_ERROR_DUPLICATED_IDENTIFIER = (ERROR_DUPLICATED_IDENTIFIER);
inline constexpr auto value_ERROR_DUPLICATED_LOOP_IDENTIFIER = (ERROR_DUPLICATED_LOOP_IDENTIFIER);
inline constexpr auto value_ERROR_DUPLICATED_META_IDENTIFIER = (ERROR_DUPLICATED_META_IDENTIFIER);
inline constexpr auto value_ERROR_DUPLICATED_MODIFIER = (ERROR_DUPLICATED_MODIFIER);
inline constexpr auto value_ERROR_DUPLICATED_STRING_IDENTIFIER = (ERROR_DUPLICATED_STRING_IDENTIFIER);
inline constexpr auto value_ERROR_DUPLICATED_STRUCTURE_MEMBER = (ERROR_DUPLICATED_STRUCTURE_MEMBER);
inline constexpr auto value_ERROR_DUPLICATED_TAG_IDENTIFIER = (ERROR_DUPLICATED_TAG_IDENTIFIER);
inline constexpr auto value_ERROR_EMPTY_STRING = (ERROR_EMPTY_STRING);
inline constexpr auto value_ERROR_EXEC_STACK_OVERFLOW = (ERROR_EXEC_STACK_OVERFLOW);
inline constexpr auto value_ERROR_IDENTIFIER_MATCHES_WILDCARD = (ERROR_IDENTIFIER_MATCHES_WILDCARD);
inline constexpr auto value_ERROR_INCLUDES_CIRCULAR_REFERENCE = (ERROR_INCLUDES_CIRCULAR_REFERENCE);
inline constexpr auto value_ERROR_INCLUDE_DEPTH_EXCEEDED = (ERROR_INCLUDE_DEPTH_EXCEEDED);
inline constexpr auto value_ERROR_INSUFFICIENT_MEMORY = (ERROR_INSUFFICIENT_MEMORY);
inline constexpr auto value_ERROR_INSUFICIENT_MEMORY = (ERROR_INSUFICIENT_MEMORY);
inline constexpr auto value_ERROR_INTEGER_OVERFLOW = (ERROR_INTEGER_OVERFLOW);
inline constexpr auto value_ERROR_INTERNAL_FATAL_ERROR = (ERROR_INTERNAL_FATAL_ERROR);
inline constexpr auto value_ERROR_INVALID_ARGUMENT = (ERROR_INVALID_ARGUMENT);
inline constexpr auto value_ERROR_INVALID_EXTERNAL_VARIABLE_TYPE = (ERROR_INVALID_EXTERNAL_VARIABLE_TYPE);
inline constexpr auto value_ERROR_INVALID_FIELD_NAME = (ERROR_INVALID_FIELD_NAME);
inline constexpr auto value_ERROR_INVALID_FILE = (ERROR_INVALID_FILE);
inline constexpr auto value_ERROR_INVALID_FORMAT = (ERROR_INVALID_FORMAT);
inline constexpr auto value_ERROR_INVALID_HEX_STRING = (ERROR_INVALID_HEX_STRING);
inline constexpr auto value_ERROR_INVALID_MODIFIER = (ERROR_INVALID_MODIFIER);
inline constexpr auto value_ERROR_INVALID_MODULE_DATA = (ERROR_INVALID_MODULE_DATA);
inline constexpr auto value_ERROR_INVALID_MODULE_NAME = (ERROR_INVALID_MODULE_NAME);
inline constexpr auto value_ERROR_INVALID_OPERAND = (ERROR_INVALID_OPERAND);
inline constexpr auto value_ERROR_INVALID_PERCENTAGE = (ERROR_INVALID_PERCENTAGE);
inline constexpr auto value_ERROR_INVALID_REGULAR_EXPRESSION = (ERROR_INVALID_REGULAR_EXPRESSION);
inline constexpr auto value_ERROR_INVALID_VALUE = (ERROR_INVALID_VALUE);
inline constexpr auto value_ERROR_LOOP_NESTING_LIMIT_EXCEEDED = (ERROR_LOOP_NESTING_LIMIT_EXCEEDED);
inline constexpr auto value_ERROR_MISPLACED_ANONYMOUS_STRING = (ERROR_MISPLACED_ANONYMOUS_STRING);
inline constexpr auto value_ERROR_NESTED_FOR_OF_LOOP = (ERROR_NESTED_FOR_OF_LOOP);
inline constexpr auto value_ERROR_NOT_A_FUNCTION = (ERROR_NOT_A_FUNCTION);
inline constexpr auto value_ERROR_NOT_A_STRUCTURE = (ERROR_NOT_A_STRUCTURE);
inline constexpr auto value_ERROR_NOT_INDEXABLE = (ERROR_NOT_INDEXABLE);
inline constexpr auto value_ERROR_REGULAR_EXPRESSION_TOO_COMPLEX = (ERROR_REGULAR_EXPRESSION_TOO_COMPLEX);
inline constexpr auto value_ERROR_REGULAR_EXPRESSION_TOO_LARGE = (ERROR_REGULAR_EXPRESSION_TOO_LARGE);
inline constexpr auto value_ERROR_SCAN_TIMEOUT = (ERROR_SCAN_TIMEOUT);
inline constexpr auto value_ERROR_SUCCESS = (ERROR_SUCCESS);
inline constexpr auto value_ERROR_SYNTAX_ERROR = (ERROR_SYNTAX_ERROR);
inline constexpr auto value_ERROR_TOO_MANY_ARGUMENTS = (ERROR_TOO_MANY_ARGUMENTS);
inline constexpr auto value_ERROR_TOO_MANY_MATCHES = (ERROR_TOO_MANY_MATCHES);
inline constexpr auto value_ERROR_TOO_MANY_RE_FIBERS = (ERROR_TOO_MANY_RE_FIBERS);
inline constexpr auto value_ERROR_TOO_MANY_SCAN_THREADS = (ERROR_TOO_MANY_SCAN_THREADS);
inline constexpr auto value_ERROR_TOO_MANY_STRINGS = (ERROR_TOO_MANY_STRINGS);
inline constexpr auto value_ERROR_TOO_SLOW_SCANNING = (ERROR_TOO_SLOW_SCANNING);
inline constexpr auto value_ERROR_UNDEFINED_IDENTIFIER = (ERROR_UNDEFINED_IDENTIFIER);
inline constexpr auto value_ERROR_UNDEFINED_STRING = (ERROR_UNDEFINED_STRING);
inline constexpr auto value_ERROR_UNKNOWN_ESCAPE_SEQUENCE = (ERROR_UNKNOWN_ESCAPE_SEQUENCE);
inline constexpr auto value_ERROR_UNKNOWN_MODULE = (ERROR_UNKNOWN_MODULE);
inline constexpr auto value_ERROR_UNREFERENCED_STRING = (ERROR_UNREFERENCED_STRING);
inline constexpr auto value_ERROR_UNSUPPORTED_FILE_VERSION = (ERROR_UNSUPPORTED_FILE_VERSION);
inline constexpr auto value_ERROR_WRITING_FILE = (ERROR_WRITING_FILE);
inline constexpr auto value_ERROR_WRONG_ARGUMENTS = (ERROR_WRONG_ARGUMENTS);
inline constexpr auto value_ERROR_WRONG_RETURN_TYPE = (ERROR_WRONG_RETURN_TYPE);
inline constexpr auto value_ERROR_WRONG_TYPE = (ERROR_WRONG_TYPE);
inline constexpr auto value_EXPRESSION_TYPE_BOOLEAN = (EXPRESSION_TYPE_BOOLEAN);
inline constexpr auto value_EXPRESSION_TYPE_FLOAT = (EXPRESSION_TYPE_FLOAT);
inline constexpr auto value_EXPRESSION_TYPE_INTEGER = (EXPRESSION_TYPE_INTEGER);
inline constexpr auto value_EXPRESSION_TYPE_OBJECT = (EXPRESSION_TYPE_OBJECT);
inline constexpr auto value_EXPRESSION_TYPE_QUANTIFIER = (EXPRESSION_TYPE_QUANTIFIER);
inline constexpr auto value_EXPRESSION_TYPE_REGEXP = (EXPRESSION_TYPE_REGEXP);
inline constexpr auto value_EXPRESSION_TYPE_STRING = (EXPRESSION_TYPE_STRING);
inline constexpr auto value_EXPRESSION_TYPE_UNKNOWN = (EXPRESSION_TYPE_UNKNOWN);
inline constexpr auto value_EXTERNAL_VARIABLE_TYPE_BOOLEAN = (EXTERNAL_VARIABLE_TYPE_BOOLEAN);
inline constexpr auto value_EXTERNAL_VARIABLE_TYPE_FLOAT = (EXTERNAL_VARIABLE_TYPE_FLOAT);
inline constexpr auto value_EXTERNAL_VARIABLE_TYPE_INTEGER = (EXTERNAL_VARIABLE_TYPE_INTEGER);
inline constexpr auto value_EXTERNAL_VARIABLE_TYPE_MALLOC_STRING = (EXTERNAL_VARIABLE_TYPE_MALLOC_STRING);
inline constexpr auto value_EXTERNAL_VARIABLE_TYPE_NULL = (EXTERNAL_VARIABLE_TYPE_NULL);
inline constexpr auto value_EXTERNAL_VARIABLE_TYPE_STRING = (EXTERNAL_VARIABLE_TYPE_STRING);
inline constexpr auto value_META_FLAGS_LAST_IN_RULE = (META_FLAGS_LAST_IN_RULE);
inline constexpr auto value_META_TYPE_BOOLEAN = (META_TYPE_BOOLEAN);
inline constexpr auto value_META_TYPE_INTEGER = (META_TYPE_INTEGER);
inline constexpr auto value_META_TYPE_STRING = (META_TYPE_STRING);
inline constexpr auto value_OBJECT_CREATE = (OBJECT_CREATE);
inline constexpr auto value_OBJECT_TYPE_ARRAY = (OBJECT_TYPE_ARRAY);
inline constexpr auto value_OBJECT_TYPE_DICTIONARY = (OBJECT_TYPE_DICTIONARY);
inline constexpr auto value_OBJECT_TYPE_FLOAT = (OBJECT_TYPE_FLOAT);
inline constexpr auto value_OBJECT_TYPE_FUNCTION = (OBJECT_TYPE_FUNCTION);
inline constexpr auto value_OBJECT_TYPE_INTEGER = (OBJECT_TYPE_INTEGER);
inline constexpr auto value_OBJECT_TYPE_STRING = (OBJECT_TYPE_STRING);
inline constexpr auto value_OBJECT_TYPE_STRUCTURE = (OBJECT_TYPE_STRUCTURE);
inline constexpr auto value_OF_RULE_SET = (OF_RULE_SET);
inline constexpr auto value_OF_STRING_SET = (OF_STRING_SET);
inline constexpr auto value_OP_ADD_M = (OP_ADD_M);
inline constexpr auto value_OP_AND = (OP_AND);
inline constexpr auto value_OP_BITWISE_AND = (OP_BITWISE_AND);
inline constexpr auto value_OP_BITWISE_NOT = (OP_BITWISE_NOT);
inline constexpr auto value_OP_BITWISE_OR = (OP_BITWISE_OR);
inline constexpr auto value_OP_BITWISE_XOR = (OP_BITWISE_XOR);
inline constexpr auto value_OP_CALL = (OP_CALL);
inline constexpr auto value_OP_CLEAR_M = (OP_CLEAR_M);
inline constexpr auto value_OP_CONTAINS = (OP_CONTAINS);
inline constexpr auto value_OP_COUNT = (OP_COUNT);
inline constexpr auto value_OP_COUNT_IN = (OP_COUNT_IN);
inline constexpr auto value_OP_DBL_ADD = (OP_DBL_ADD);
inline constexpr auto value_OP_DBL_BEGIN = (OP_DBL_BEGIN);
inline constexpr auto value_OP_DBL_DIV = (OP_DBL_DIV);
inline constexpr auto value_OP_DBL_END = (OP_DBL_END);
inline constexpr auto value_OP_DBL_EQ = (OP_DBL_EQ);
inline constexpr auto value_OP_DBL_GE = (OP_DBL_GE);
inline constexpr auto value_OP_DBL_GT = (OP_DBL_GT);
inline constexpr auto value_OP_DBL_LE = (OP_DBL_LE);
inline constexpr auto value_OP_DBL_LT = (OP_DBL_LT);
inline constexpr auto value_OP_DBL_MINUS = (OP_DBL_MINUS);
inline constexpr auto value_OP_DBL_MUL = (OP_DBL_MUL);
inline constexpr auto value_OP_DBL_NEQ = (OP_DBL_NEQ);
inline constexpr auto value_OP_DBL_SUB = (OP_DBL_SUB);
inline constexpr auto value_OP_DEFINED = (OP_DEFINED);
inline constexpr auto value_OP_ENDSWITH = (OP_ENDSWITH);
inline constexpr auto value_OP_ENTRYPOINT = (OP_ENTRYPOINT);
inline constexpr auto value_OP_ERROR = (OP_ERROR);
inline constexpr auto value_OP_FILESIZE = (OP_FILESIZE);
inline constexpr auto value_OP_FOUND = (OP_FOUND);
inline constexpr auto value_OP_FOUND_AT = (OP_FOUND_AT);
inline constexpr auto value_OP_FOUND_IN = (OP_FOUND_IN);
inline constexpr auto value_OP_HALT = (OP_HALT);
inline constexpr auto value_OP_ICONTAINS = (OP_ICONTAINS);
inline constexpr auto value_OP_IENDSWITH = (OP_IENDSWITH);
inline constexpr auto value_OP_IEQUALS = (OP_IEQUALS);
inline constexpr auto value_OP_IMPORT = (OP_IMPORT);
inline constexpr auto value_OP_INCR_M = (OP_INCR_M);
inline constexpr auto value_OP_INDEX_ARRAY = (OP_INDEX_ARRAY);
inline constexpr auto value_OP_INIT_RULE = (OP_INIT_RULE);
inline constexpr auto value_OP_INT16 = (OP_INT16);
inline constexpr auto value_OP_INT16BE = (OP_INT16BE);
inline constexpr auto value_OP_INT32 = (OP_INT32);
inline constexpr auto value_OP_INT32BE = (OP_INT32BE);
inline constexpr auto value_OP_INT8 = (OP_INT8);
inline constexpr auto value_OP_INT8BE = (OP_INT8BE);
inline constexpr auto value_OP_INT_ADD = (OP_INT_ADD);
inline constexpr auto value_OP_INT_BEGIN = (OP_INT_BEGIN);
inline constexpr auto value_OP_INT_DIV = (OP_INT_DIV);
inline constexpr auto value_OP_INT_END = (OP_INT_END);
inline constexpr auto value_OP_INT_EQ = (OP_INT_EQ);
inline constexpr auto value_OP_INT_GE = (OP_INT_GE);
inline constexpr auto value_OP_INT_GT = (OP_INT_GT);
inline constexpr auto value_OP_INT_LE = (OP_INT_LE);
inline constexpr auto value_OP_INT_LT = (OP_INT_LT);
inline constexpr auto value_OP_INT_MINUS = (OP_INT_MINUS);
inline constexpr auto value_OP_INT_MUL = (OP_INT_MUL);
inline constexpr auto value_OP_INT_NEQ = (OP_INT_NEQ);
inline constexpr auto value_OP_INT_SUB = (OP_INT_SUB);
inline constexpr auto value_OP_INT_TO_DBL = (OP_INT_TO_DBL);
inline constexpr auto value_OP_ISTARTSWITH = (OP_ISTARTSWITH);
inline constexpr auto value_OP_ITER_CONDITION = (OP_ITER_CONDITION);
inline constexpr auto value_OP_ITER_END = (OP_ITER_END);
inline constexpr auto value_OP_ITER_NEXT = (OP_ITER_NEXT);
inline constexpr auto value_OP_ITER_START_ARRAY = (OP_ITER_START_ARRAY);
inline constexpr auto value_OP_ITER_START_DICT = (OP_ITER_START_DICT);
inline constexpr auto value_OP_ITER_START_INT_ENUM = (OP_ITER_START_INT_ENUM);
inline constexpr auto value_OP_ITER_START_INT_RANGE = (OP_ITER_START_INT_RANGE);
inline constexpr auto value_OP_ITER_START_STRING_SET = (OP_ITER_START_STRING_SET);
inline constexpr auto value_OP_ITER_START_TEXT_STRING_SET = (OP_ITER_START_TEXT_STRING_SET);
inline constexpr auto value_OP_JFALSE = (OP_JFALSE);
inline constexpr auto value_OP_JFALSE_P = (OP_JFALSE_P);
inline constexpr auto value_OP_JLE_P = (OP_JLE_P);
inline constexpr auto value_OP_JL_P = (OP_JL_P);
inline constexpr auto value_OP_JNUNDEF = (OP_JNUNDEF);
inline constexpr auto value_OP_JNUNDEF_P = (OP_JNUNDEF_P);
inline constexpr auto value_OP_JTRUE = (OP_JTRUE);
inline constexpr auto value_OP_JTRUE_P = (OP_JTRUE_P);
inline constexpr auto value_OP_JUNDEF = (OP_JUNDEF);
inline constexpr auto value_OP_JUNDEF_P = (OP_JUNDEF_P);
inline constexpr auto value_OP_JZ = (OP_JZ);
inline constexpr auto value_OP_JZ_P = (OP_JZ_P);
inline constexpr auto value_OP_LENGTH = (OP_LENGTH);
inline constexpr auto value_OP_LOOKUP_DICT = (OP_LOOKUP_DICT);
inline constexpr auto value_OP_MATCHES = (OP_MATCHES);
inline constexpr auto value_OP_MATCH_RULE = (OP_MATCH_RULE);
inline constexpr auto value_OP_MOD = (OP_MOD);
inline constexpr auto value_OP_NOP = (OP_NOP);
inline constexpr auto value_OP_NOT = (OP_NOT);
inline constexpr auto value_OP_OBJ_FIELD = (OP_OBJ_FIELD);
inline constexpr auto value_OP_OBJ_LOAD = (OP_OBJ_LOAD);
inline constexpr auto value_OP_OBJ_VALUE = (OP_OBJ_VALUE);
inline constexpr auto value_OP_OF = (OP_OF);
inline constexpr auto value_OP_OFFSET = (OP_OFFSET);
inline constexpr auto value_OP_OF_FOUND_AT = (OP_OF_FOUND_AT);
inline constexpr auto value_OP_OF_FOUND_IN = (OP_OF_FOUND_IN);
inline constexpr auto value_OP_OF_PERCENT = (OP_OF_PERCENT);
inline constexpr auto value_OP_OR = (OP_OR);
inline constexpr auto value_OP_POP = (OP_POP);
inline constexpr auto value_OP_POP_M = (OP_POP_M);
inline constexpr auto value_OP_PUSH = (OP_PUSH);
inline constexpr auto value_OP_PUSH_16 = (OP_PUSH_16);
inline constexpr auto value_OP_PUSH_32 = (OP_PUSH_32);
inline constexpr auto value_OP_PUSH_8 = (OP_PUSH_8);
inline constexpr auto value_OP_PUSH_M = (OP_PUSH_M);
inline constexpr auto value_OP_PUSH_RULE = (OP_PUSH_RULE);
inline constexpr auto value_OP_PUSH_U = (OP_PUSH_U);
inline constexpr auto value_OP_READ_INT = (OP_READ_INT);
inline constexpr auto value_OP_SET_M = (OP_SET_M);
inline constexpr auto value_OP_SHL = (OP_SHL);
inline constexpr auto value_OP_SHR = (OP_SHR);
inline constexpr auto value_OP_STARTSWITH = (OP_STARTSWITH);
inline constexpr auto value_OP_STR_BEGIN = (OP_STR_BEGIN);
inline constexpr auto value_OP_STR_END = (OP_STR_END);
inline constexpr auto value_OP_STR_EQ = (OP_STR_EQ);
inline constexpr auto value_OP_STR_GE = (OP_STR_GE);
inline constexpr auto value_OP_STR_GT = (OP_STR_GT);
inline constexpr auto value_OP_STR_LE = (OP_STR_LE);
inline constexpr auto value_OP_STR_LT = (OP_STR_LT);
inline constexpr auto value_OP_STR_NEQ = (OP_STR_NEQ);
inline constexpr auto value_OP_STR_TO_BOOL = (OP_STR_TO_BOOL);
inline constexpr auto value_OP_SWAPUNDEF = (OP_SWAPUNDEF);
inline constexpr auto value_OP_UINT16 = (OP_UINT16);
inline constexpr auto value_OP_UINT16BE = (OP_UINT16BE);
inline constexpr auto value_OP_UINT32 = (OP_UINT32);
inline constexpr auto value_OP_UINT32BE = (OP_UINT32BE);
inline constexpr auto value_OP_UINT8 = (OP_UINT8);
inline constexpr auto value_OP_UINT8BE = (OP_UINT8BE);
inline constexpr auto value_OP_UNUSED = (OP_UNUSED);
inline constexpr auto value_RE_FLAGS_BACKWARDS = (RE_FLAGS_BACKWARDS);
inline constexpr auto value_RE_FLAGS_DOT_ALL = (RE_FLAGS_DOT_ALL);
inline constexpr auto value_RE_FLAGS_EXHAUSTIVE = (RE_FLAGS_EXHAUSTIVE);
inline constexpr auto value_RE_FLAGS_FAST_REGEXP = (RE_FLAGS_FAST_REGEXP);
inline constexpr auto value_RE_FLAGS_GREEDY = (RE_FLAGS_GREEDY);
inline constexpr auto value_RE_FLAGS_NO_CASE = (RE_FLAGS_NO_CASE);
inline constexpr auto value_RE_FLAGS_SCAN = (RE_FLAGS_SCAN);
inline constexpr auto value_RE_FLAGS_UNGREEDY = (RE_FLAGS_UNGREEDY);
inline constexpr auto value_RE_FLAGS_WIDE = (RE_FLAGS_WIDE);
inline constexpr auto value_RE_MAX_AST_LEVELS = (RE_MAX_AST_LEVELS);
inline constexpr auto value_RE_MAX_CODE_SIZE = (RE_MAX_CODE_SIZE);
inline constexpr auto value_RE_MAX_FIBERS = (RE_MAX_FIBERS);
inline constexpr auto value_RE_MAX_RANGE = (RE_MAX_RANGE);
inline constexpr auto value_RE_MAX_RANGE_UNROLL = (RE_MAX_RANGE_UNROLL);
inline constexpr auto value_RE_MAX_SPLIT_ID = (RE_MAX_SPLIT_ID);
inline constexpr auto value_RE_MAX_STACK = (RE_MAX_STACK);
inline constexpr auto value_RE_NODE_ALT = (RE_NODE_ALT);
inline constexpr auto value_RE_NODE_ANCHOR_END = (RE_NODE_ANCHOR_END);
inline constexpr auto value_RE_NODE_ANCHOR_START = (RE_NODE_ANCHOR_START);
inline constexpr auto value_RE_NODE_ANY = (RE_NODE_ANY);
inline constexpr auto value_RE_NODE_CLASS = (RE_NODE_CLASS);
inline constexpr auto value_RE_NODE_CONCAT = (RE_NODE_CONCAT);
inline constexpr auto value_RE_NODE_DIGIT = (RE_NODE_DIGIT);
inline constexpr auto value_RE_NODE_EMPTY = (RE_NODE_EMPTY);
inline constexpr auto value_RE_NODE_LITERAL = (RE_NODE_LITERAL);
inline constexpr auto value_RE_NODE_MASKED_LITERAL = (RE_NODE_MASKED_LITERAL);
inline constexpr auto value_RE_NODE_MASKED_NOT_LITERAL = (RE_NODE_MASKED_NOT_LITERAL);
inline constexpr auto value_RE_NODE_NON_DIGIT = (RE_NODE_NON_DIGIT);
inline constexpr auto value_RE_NODE_NON_SPACE = (RE_NODE_NON_SPACE);
inline constexpr auto value_RE_NODE_NON_WORD_BOUNDARY = (RE_NODE_NON_WORD_BOUNDARY);
inline constexpr auto value_RE_NODE_NON_WORD_CHAR = (RE_NODE_NON_WORD_CHAR);
inline constexpr auto value_RE_NODE_NOT_LITERAL = (RE_NODE_NOT_LITERAL);
inline constexpr auto value_RE_NODE_PLUS = (RE_NODE_PLUS);
inline constexpr auto value_RE_NODE_RANGE = (RE_NODE_RANGE);
inline constexpr auto value_RE_NODE_RANGE_ANY = (RE_NODE_RANGE_ANY);
inline constexpr auto value_RE_NODE_SPACE = (RE_NODE_SPACE);
inline constexpr auto value_RE_NODE_STAR = (RE_NODE_STAR);
inline constexpr auto value_RE_NODE_WORD_BOUNDARY = (RE_NODE_WORD_BOUNDARY);
inline constexpr auto value_RE_NODE_WORD_CHAR = (RE_NODE_WORD_CHAR);
inline constexpr auto value_RE_OPCODE_ANY = (RE_OPCODE_ANY);
inline constexpr auto value_RE_OPCODE_CLASS = (RE_OPCODE_CLASS);
inline constexpr auto value_RE_OPCODE_DIGIT = (RE_OPCODE_DIGIT);
inline constexpr auto value_RE_OPCODE_JUMP = (RE_OPCODE_JUMP);
inline constexpr auto value_RE_OPCODE_LITERAL = (RE_OPCODE_LITERAL);
inline constexpr auto value_RE_OPCODE_MASKED_LITERAL = (RE_OPCODE_MASKED_LITERAL);
inline constexpr auto value_RE_OPCODE_MASKED_NOT_LITERAL = (RE_OPCODE_MASKED_NOT_LITERAL);
inline constexpr auto value_RE_OPCODE_MATCH = (RE_OPCODE_MATCH);
inline constexpr auto value_RE_OPCODE_MATCH_AT_END = (RE_OPCODE_MATCH_AT_END);
inline constexpr auto value_RE_OPCODE_MATCH_AT_START = (RE_OPCODE_MATCH_AT_START);
inline constexpr auto value_RE_OPCODE_NON_DIGIT = (RE_OPCODE_NON_DIGIT);
inline constexpr auto value_RE_OPCODE_NON_SPACE = (RE_OPCODE_NON_SPACE);
inline constexpr auto value_RE_OPCODE_NON_WORD_BOUNDARY = (RE_OPCODE_NON_WORD_BOUNDARY);
inline constexpr auto value_RE_OPCODE_NON_WORD_CHAR = (RE_OPCODE_NON_WORD_CHAR);
inline constexpr auto value_RE_OPCODE_NOT_LITERAL = (RE_OPCODE_NOT_LITERAL);
inline constexpr auto value_RE_OPCODE_REPEAT_ANY_GREEDY = (RE_OPCODE_REPEAT_ANY_GREEDY);
inline constexpr auto value_RE_OPCODE_REPEAT_ANY_UNGREEDY = (RE_OPCODE_REPEAT_ANY_UNGREEDY);
inline constexpr auto value_RE_OPCODE_REPEAT_END_GREEDY = (RE_OPCODE_REPEAT_END_GREEDY);
inline constexpr auto value_RE_OPCODE_REPEAT_END_UNGREEDY = (RE_OPCODE_REPEAT_END_UNGREEDY);
inline constexpr auto value_RE_OPCODE_REPEAT_START_GREEDY = (RE_OPCODE_REPEAT_START_GREEDY);
inline constexpr auto value_RE_OPCODE_REPEAT_START_UNGREEDY = (RE_OPCODE_REPEAT_START_UNGREEDY);
inline constexpr auto value_RE_OPCODE_SPACE = (RE_OPCODE_SPACE);
inline constexpr auto value_RE_OPCODE_SPLIT_A = (RE_OPCODE_SPLIT_A);
inline constexpr auto value_RE_OPCODE_SPLIT_B = (RE_OPCODE_SPLIT_B);
inline constexpr auto value_RE_OPCODE_WORD_BOUNDARY = (RE_OPCODE_WORD_BOUNDARY);
inline constexpr auto value_RE_OPCODE_WORD_CHAR = (RE_OPCODE_WORD_CHAR);
inline constexpr auto value_RULE_FLAGS_DISABLED = (RULE_FLAGS_DISABLED);
inline constexpr auto value_RULE_FLAGS_GLOBAL = (RULE_FLAGS_GLOBAL);
inline constexpr auto value_RULE_FLAGS_NULL = (RULE_FLAGS_NULL);
inline constexpr auto value_RULE_FLAGS_PRIVATE = (RULE_FLAGS_PRIVATE);
inline constexpr auto value_SCAN_FLAGS_FAST_MODE = (SCAN_FLAGS_FAST_MODE);
inline constexpr auto value_SCAN_FLAGS_NO_TRYCATCH = (SCAN_FLAGS_NO_TRYCATCH);
inline constexpr auto value_SCAN_FLAGS_PROCESS_MEMORY = (SCAN_FLAGS_PROCESS_MEMORY);
inline constexpr auto value_SCAN_FLAGS_REPORT_RULES_MATCHING = (SCAN_FLAGS_REPORT_RULES_MATCHING);
inline constexpr auto value_SCAN_FLAGS_REPORT_RULES_NOT_MATCHING = (SCAN_FLAGS_REPORT_RULES_NOT_MATCHING);
inline constexpr auto value_SIZED_STRING_FLAGS_DOT_ALL = (SIZED_STRING_FLAGS_DOT_ALL);
inline constexpr auto value_SIZED_STRING_FLAGS_NO_CASE = (SIZED_STRING_FLAGS_NO_CASE);
inline constexpr auto value_STRING_FLAGS_ANONYMOUS = (STRING_FLAGS_ANONYMOUS);
inline constexpr auto value_STRING_FLAGS_ASCII = (STRING_FLAGS_ASCII);
inline constexpr auto value_STRING_FLAGS_BASE64 = (STRING_FLAGS_BASE64);
inline constexpr auto value_STRING_FLAGS_BASE64_WIDE = (STRING_FLAGS_BASE64_WIDE);
inline constexpr auto value_STRING_FLAGS_CHAIN_PART = (STRING_FLAGS_CHAIN_PART);
inline constexpr auto value_STRING_FLAGS_CHAIN_TAIL = (STRING_FLAGS_CHAIN_TAIL);
inline constexpr auto value_STRING_FLAGS_DISABLED = (STRING_FLAGS_DISABLED);
inline constexpr auto value_STRING_FLAGS_DOT_ALL = (STRING_FLAGS_DOT_ALL);
inline constexpr auto value_STRING_FLAGS_FAST_REGEXP = (STRING_FLAGS_FAST_REGEXP);
inline constexpr auto value_STRING_FLAGS_FITS_IN_ATOM = (STRING_FLAGS_FITS_IN_ATOM);
inline constexpr auto value_STRING_FLAGS_FIXED_OFFSET = (STRING_FLAGS_FIXED_OFFSET);
inline constexpr auto value_STRING_FLAGS_FULL_WORD = (STRING_FLAGS_FULL_WORD);
inline constexpr auto value_STRING_FLAGS_GREEDY_REGEXP = (STRING_FLAGS_GREEDY_REGEXP);
inline constexpr auto value_STRING_FLAGS_HEXADECIMAL = (STRING_FLAGS_HEXADECIMAL);
inline constexpr auto value_STRING_FLAGS_LAST_IN_RULE = (STRING_FLAGS_LAST_IN_RULE);
inline constexpr auto value_STRING_FLAGS_LITERAL = (STRING_FLAGS_LITERAL);
inline constexpr auto value_STRING_FLAGS_NO_CASE = (STRING_FLAGS_NO_CASE);
inline constexpr auto value_STRING_FLAGS_PRIVATE = (STRING_FLAGS_PRIVATE);
inline constexpr auto value_STRING_FLAGS_REFERENCED = (STRING_FLAGS_REFERENCED);
inline constexpr auto value_STRING_FLAGS_REGEXP = (STRING_FLAGS_REGEXP);
inline constexpr auto value_STRING_FLAGS_SINGLE_MATCH = (STRING_FLAGS_SINGLE_MATCH);
inline constexpr auto value_STRING_FLAGS_WIDE = (STRING_FLAGS_WIDE);
inline constexpr auto value_STRING_FLAGS_XOR = (STRING_FLAGS_XOR);
inline constexpr auto value_YARA_ERROR_LEVEL_ERROR = (YARA_ERROR_LEVEL_ERROR);
inline constexpr auto value_YARA_ERROR_LEVEL_WARNING = (YARA_ERROR_LEVEL_WARNING);
inline constexpr auto value_YR_AC_MAX_TRANSITION_TABLE_SIZE = (YR_AC_MAX_TRANSITION_TABLE_SIZE);
inline constexpr auto value_YR_AC_ROOT_STATE = (YR_AC_ROOT_STATE);
inline constexpr auto value_YR_AC_SLOT_OFFSET_BITS = (YR_AC_SLOT_OFFSET_BITS);
inline constexpr auto value_YR_AC_STATE_MATCHES_POOL = (YR_AC_STATE_MATCHES_POOL);
inline constexpr auto value_YR_AC_STATE_MATCHES_TABLE = (YR_AC_STATE_MATCHES_TABLE);
inline constexpr auto value_YR_AC_TRANSITION_TABLE = (YR_AC_TRANSITION_TABLE);
inline constexpr auto value_YR_ARENA_FILE_VERSION = (YR_ARENA_FILE_VERSION);
inline constexpr auto value_YR_ARENA_MAX_BUFFER_SIZE = (YR_ARENA_MAX_BUFFER_SIZE);
// A compound literal in the header, which cl.exe rejects in C++: its two members are written here.
inline constexpr ::YR_ARENA_REF value_YR_ARENA_NULL_REF{UINT32_MAX, UINT32_MAX};
inline constexpr auto value_YR_ATOMS_PER_RULE_WARNING_THRESHOLD = (YR_ATOMS_PER_RULE_WARNING_THRESHOLD);
inline constexpr auto value_YR_ATOM_QUALITY_WARNING_THRESHOLD = (YR_ATOM_QUALITY_WARNING_THRESHOLD);
inline constexpr auto value_YR_BITMASK_SLOT_BITS = (YR_BITMASK_SLOT_BITS);
inline constexpr auto value_YR_CODE_SECTION = (YR_CODE_SECTION);
inline constexpr auto value_YR_EXTERNAL_VARIABLES_TABLE = (YR_EXTERNAL_VARIABLES_TABLE);
inline constexpr auto value_YR_FILE_SIZE_THRESHOLD = (YR_FILE_SIZE_THRESHOLD);
inline constexpr auto value_YR_INTERNAL_LOOP_VARS = (YR_INTERNAL_LOOP_VARS);
inline constexpr auto value_YR_LEX_BUF_SIZE = (YR_LEX_BUF_SIZE);
inline constexpr auto value_YR_MAJOR_VERSION = (YR_MAJOR_VERSION);
inline constexpr auto value_YR_MATCH_VERIFICATION_PROFILING_RATE = (YR_MATCH_VERIFICATION_PROFILING_RATE);
inline constexpr auto value_YR_MAX_ARENA_BUFFERS = (YR_MAX_ARENA_BUFFERS);
inline constexpr auto value_YR_MAX_ATOM_LENGTH = (YR_MAX_ATOM_LENGTH);
inline constexpr auto value_YR_MAX_ATOM_QUALITY = (YR_MAX_ATOM_QUALITY);
inline constexpr auto value_YR_MAX_COMPILER_ERROR_EXTRA_INFO = (YR_MAX_COMPILER_ERROR_EXTRA_INFO);
inline constexpr auto value_YR_MAX_FUNCTION_ARGS = (YR_MAX_FUNCTION_ARGS);
inline constexpr auto value_YR_MAX_INCLUDE_DEPTH = (YR_MAX_INCLUDE_DEPTH);
inline constexpr auto value_YR_MAX_LOOP_NESTING = (YR_MAX_LOOP_NESTING);
inline constexpr auto value_YR_MAX_LOOP_VARS = (YR_MAX_LOOP_VARS);
inline constexpr auto value_YR_MAX_OVERLOADED_FUNCTIONS = (YR_MAX_OVERLOADED_FUNCTIONS);
inline constexpr auto value_YR_MAX_PATH = (YR_MAX_PATH);
inline constexpr auto value_YR_MAX_STRING_MATCHES = (YR_MAX_STRING_MATCHES);
inline constexpr auto value_YR_MAX_THREADS = (YR_MAX_THREADS);
inline constexpr auto value_YR_METAS_TABLE = (YR_METAS_TABLE);
inline constexpr auto value_YR_MICRO_VERSION = (YR_MICRO_VERSION);
inline constexpr auto value_YR_MINOR_VERSION = (YR_MINOR_VERSION);
inline constexpr auto value_YR_MIN_ATOM_QUALITY = (YR_MIN_ATOM_QUALITY);
inline constexpr auto value_YR_NAMESPACES_TABLE = (YR_NAMESPACES_TABLE);
inline constexpr auto value_YR_NUM_SECTIONS = (YR_NUM_SECTIONS);
inline constexpr auto value_YR_PARANOID_EXEC = (YR_PARANOID_EXEC);
inline constexpr auto value_YR_RE_CODE_SECTION = (YR_RE_CODE_SECTION);
inline constexpr auto value_YR_RE_SCAN_LIMIT = (YR_RE_SCAN_LIMIT);
inline constexpr auto value_YR_RULES_TABLE = (YR_RULES_TABLE);
inline constexpr auto value_YR_SLOW_STRING_MATCHES = (YR_SLOW_STRING_MATCHES);
inline constexpr auto value_YR_STRINGS_TABLE = (YR_STRINGS_TABLE);
inline constexpr auto value_YR_STRING_CHAINING_THRESHOLD = (YR_STRING_CHAINING_THRESHOLD);
inline constexpr auto value_YR_SUMMARY_SECTION = (YR_SUMMARY_SECTION);
inline constexpr auto value_YR_SZ_POOL = (YR_SZ_POOL);
inline constexpr auto value_YR_UNDEFINED = (YR_UNDEFINED);
inline constexpr auto value_YR_VERSION = (YR_VERSION);
inline constexpr auto value_YR_VERSION_HEX = (YR_VERSION_HEX);
inline constexpr auto value__OP_ADD = (_OP_ADD);
inline constexpr auto value__OP_DIV = (_OP_DIV);
inline constexpr auto value__OP_EQ = (_OP_EQ);
inline constexpr auto value__OP_GE = (_OP_GE);
inline constexpr auto value__OP_GT = (_OP_GT);
inline constexpr auto value__OP_LE = (_OP_LE);
inline constexpr auto value__OP_LT = (_OP_LT);
inline constexpr auto value__OP_MINUS = (_OP_MINUS);
inline constexpr auto value__OP_MUL = (_OP_MUL);
inline constexpr auto value__OP_NEQ = (_OP_NEQ);
inline constexpr auto value__OP_SUB = (_OP_SUB);
}  // namespace mwrap_yara_capture

#undef ATOM_TREE_AND
#undef ATOM_TREE_LEAF
#undef ATOM_TREE_OR
#undef CALLBACK_ABORT
#undef CALLBACK_CONTINUE
#undef CALLBACK_ERROR
#undef CALLBACK_MSG_CONSOLE_LOG
#undef CALLBACK_MSG_IMPORT_MODULE
#undef CALLBACK_MSG_MODULE_IMPORTED
#undef CALLBACK_MSG_RULE_MATCHING
#undef CALLBACK_MSG_RULE_NOT_MATCHING
#undef CALLBACK_MSG_SCAN_FINISHED
#undef CALLBACK_MSG_TOO_MANY_MATCHES
#undef CALLBACK_MSG_TOO_SLOW_SCANNING
#undef DEFAULT_MAX_MATCH_DATA
#undef DEFAULT_MAX_PROCESS_MEMORY_CHUNK
#undef DEFAULT_MAX_STRINGS_PER_RULE
#undef DEFAULT_STACK_SIZE
#undef ERROR_BLOCK_NOT_READY
#undef ERROR_CALLBACK_ERROR
#undef ERROR_CALLBACK_REQUIRED
#undef ERROR_CORRUPT_FILE
#undef ERROR_COULD_NOT_ATTACH_TO_PROCESS
#undef ERROR_COULD_NOT_MAP_FILE
#undef ERROR_COULD_NOT_OPEN_FILE
#undef ERROR_COULD_NOT_READ_FILE
#undef ERROR_COULD_NOT_READ_PROCESS_MEMORY
#undef ERROR_DIVISION_BY_ZERO
#undef ERROR_DUPLICATED_EXTERNAL_VARIABLE
#undef ERROR_DUPLICATED_IDENTIFIER
#undef ERROR_DUPLICATED_LOOP_IDENTIFIER
#undef ERROR_DUPLICATED_META_IDENTIFIER
#undef ERROR_DUPLICATED_MODIFIER
#undef ERROR_DUPLICATED_STRING_IDENTIFIER
#undef ERROR_DUPLICATED_STRUCTURE_MEMBER
#undef ERROR_DUPLICATED_TAG_IDENTIFIER
#undef ERROR_EMPTY_STRING
#undef ERROR_EXEC_STACK_OVERFLOW
#undef ERROR_IDENTIFIER_MATCHES_WILDCARD
#undef ERROR_INCLUDES_CIRCULAR_REFERENCE
#undef ERROR_INCLUDE_DEPTH_EXCEEDED
#undef ERROR_INSUFFICIENT_MEMORY
#undef ERROR_INSUFICIENT_MEMORY
#undef ERROR_INTEGER_OVERFLOW
#undef ERROR_INTERNAL_FATAL_ERROR
#undef ERROR_INVALID_ARGUMENT
#undef ERROR_INVALID_EXTERNAL_VARIABLE_TYPE
#undef ERROR_INVALID_FIELD_NAME
#undef ERROR_INVALID_FILE
#undef ERROR_INVALID_FORMAT
#undef ERROR_INVALID_HEX_STRING
#undef ERROR_INVALID_MODIFIER
#undef ERROR_INVALID_MODULE_DATA
#undef ERROR_INVALID_MODULE_NAME
#undef ERROR_INVALID_OPERAND
#undef ERROR_INVALID_PERCENTAGE
#undef ERROR_INVALID_REGULAR_EXPRESSION
#undef ERROR_INVALID_VALUE
#undef ERROR_LOOP_NESTING_LIMIT_EXCEEDED
#undef ERROR_MISPLACED_ANONYMOUS_STRING
#undef ERROR_NESTED_FOR_OF_LOOP
#undef ERROR_NOT_A_FUNCTION
#undef ERROR_NOT_A_STRUCTURE
#undef ERROR_NOT_INDEXABLE
#undef ERROR_REGULAR_EXPRESSION_TOO_COMPLEX
#undef ERROR_REGULAR_EXPRESSION_TOO_LARGE
#undef ERROR_SCAN_TIMEOUT
#undef ERROR_SUCCESS
#undef ERROR_SYNTAX_ERROR
#undef ERROR_TOO_MANY_ARGUMENTS
#undef ERROR_TOO_MANY_MATCHES
#undef ERROR_TOO_MANY_RE_FIBERS
#undef ERROR_TOO_MANY_SCAN_THREADS
#undef ERROR_TOO_MANY_STRINGS
#undef ERROR_TOO_SLOW_SCANNING
#undef ERROR_UNDEFINED_IDENTIFIER
#undef ERROR_UNDEFINED_STRING
#undef ERROR_UNKNOWN_ESCAPE_SEQUENCE
#undef ERROR_UNKNOWN_MODULE
#undef ERROR_UNREFERENCED_STRING
#undef ERROR_UNSUPPORTED_FILE_VERSION
#undef ERROR_WRITING_FILE
#undef ERROR_WRONG_ARGUMENTS
#undef ERROR_WRONG_RETURN_TYPE
#undef ERROR_WRONG_TYPE
#undef EXPRESSION_TYPE_BOOLEAN
#undef EXPRESSION_TYPE_FLOAT
#undef EXPRESSION_TYPE_INTEGER
#undef EXPRESSION_TYPE_OBJECT
#undef EXPRESSION_TYPE_QUANTIFIER
#undef EXPRESSION_TYPE_REGEXP
#undef EXPRESSION_TYPE_STRING
#undef EXPRESSION_TYPE_UNKNOWN
#undef EXTERNAL_VARIABLE_TYPE_BOOLEAN
#undef EXTERNAL_VARIABLE_TYPE_FLOAT
#undef EXTERNAL_VARIABLE_TYPE_INTEGER
#undef EXTERNAL_VARIABLE_TYPE_MALLOC_STRING
#undef EXTERNAL_VARIABLE_TYPE_NULL
#undef EXTERNAL_VARIABLE_TYPE_STRING
#undef META_FLAGS_LAST_IN_RULE
#undef META_TYPE_BOOLEAN
#undef META_TYPE_INTEGER
#undef META_TYPE_STRING
#undef OBJECT_CREATE
#undef OBJECT_TYPE_ARRAY
#undef OBJECT_TYPE_DICTIONARY
#undef OBJECT_TYPE_FLOAT
#undef OBJECT_TYPE_FUNCTION
#undef OBJECT_TYPE_INTEGER
#undef OBJECT_TYPE_STRING
#undef OBJECT_TYPE_STRUCTURE
#undef OF_RULE_SET
#undef OF_STRING_SET
#undef OP_ADD_M
#undef OP_AND
#undef OP_BITWISE_AND
#undef OP_BITWISE_NOT
#undef OP_BITWISE_OR
#undef OP_BITWISE_XOR
#undef OP_CALL
#undef OP_CLEAR_M
#undef OP_CONTAINS
#undef OP_COUNT
#undef OP_COUNT_IN
#undef OP_DBL_ADD
#undef OP_DBL_BEGIN
#undef OP_DBL_DIV
#undef OP_DBL_END
#undef OP_DBL_EQ
#undef OP_DBL_GE
#undef OP_DBL_GT
#undef OP_DBL_LE
#undef OP_DBL_LT
#undef OP_DBL_MINUS
#undef OP_DBL_MUL
#undef OP_DBL_NEQ
#undef OP_DBL_SUB
#undef OP_DEFINED
#undef OP_ENDSWITH
#undef OP_ENTRYPOINT
#undef OP_ERROR
#undef OP_FILESIZE
#undef OP_FOUND
#undef OP_FOUND_AT
#undef OP_FOUND_IN
#undef OP_HALT
#undef OP_ICONTAINS
#undef OP_IENDSWITH
#undef OP_IEQUALS
#undef OP_IMPORT
#undef OP_INCR_M
#undef OP_INDEX_ARRAY
#undef OP_INIT_RULE
#undef OP_INT16
#undef OP_INT16BE
#undef OP_INT32
#undef OP_INT32BE
#undef OP_INT8
#undef OP_INT8BE
#undef OP_INT_ADD
#undef OP_INT_BEGIN
#undef OP_INT_DIV
#undef OP_INT_END
#undef OP_INT_EQ
#undef OP_INT_GE
#undef OP_INT_GT
#undef OP_INT_LE
#undef OP_INT_LT
#undef OP_INT_MINUS
#undef OP_INT_MUL
#undef OP_INT_NEQ
#undef OP_INT_SUB
#undef OP_INT_TO_DBL
#undef OP_ISTARTSWITH
#undef OP_ITER_CONDITION
#undef OP_ITER_END
#undef OP_ITER_NEXT
#undef OP_ITER_START_ARRAY
#undef OP_ITER_START_DICT
#undef OP_ITER_START_INT_ENUM
#undef OP_ITER_START_INT_RANGE
#undef OP_ITER_START_STRING_SET
#undef OP_ITER_START_TEXT_STRING_SET
#undef OP_JFALSE
#undef OP_JFALSE_P
#undef OP_JLE_P
#undef OP_JL_P
#undef OP_JNUNDEF
#undef OP_JNUNDEF_P
#undef OP_JTRUE
#undef OP_JTRUE_P
#undef OP_JUNDEF
#undef OP_JUNDEF_P
#undef OP_JZ
#undef OP_JZ_P
#undef OP_LENGTH
#undef OP_LOOKUP_DICT
#undef OP_MATCHES
#undef OP_MATCH_RULE
#undef OP_MOD
#undef OP_NOP
#undef OP_NOT
#undef OP_OBJ_FIELD
#undef OP_OBJ_LOAD
#undef OP_OBJ_VALUE
#undef OP_OF
#undef OP_OFFSET
#undef OP_OF_FOUND_AT
#undef OP_OF_FOUND_IN
#undef OP_OF_PERCENT
#undef OP_OR
#undef OP_POP
#undef OP_POP_M
#undef OP_PUSH
#undef OP_PUSH_16
#undef OP_PUSH_32
#undef OP_PUSH_8
#undef OP_PUSH_M
#undef OP_PUSH_RULE
#undef OP_PUSH_U
#undef OP_READ_INT
#undef OP_SET_M
#undef OP_SHL
#undef OP_SHR
#undef OP_STARTSWITH
#undef OP_STR_BEGIN
#undef OP_STR_END
#undef OP_STR_EQ
#undef OP_STR_GE
#undef OP_STR_GT
#undef OP_STR_LE
#undef OP_STR_LT
#undef OP_STR_NEQ
#undef OP_STR_TO_BOOL
#undef OP_SWAPUNDEF
#undef OP_UINT16
#undef OP_UINT16BE
#undef OP_UINT32
#undef OP_UINT32BE
#undef OP_UINT8
#undef OP_UINT8BE
#undef OP_UNUSED
#undef RE_FLAGS_BACKWARDS
#undef RE_FLAGS_DOT_ALL
#undef RE_FLAGS_EXHAUSTIVE
#undef RE_FLAGS_FAST_REGEXP
#undef RE_FLAGS_GREEDY
#undef RE_FLAGS_NO_CASE
#undef RE_FLAGS_SCAN
#undef RE_FLAGS_UNGREEDY
#undef RE_FLAGS_WIDE
#undef RE_MAX_AST_LEVELS
#undef RE_MAX_CODE_SIZE
#undef RE_MAX_FIBERS
#undef RE_MAX_RANGE
#undef RE_MAX_RANGE_UNROLL
#undef RE_MAX_SPLIT_ID
#undef RE_MAX_STACK
#undef RE_NODE_ALT
#undef RE_NODE_ANCHOR_END
#undef RE_NODE_ANCHOR_START
#undef RE_NODE_ANY
#undef RE_NODE_CLASS
#undef RE_NODE_CONCAT
#undef RE_NODE_DIGIT
#undef RE_NODE_EMPTY
#undef RE_NODE_LITERAL
#undef RE_NODE_MASKED_LITERAL
#undef RE_NODE_MASKED_NOT_LITERAL
#undef RE_NODE_NON_DIGIT
#undef RE_NODE_NON_SPACE
#undef RE_NODE_NON_WORD_BOUNDARY
#undef RE_NODE_NON_WORD_CHAR
#undef RE_NODE_NOT_LITERAL
#undef RE_NODE_PLUS
#undef RE_NODE_RANGE
#undef RE_NODE_RANGE_ANY
#undef RE_NODE_SPACE
#undef RE_NODE_STAR
#undef RE_NODE_WORD_BOUNDARY
#undef RE_NODE_WORD_CHAR
#undef RE_OPCODE_ANY
#undef RE_OPCODE_CLASS
#undef RE_OPCODE_DIGIT
#undef RE_OPCODE_JUMP
#undef RE_OPCODE_LITERAL
#undef RE_OPCODE_MASKED_LITERAL
#undef RE_OPCODE_MASKED_NOT_LITERAL
#undef RE_OPCODE_MATCH
#undef RE_OPCODE_MATCH_AT_END
#undef RE_OPCODE_MATCH_AT_START
#undef RE_OPCODE_NON_DIGIT
#undef RE_OPCODE_NON_SPACE
#undef RE_OPCODE_NON_WORD_BOUNDARY
#undef RE_OPCODE_NON_WORD_CHAR
#undef RE_OPCODE_NOT_LITERAL
#undef RE_OPCODE_REPEAT_ANY_GREEDY
#undef RE_OPCODE_REPEAT_ANY_UNGREEDY
#undef RE_OPCODE_REPEAT_END_GREEDY
#undef RE_OPCODE_REPEAT_END_UNGREEDY
#undef RE_OPCODE_REPEAT_START_GREEDY
#undef RE_OPCODE_REPEAT_START_UNGREEDY
#undef RE_OPCODE_SPACE
#undef RE_OPCODE_SPLIT_A
#undef RE_OPCODE_SPLIT_B
#undef RE_OPCODE_WORD_BOUNDARY
#undef RE_OPCODE_WORD_CHAR
#undef RULE_FLAGS_DISABLED
#undef RULE_FLAGS_GLOBAL
#undef RULE_FLAGS_NULL
#undef RULE_FLAGS_PRIVATE
#undef SCAN_FLAGS_FAST_MODE
#undef SCAN_FLAGS_NO_TRYCATCH
#undef SCAN_FLAGS_PROCESS_MEMORY
#undef SCAN_FLAGS_REPORT_RULES_MATCHING
#undef SCAN_FLAGS_REPORT_RULES_NOT_MATCHING
#undef SIZED_STRING_FLAGS_DOT_ALL
#undef SIZED_STRING_FLAGS_NO_CASE
#undef STRING_FLAGS_ANONYMOUS
#undef STRING_FLAGS_ASCII
#undef STRING_FLAGS_BASE64
#undef STRING_FLAGS_BASE64_WIDE
#undef STRING_FLAGS_CHAIN_PART
#undef STRING_FLAGS_CHAIN_TAIL
#undef STRING_FLAGS_DISABLED
#undef STRING_FLAGS_DOT_ALL
#undef STRING_FLAGS_FAST_REGEXP
#undef STRING_FLAGS_FITS_IN_ATOM
#undef STRING_FLAGS_FIXED_OFFSET
#undef STRING_FLAGS_FULL_WORD
#undef STRING_FLAGS_GREEDY_REGEXP
#undef STRING_FLAGS_HEXADECIMAL
#undef STRING_FLAGS_LAST_IN_RULE
#undef STRING_FLAGS_LITERAL
#undef STRING_FLAGS_NO_CASE
#undef STRING_FLAGS_PRIVATE
#undef STRING_FLAGS_REFERENCED
#undef STRING_FLAGS_REGEXP
#undef STRING_FLAGS_SINGLE_MATCH
#undef STRING_FLAGS_WIDE
#undef STRING_FLAGS_XOR
#undef YARA_ERROR_LEVEL_ERROR
#undef YARA_ERROR_LEVEL_WARNING
#undef YR_AC_MAX_TRANSITION_TABLE_SIZE
#undef YR_AC_ROOT_STATE
#undef YR_AC_SLOT_OFFSET_BITS
#undef YR_AC_STATE_MATCHES_POOL
#undef YR_AC_STATE_MATCHES_TABLE
#undef YR_AC_TRANSITION_TABLE
#undef YR_ARENA_FILE_VERSION
#undef YR_ARENA_MAX_BUFFER_SIZE
#undef YR_ARENA_NULL_REF
#undef YR_ATOMS_PER_RULE_WARNING_THRESHOLD
#undef YR_ATOM_QUALITY_WARNING_THRESHOLD
#undef YR_BITMASK
#undef YR_BITMASK_SLOT_BITS
#undef YR_CODE_SECTION
#undef YR_EXTERNAL_VARIABLES_TABLE
#undef YR_FILE_DESCRIPTOR
#undef YR_FILE_SIZE_THRESHOLD
#undef YR_INTERNAL_LOOP_VARS
#undef YR_LEX_BUF_SIZE
#undef YR_MAJOR_VERSION
#undef YR_MATCH_VERIFICATION_PROFILING_RATE
#undef YR_MAX_ARENA_BUFFERS
#undef YR_MAX_ATOM_LENGTH
#undef YR_MAX_ATOM_QUALITY
#undef YR_MAX_COMPILER_ERROR_EXTRA_INFO
#undef YR_MAX_FUNCTION_ARGS
#undef YR_MAX_INCLUDE_DEPTH
#undef YR_MAX_LOOP_NESTING
#undef YR_MAX_LOOP_VARS
#undef YR_MAX_OVERLOADED_FUNCTIONS
#undef YR_MAX_PATH
#undef YR_MAX_STRING_MATCHES
#undef YR_MAX_THREADS
#undef YR_METAS_TABLE
#undef YR_MICRO_VERSION
#undef YR_MINOR_VERSION
#undef YR_MIN_ATOM_QUALITY
#undef YR_NAMESPACES_TABLE
#undef YR_NUM_SECTIONS
#undef YR_PARANOID_EXEC
#undef YR_RE_CODE_SECTION
#undef YR_RE_SCAN_LIMIT
#undef YR_RULES_TABLE
#undef YR_SLOW_STRING_MATCHES
#undef YR_STRINGS_TABLE
#undef YR_STRING_CHAINING_THRESHOLD
#undef YR_SUMMARY_SECTION
#undef YR_SZ_POOL
#undef YR_UNDEFINED
#undef YR_VERSION
#undef YR_VERSION_HEX
#undef _OP_ADD
#undef _OP_DIV
#undef _OP_EQ
#undef _OP_GE
#undef _OP_GT
#undef _OP_LE
#undef _OP_LT
#undef _OP_MINUS
#undef _OP_MUL
#undef _OP_NEQ
#undef _OP_SUB
#undef yr_isnan

#undef EXTERNAL_VARIABLE_IS_NULL
#undef IS_DBL_OP
#undef IS_INT_OP
#undef IS_STR_OP
#undef IS_UNDEFINED
#undef META_IS_LAST_IN_RULE
#undef RULE_IS_DISABLED
#undef RULE_IS_GLOBAL
#undef RULE_IS_NULL
#undef RULE_IS_PRIVATE
#undef STRING_FITS_IN_ATOM
#undef STRING_IS_ANONYMOUS
#undef STRING_IS_ASCII
#undef STRING_IS_BASE64
#undef STRING_IS_BASE64_WIDE
#undef STRING_IS_CHAIN_PART
#undef STRING_IS_CHAIN_TAIL
#undef STRING_IS_DISABLED
#undef STRING_IS_DOT_ALL
#undef STRING_IS_FAST_REGEXP
#undef STRING_IS_FIXED_OFFSET
#undef STRING_IS_FULL_WORD
#undef STRING_IS_GREEDY_REGEXP
#undef STRING_IS_HEX
#undef STRING_IS_LAST_IN_RULE
#undef STRING_IS_LITERAL
#undef STRING_IS_NO_CASE
#undef STRING_IS_PRIVATE
#undef STRING_IS_REFERENCED
#undef STRING_IS_REGEXP
#undef STRING_IS_SINGLE_MATCH
#undef STRING_IS_WIDE
#undef STRING_IS_XOR
#undef YR_AC_INVALID_TRANSITION
#undef YR_AC_MAKE_TRANSITION
#undef YR_AC_NEXT_STATE
#undef YR_ARENA_IS_NULL_REF
#undef YR_BITARRAY_NCHARS
#undef YR_BITARRAY_SET
#undef YR_BITARRAY_TEST
#undef YR_BITARRAY_UNSET
#undef YR_BITMASK_SIZE
#undef first_memory_block
#undef yr_bitmask_clear
#undef yr_bitmask_clear_all
#undef yr_bitmask_is_not_set
#undef yr_bitmask_is_set
#undef yr_bitmask_print
#undef yr_bitmask_set
#undef yr_max
#undef yr_min

export module mcpplibs.mwrap.yara.macros;

export namespace mcpplibs::mwrap::yara::macros {
inline constexpr auto ATOM_TREE_AND = mwrap_yara_capture::value_ATOM_TREE_AND;
inline constexpr auto ATOM_TREE_LEAF = mwrap_yara_capture::value_ATOM_TREE_LEAF;
inline constexpr auto ATOM_TREE_OR = mwrap_yara_capture::value_ATOM_TREE_OR;
inline constexpr auto CALLBACK_ABORT = mwrap_yara_capture::value_CALLBACK_ABORT;
inline constexpr auto CALLBACK_CONTINUE = mwrap_yara_capture::value_CALLBACK_CONTINUE;
inline constexpr auto CALLBACK_ERROR = mwrap_yara_capture::value_CALLBACK_ERROR;
inline constexpr auto CALLBACK_MSG_CONSOLE_LOG = mwrap_yara_capture::value_CALLBACK_MSG_CONSOLE_LOG;
inline constexpr auto CALLBACK_MSG_IMPORT_MODULE = mwrap_yara_capture::value_CALLBACK_MSG_IMPORT_MODULE;
inline constexpr auto CALLBACK_MSG_MODULE_IMPORTED = mwrap_yara_capture::value_CALLBACK_MSG_MODULE_IMPORTED;
inline constexpr auto CALLBACK_MSG_RULE_MATCHING = mwrap_yara_capture::value_CALLBACK_MSG_RULE_MATCHING;
inline constexpr auto CALLBACK_MSG_RULE_NOT_MATCHING = mwrap_yara_capture::value_CALLBACK_MSG_RULE_NOT_MATCHING;
inline constexpr auto CALLBACK_MSG_SCAN_FINISHED = mwrap_yara_capture::value_CALLBACK_MSG_SCAN_FINISHED;
inline constexpr auto CALLBACK_MSG_TOO_MANY_MATCHES = mwrap_yara_capture::value_CALLBACK_MSG_TOO_MANY_MATCHES;
inline constexpr auto CALLBACK_MSG_TOO_SLOW_SCANNING = mwrap_yara_capture::value_CALLBACK_MSG_TOO_SLOW_SCANNING;
inline constexpr auto DEFAULT_MAX_MATCH_DATA = mwrap_yara_capture::value_DEFAULT_MAX_MATCH_DATA;
inline constexpr auto DEFAULT_MAX_PROCESS_MEMORY_CHUNK = mwrap_yara_capture::value_DEFAULT_MAX_PROCESS_MEMORY_CHUNK;
inline constexpr auto DEFAULT_MAX_STRINGS_PER_RULE = mwrap_yara_capture::value_DEFAULT_MAX_STRINGS_PER_RULE;
inline constexpr auto DEFAULT_STACK_SIZE = mwrap_yara_capture::value_DEFAULT_STACK_SIZE;
inline constexpr auto ERROR_BLOCK_NOT_READY = mwrap_yara_capture::value_ERROR_BLOCK_NOT_READY;
inline constexpr auto ERROR_CALLBACK_ERROR = mwrap_yara_capture::value_ERROR_CALLBACK_ERROR;
inline constexpr auto ERROR_CALLBACK_REQUIRED = mwrap_yara_capture::value_ERROR_CALLBACK_REQUIRED;
inline constexpr auto ERROR_CORRUPT_FILE = mwrap_yara_capture::value_ERROR_CORRUPT_FILE;
inline constexpr auto ERROR_COULD_NOT_ATTACH_TO_PROCESS = mwrap_yara_capture::value_ERROR_COULD_NOT_ATTACH_TO_PROCESS;
inline constexpr auto ERROR_COULD_NOT_MAP_FILE = mwrap_yara_capture::value_ERROR_COULD_NOT_MAP_FILE;
inline constexpr auto ERROR_COULD_NOT_OPEN_FILE = mwrap_yara_capture::value_ERROR_COULD_NOT_OPEN_FILE;
inline constexpr auto ERROR_COULD_NOT_READ_FILE = mwrap_yara_capture::value_ERROR_COULD_NOT_READ_FILE;
inline constexpr auto ERROR_COULD_NOT_READ_PROCESS_MEMORY = mwrap_yara_capture::value_ERROR_COULD_NOT_READ_PROCESS_MEMORY;
inline constexpr auto ERROR_DIVISION_BY_ZERO = mwrap_yara_capture::value_ERROR_DIVISION_BY_ZERO;
inline constexpr auto ERROR_DUPLICATED_EXTERNAL_VARIABLE = mwrap_yara_capture::value_ERROR_DUPLICATED_EXTERNAL_VARIABLE;
inline constexpr auto ERROR_DUPLICATED_IDENTIFIER = mwrap_yara_capture::value_ERROR_DUPLICATED_IDENTIFIER;
inline constexpr auto ERROR_DUPLICATED_LOOP_IDENTIFIER = mwrap_yara_capture::value_ERROR_DUPLICATED_LOOP_IDENTIFIER;
inline constexpr auto ERROR_DUPLICATED_META_IDENTIFIER = mwrap_yara_capture::value_ERROR_DUPLICATED_META_IDENTIFIER;
inline constexpr auto ERROR_DUPLICATED_MODIFIER = mwrap_yara_capture::value_ERROR_DUPLICATED_MODIFIER;
inline constexpr auto ERROR_DUPLICATED_STRING_IDENTIFIER = mwrap_yara_capture::value_ERROR_DUPLICATED_STRING_IDENTIFIER;
inline constexpr auto ERROR_DUPLICATED_STRUCTURE_MEMBER = mwrap_yara_capture::value_ERROR_DUPLICATED_STRUCTURE_MEMBER;
inline constexpr auto ERROR_DUPLICATED_TAG_IDENTIFIER = mwrap_yara_capture::value_ERROR_DUPLICATED_TAG_IDENTIFIER;
inline constexpr auto ERROR_EMPTY_STRING = mwrap_yara_capture::value_ERROR_EMPTY_STRING;
inline constexpr auto ERROR_EXEC_STACK_OVERFLOW = mwrap_yara_capture::value_ERROR_EXEC_STACK_OVERFLOW;
inline constexpr auto ERROR_IDENTIFIER_MATCHES_WILDCARD = mwrap_yara_capture::value_ERROR_IDENTIFIER_MATCHES_WILDCARD;
inline constexpr auto ERROR_INCLUDES_CIRCULAR_REFERENCE = mwrap_yara_capture::value_ERROR_INCLUDES_CIRCULAR_REFERENCE;
inline constexpr auto ERROR_INCLUDE_DEPTH_EXCEEDED = mwrap_yara_capture::value_ERROR_INCLUDE_DEPTH_EXCEEDED;
inline constexpr auto ERROR_INSUFFICIENT_MEMORY = mwrap_yara_capture::value_ERROR_INSUFFICIENT_MEMORY;
inline constexpr auto ERROR_INSUFICIENT_MEMORY = mwrap_yara_capture::value_ERROR_INSUFICIENT_MEMORY;
inline constexpr auto ERROR_INTEGER_OVERFLOW = mwrap_yara_capture::value_ERROR_INTEGER_OVERFLOW;
inline constexpr auto ERROR_INTERNAL_FATAL_ERROR = mwrap_yara_capture::value_ERROR_INTERNAL_FATAL_ERROR;
inline constexpr auto ERROR_INVALID_ARGUMENT = mwrap_yara_capture::value_ERROR_INVALID_ARGUMENT;
inline constexpr auto ERROR_INVALID_EXTERNAL_VARIABLE_TYPE = mwrap_yara_capture::value_ERROR_INVALID_EXTERNAL_VARIABLE_TYPE;
inline constexpr auto ERROR_INVALID_FIELD_NAME = mwrap_yara_capture::value_ERROR_INVALID_FIELD_NAME;
inline constexpr auto ERROR_INVALID_FILE = mwrap_yara_capture::value_ERROR_INVALID_FILE;
inline constexpr auto ERROR_INVALID_FORMAT = mwrap_yara_capture::value_ERROR_INVALID_FORMAT;
inline constexpr auto ERROR_INVALID_HEX_STRING = mwrap_yara_capture::value_ERROR_INVALID_HEX_STRING;
inline constexpr auto ERROR_INVALID_MODIFIER = mwrap_yara_capture::value_ERROR_INVALID_MODIFIER;
inline constexpr auto ERROR_INVALID_MODULE_DATA = mwrap_yara_capture::value_ERROR_INVALID_MODULE_DATA;
inline constexpr auto ERROR_INVALID_MODULE_NAME = mwrap_yara_capture::value_ERROR_INVALID_MODULE_NAME;
inline constexpr auto ERROR_INVALID_OPERAND = mwrap_yara_capture::value_ERROR_INVALID_OPERAND;
inline constexpr auto ERROR_INVALID_PERCENTAGE = mwrap_yara_capture::value_ERROR_INVALID_PERCENTAGE;
inline constexpr auto ERROR_INVALID_REGULAR_EXPRESSION = mwrap_yara_capture::value_ERROR_INVALID_REGULAR_EXPRESSION;
inline constexpr auto ERROR_INVALID_VALUE = mwrap_yara_capture::value_ERROR_INVALID_VALUE;
inline constexpr auto ERROR_LOOP_NESTING_LIMIT_EXCEEDED = mwrap_yara_capture::value_ERROR_LOOP_NESTING_LIMIT_EXCEEDED;
inline constexpr auto ERROR_MISPLACED_ANONYMOUS_STRING = mwrap_yara_capture::value_ERROR_MISPLACED_ANONYMOUS_STRING;
inline constexpr auto ERROR_NESTED_FOR_OF_LOOP = mwrap_yara_capture::value_ERROR_NESTED_FOR_OF_LOOP;
inline constexpr auto ERROR_NOT_A_FUNCTION = mwrap_yara_capture::value_ERROR_NOT_A_FUNCTION;
inline constexpr auto ERROR_NOT_A_STRUCTURE = mwrap_yara_capture::value_ERROR_NOT_A_STRUCTURE;
inline constexpr auto ERROR_NOT_INDEXABLE = mwrap_yara_capture::value_ERROR_NOT_INDEXABLE;
inline constexpr auto ERROR_REGULAR_EXPRESSION_TOO_COMPLEX = mwrap_yara_capture::value_ERROR_REGULAR_EXPRESSION_TOO_COMPLEX;
inline constexpr auto ERROR_REGULAR_EXPRESSION_TOO_LARGE = mwrap_yara_capture::value_ERROR_REGULAR_EXPRESSION_TOO_LARGE;
inline constexpr auto ERROR_SCAN_TIMEOUT = mwrap_yara_capture::value_ERROR_SCAN_TIMEOUT;
inline constexpr auto ERROR_SUCCESS = mwrap_yara_capture::value_ERROR_SUCCESS;
inline constexpr auto ERROR_SYNTAX_ERROR = mwrap_yara_capture::value_ERROR_SYNTAX_ERROR;
inline constexpr auto ERROR_TOO_MANY_ARGUMENTS = mwrap_yara_capture::value_ERROR_TOO_MANY_ARGUMENTS;
inline constexpr auto ERROR_TOO_MANY_MATCHES = mwrap_yara_capture::value_ERROR_TOO_MANY_MATCHES;
inline constexpr auto ERROR_TOO_MANY_RE_FIBERS = mwrap_yara_capture::value_ERROR_TOO_MANY_RE_FIBERS;
inline constexpr auto ERROR_TOO_MANY_SCAN_THREADS = mwrap_yara_capture::value_ERROR_TOO_MANY_SCAN_THREADS;
inline constexpr auto ERROR_TOO_MANY_STRINGS = mwrap_yara_capture::value_ERROR_TOO_MANY_STRINGS;
inline constexpr auto ERROR_TOO_SLOW_SCANNING = mwrap_yara_capture::value_ERROR_TOO_SLOW_SCANNING;
inline constexpr auto ERROR_UNDEFINED_IDENTIFIER = mwrap_yara_capture::value_ERROR_UNDEFINED_IDENTIFIER;
inline constexpr auto ERROR_UNDEFINED_STRING = mwrap_yara_capture::value_ERROR_UNDEFINED_STRING;
inline constexpr auto ERROR_UNKNOWN_ESCAPE_SEQUENCE = mwrap_yara_capture::value_ERROR_UNKNOWN_ESCAPE_SEQUENCE;
inline constexpr auto ERROR_UNKNOWN_MODULE = mwrap_yara_capture::value_ERROR_UNKNOWN_MODULE;
inline constexpr auto ERROR_UNREFERENCED_STRING = mwrap_yara_capture::value_ERROR_UNREFERENCED_STRING;
inline constexpr auto ERROR_UNSUPPORTED_FILE_VERSION = mwrap_yara_capture::value_ERROR_UNSUPPORTED_FILE_VERSION;
inline constexpr auto ERROR_WRITING_FILE = mwrap_yara_capture::value_ERROR_WRITING_FILE;
inline constexpr auto ERROR_WRONG_ARGUMENTS = mwrap_yara_capture::value_ERROR_WRONG_ARGUMENTS;
inline constexpr auto ERROR_WRONG_RETURN_TYPE = mwrap_yara_capture::value_ERROR_WRONG_RETURN_TYPE;
inline constexpr auto ERROR_WRONG_TYPE = mwrap_yara_capture::value_ERROR_WRONG_TYPE;
inline constexpr auto EXPRESSION_TYPE_BOOLEAN = mwrap_yara_capture::value_EXPRESSION_TYPE_BOOLEAN;
inline constexpr auto EXPRESSION_TYPE_FLOAT = mwrap_yara_capture::value_EXPRESSION_TYPE_FLOAT;
inline constexpr auto EXPRESSION_TYPE_INTEGER = mwrap_yara_capture::value_EXPRESSION_TYPE_INTEGER;
inline constexpr auto EXPRESSION_TYPE_OBJECT = mwrap_yara_capture::value_EXPRESSION_TYPE_OBJECT;
inline constexpr auto EXPRESSION_TYPE_QUANTIFIER = mwrap_yara_capture::value_EXPRESSION_TYPE_QUANTIFIER;
inline constexpr auto EXPRESSION_TYPE_REGEXP = mwrap_yara_capture::value_EXPRESSION_TYPE_REGEXP;
inline constexpr auto EXPRESSION_TYPE_STRING = mwrap_yara_capture::value_EXPRESSION_TYPE_STRING;
inline constexpr auto EXPRESSION_TYPE_UNKNOWN = mwrap_yara_capture::value_EXPRESSION_TYPE_UNKNOWN;
inline constexpr auto EXTERNAL_VARIABLE_TYPE_BOOLEAN = mwrap_yara_capture::value_EXTERNAL_VARIABLE_TYPE_BOOLEAN;
inline constexpr auto EXTERNAL_VARIABLE_TYPE_FLOAT = mwrap_yara_capture::value_EXTERNAL_VARIABLE_TYPE_FLOAT;
inline constexpr auto EXTERNAL_VARIABLE_TYPE_INTEGER = mwrap_yara_capture::value_EXTERNAL_VARIABLE_TYPE_INTEGER;
inline constexpr auto EXTERNAL_VARIABLE_TYPE_MALLOC_STRING = mwrap_yara_capture::value_EXTERNAL_VARIABLE_TYPE_MALLOC_STRING;
inline constexpr auto EXTERNAL_VARIABLE_TYPE_NULL = mwrap_yara_capture::value_EXTERNAL_VARIABLE_TYPE_NULL;
inline constexpr auto EXTERNAL_VARIABLE_TYPE_STRING = mwrap_yara_capture::value_EXTERNAL_VARIABLE_TYPE_STRING;
inline constexpr auto META_FLAGS_LAST_IN_RULE = mwrap_yara_capture::value_META_FLAGS_LAST_IN_RULE;
inline constexpr auto META_TYPE_BOOLEAN = mwrap_yara_capture::value_META_TYPE_BOOLEAN;
inline constexpr auto META_TYPE_INTEGER = mwrap_yara_capture::value_META_TYPE_INTEGER;
inline constexpr auto META_TYPE_STRING = mwrap_yara_capture::value_META_TYPE_STRING;
inline constexpr auto OBJECT_CREATE = mwrap_yara_capture::value_OBJECT_CREATE;
inline constexpr auto OBJECT_TYPE_ARRAY = mwrap_yara_capture::value_OBJECT_TYPE_ARRAY;
inline constexpr auto OBJECT_TYPE_DICTIONARY = mwrap_yara_capture::value_OBJECT_TYPE_DICTIONARY;
inline constexpr auto OBJECT_TYPE_FLOAT = mwrap_yara_capture::value_OBJECT_TYPE_FLOAT;
inline constexpr auto OBJECT_TYPE_FUNCTION = mwrap_yara_capture::value_OBJECT_TYPE_FUNCTION;
inline constexpr auto OBJECT_TYPE_INTEGER = mwrap_yara_capture::value_OBJECT_TYPE_INTEGER;
inline constexpr auto OBJECT_TYPE_STRING = mwrap_yara_capture::value_OBJECT_TYPE_STRING;
inline constexpr auto OBJECT_TYPE_STRUCTURE = mwrap_yara_capture::value_OBJECT_TYPE_STRUCTURE;
inline constexpr auto OF_RULE_SET = mwrap_yara_capture::value_OF_RULE_SET;
inline constexpr auto OF_STRING_SET = mwrap_yara_capture::value_OF_STRING_SET;
inline constexpr auto OP_ADD_M = mwrap_yara_capture::value_OP_ADD_M;
inline constexpr auto OP_AND = mwrap_yara_capture::value_OP_AND;
inline constexpr auto OP_BITWISE_AND = mwrap_yara_capture::value_OP_BITWISE_AND;
inline constexpr auto OP_BITWISE_NOT = mwrap_yara_capture::value_OP_BITWISE_NOT;
inline constexpr auto OP_BITWISE_OR = mwrap_yara_capture::value_OP_BITWISE_OR;
inline constexpr auto OP_BITWISE_XOR = mwrap_yara_capture::value_OP_BITWISE_XOR;
inline constexpr auto OP_CALL = mwrap_yara_capture::value_OP_CALL;
inline constexpr auto OP_CLEAR_M = mwrap_yara_capture::value_OP_CLEAR_M;
inline constexpr auto OP_CONTAINS = mwrap_yara_capture::value_OP_CONTAINS;
inline constexpr auto OP_COUNT = mwrap_yara_capture::value_OP_COUNT;
inline constexpr auto OP_COUNT_IN = mwrap_yara_capture::value_OP_COUNT_IN;
inline constexpr auto OP_DBL_ADD = mwrap_yara_capture::value_OP_DBL_ADD;
inline constexpr auto OP_DBL_BEGIN = mwrap_yara_capture::value_OP_DBL_BEGIN;
inline constexpr auto OP_DBL_DIV = mwrap_yara_capture::value_OP_DBL_DIV;
inline constexpr auto OP_DBL_END = mwrap_yara_capture::value_OP_DBL_END;
inline constexpr auto OP_DBL_EQ = mwrap_yara_capture::value_OP_DBL_EQ;
inline constexpr auto OP_DBL_GE = mwrap_yara_capture::value_OP_DBL_GE;
inline constexpr auto OP_DBL_GT = mwrap_yara_capture::value_OP_DBL_GT;
inline constexpr auto OP_DBL_LE = mwrap_yara_capture::value_OP_DBL_LE;
inline constexpr auto OP_DBL_LT = mwrap_yara_capture::value_OP_DBL_LT;
inline constexpr auto OP_DBL_MINUS = mwrap_yara_capture::value_OP_DBL_MINUS;
inline constexpr auto OP_DBL_MUL = mwrap_yara_capture::value_OP_DBL_MUL;
inline constexpr auto OP_DBL_NEQ = mwrap_yara_capture::value_OP_DBL_NEQ;
inline constexpr auto OP_DBL_SUB = mwrap_yara_capture::value_OP_DBL_SUB;
inline constexpr auto OP_DEFINED = mwrap_yara_capture::value_OP_DEFINED;
inline constexpr auto OP_ENDSWITH = mwrap_yara_capture::value_OP_ENDSWITH;
inline constexpr auto OP_ENTRYPOINT = mwrap_yara_capture::value_OP_ENTRYPOINT;
inline constexpr auto OP_ERROR = mwrap_yara_capture::value_OP_ERROR;
inline constexpr auto OP_FILESIZE = mwrap_yara_capture::value_OP_FILESIZE;
inline constexpr auto OP_FOUND = mwrap_yara_capture::value_OP_FOUND;
inline constexpr auto OP_FOUND_AT = mwrap_yara_capture::value_OP_FOUND_AT;
inline constexpr auto OP_FOUND_IN = mwrap_yara_capture::value_OP_FOUND_IN;
inline constexpr auto OP_HALT = mwrap_yara_capture::value_OP_HALT;
inline constexpr auto OP_ICONTAINS = mwrap_yara_capture::value_OP_ICONTAINS;
inline constexpr auto OP_IENDSWITH = mwrap_yara_capture::value_OP_IENDSWITH;
inline constexpr auto OP_IEQUALS = mwrap_yara_capture::value_OP_IEQUALS;
inline constexpr auto OP_IMPORT = mwrap_yara_capture::value_OP_IMPORT;
inline constexpr auto OP_INCR_M = mwrap_yara_capture::value_OP_INCR_M;
inline constexpr auto OP_INDEX_ARRAY = mwrap_yara_capture::value_OP_INDEX_ARRAY;
inline constexpr auto OP_INIT_RULE = mwrap_yara_capture::value_OP_INIT_RULE;
inline constexpr auto OP_INT16 = mwrap_yara_capture::value_OP_INT16;
inline constexpr auto OP_INT16BE = mwrap_yara_capture::value_OP_INT16BE;
inline constexpr auto OP_INT32 = mwrap_yara_capture::value_OP_INT32;
inline constexpr auto OP_INT32BE = mwrap_yara_capture::value_OP_INT32BE;
inline constexpr auto OP_INT8 = mwrap_yara_capture::value_OP_INT8;
inline constexpr auto OP_INT8BE = mwrap_yara_capture::value_OP_INT8BE;
inline constexpr auto OP_INT_ADD = mwrap_yara_capture::value_OP_INT_ADD;
inline constexpr auto OP_INT_BEGIN = mwrap_yara_capture::value_OP_INT_BEGIN;
inline constexpr auto OP_INT_DIV = mwrap_yara_capture::value_OP_INT_DIV;
inline constexpr auto OP_INT_END = mwrap_yara_capture::value_OP_INT_END;
inline constexpr auto OP_INT_EQ = mwrap_yara_capture::value_OP_INT_EQ;
inline constexpr auto OP_INT_GE = mwrap_yara_capture::value_OP_INT_GE;
inline constexpr auto OP_INT_GT = mwrap_yara_capture::value_OP_INT_GT;
inline constexpr auto OP_INT_LE = mwrap_yara_capture::value_OP_INT_LE;
inline constexpr auto OP_INT_LT = mwrap_yara_capture::value_OP_INT_LT;
inline constexpr auto OP_INT_MINUS = mwrap_yara_capture::value_OP_INT_MINUS;
inline constexpr auto OP_INT_MUL = mwrap_yara_capture::value_OP_INT_MUL;
inline constexpr auto OP_INT_NEQ = mwrap_yara_capture::value_OP_INT_NEQ;
inline constexpr auto OP_INT_SUB = mwrap_yara_capture::value_OP_INT_SUB;
inline constexpr auto OP_INT_TO_DBL = mwrap_yara_capture::value_OP_INT_TO_DBL;
inline constexpr auto OP_ISTARTSWITH = mwrap_yara_capture::value_OP_ISTARTSWITH;
inline constexpr auto OP_ITER_CONDITION = mwrap_yara_capture::value_OP_ITER_CONDITION;
inline constexpr auto OP_ITER_END = mwrap_yara_capture::value_OP_ITER_END;
inline constexpr auto OP_ITER_NEXT = mwrap_yara_capture::value_OP_ITER_NEXT;
inline constexpr auto OP_ITER_START_ARRAY = mwrap_yara_capture::value_OP_ITER_START_ARRAY;
inline constexpr auto OP_ITER_START_DICT = mwrap_yara_capture::value_OP_ITER_START_DICT;
inline constexpr auto OP_ITER_START_INT_ENUM = mwrap_yara_capture::value_OP_ITER_START_INT_ENUM;
inline constexpr auto OP_ITER_START_INT_RANGE = mwrap_yara_capture::value_OP_ITER_START_INT_RANGE;
inline constexpr auto OP_ITER_START_STRING_SET = mwrap_yara_capture::value_OP_ITER_START_STRING_SET;
inline constexpr auto OP_ITER_START_TEXT_STRING_SET = mwrap_yara_capture::value_OP_ITER_START_TEXT_STRING_SET;
inline constexpr auto OP_JFALSE = mwrap_yara_capture::value_OP_JFALSE;
inline constexpr auto OP_JFALSE_P = mwrap_yara_capture::value_OP_JFALSE_P;
inline constexpr auto OP_JLE_P = mwrap_yara_capture::value_OP_JLE_P;
inline constexpr auto OP_JL_P = mwrap_yara_capture::value_OP_JL_P;
inline constexpr auto OP_JNUNDEF = mwrap_yara_capture::value_OP_JNUNDEF;
inline constexpr auto OP_JNUNDEF_P = mwrap_yara_capture::value_OP_JNUNDEF_P;
inline constexpr auto OP_JTRUE = mwrap_yara_capture::value_OP_JTRUE;
inline constexpr auto OP_JTRUE_P = mwrap_yara_capture::value_OP_JTRUE_P;
inline constexpr auto OP_JUNDEF = mwrap_yara_capture::value_OP_JUNDEF;
inline constexpr auto OP_JUNDEF_P = mwrap_yara_capture::value_OP_JUNDEF_P;
inline constexpr auto OP_JZ = mwrap_yara_capture::value_OP_JZ;
inline constexpr auto OP_JZ_P = mwrap_yara_capture::value_OP_JZ_P;
inline constexpr auto OP_LENGTH = mwrap_yara_capture::value_OP_LENGTH;
inline constexpr auto OP_LOOKUP_DICT = mwrap_yara_capture::value_OP_LOOKUP_DICT;
inline constexpr auto OP_MATCHES = mwrap_yara_capture::value_OP_MATCHES;
inline constexpr auto OP_MATCH_RULE = mwrap_yara_capture::value_OP_MATCH_RULE;
inline constexpr auto OP_MOD = mwrap_yara_capture::value_OP_MOD;
inline constexpr auto OP_NOP = mwrap_yara_capture::value_OP_NOP;
inline constexpr auto OP_NOT = mwrap_yara_capture::value_OP_NOT;
inline constexpr auto OP_OBJ_FIELD = mwrap_yara_capture::value_OP_OBJ_FIELD;
inline constexpr auto OP_OBJ_LOAD = mwrap_yara_capture::value_OP_OBJ_LOAD;
inline constexpr auto OP_OBJ_VALUE = mwrap_yara_capture::value_OP_OBJ_VALUE;
inline constexpr auto OP_OF = mwrap_yara_capture::value_OP_OF;
inline constexpr auto OP_OFFSET = mwrap_yara_capture::value_OP_OFFSET;
inline constexpr auto OP_OF_FOUND_AT = mwrap_yara_capture::value_OP_OF_FOUND_AT;
inline constexpr auto OP_OF_FOUND_IN = mwrap_yara_capture::value_OP_OF_FOUND_IN;
inline constexpr auto OP_OF_PERCENT = mwrap_yara_capture::value_OP_OF_PERCENT;
inline constexpr auto OP_OR = mwrap_yara_capture::value_OP_OR;
inline constexpr auto OP_POP = mwrap_yara_capture::value_OP_POP;
inline constexpr auto OP_POP_M = mwrap_yara_capture::value_OP_POP_M;
inline constexpr auto OP_PUSH = mwrap_yara_capture::value_OP_PUSH;
inline constexpr auto OP_PUSH_16 = mwrap_yara_capture::value_OP_PUSH_16;
inline constexpr auto OP_PUSH_32 = mwrap_yara_capture::value_OP_PUSH_32;
inline constexpr auto OP_PUSH_8 = mwrap_yara_capture::value_OP_PUSH_8;
inline constexpr auto OP_PUSH_M = mwrap_yara_capture::value_OP_PUSH_M;
inline constexpr auto OP_PUSH_RULE = mwrap_yara_capture::value_OP_PUSH_RULE;
inline constexpr auto OP_PUSH_U = mwrap_yara_capture::value_OP_PUSH_U;
inline constexpr auto OP_READ_INT = mwrap_yara_capture::value_OP_READ_INT;
inline constexpr auto OP_SET_M = mwrap_yara_capture::value_OP_SET_M;
inline constexpr auto OP_SHL = mwrap_yara_capture::value_OP_SHL;
inline constexpr auto OP_SHR = mwrap_yara_capture::value_OP_SHR;
inline constexpr auto OP_STARTSWITH = mwrap_yara_capture::value_OP_STARTSWITH;
inline constexpr auto OP_STR_BEGIN = mwrap_yara_capture::value_OP_STR_BEGIN;
inline constexpr auto OP_STR_END = mwrap_yara_capture::value_OP_STR_END;
inline constexpr auto OP_STR_EQ = mwrap_yara_capture::value_OP_STR_EQ;
inline constexpr auto OP_STR_GE = mwrap_yara_capture::value_OP_STR_GE;
inline constexpr auto OP_STR_GT = mwrap_yara_capture::value_OP_STR_GT;
inline constexpr auto OP_STR_LE = mwrap_yara_capture::value_OP_STR_LE;
inline constexpr auto OP_STR_LT = mwrap_yara_capture::value_OP_STR_LT;
inline constexpr auto OP_STR_NEQ = mwrap_yara_capture::value_OP_STR_NEQ;
inline constexpr auto OP_STR_TO_BOOL = mwrap_yara_capture::value_OP_STR_TO_BOOL;
inline constexpr auto OP_SWAPUNDEF = mwrap_yara_capture::value_OP_SWAPUNDEF;
inline constexpr auto OP_UINT16 = mwrap_yara_capture::value_OP_UINT16;
inline constexpr auto OP_UINT16BE = mwrap_yara_capture::value_OP_UINT16BE;
inline constexpr auto OP_UINT32 = mwrap_yara_capture::value_OP_UINT32;
inline constexpr auto OP_UINT32BE = mwrap_yara_capture::value_OP_UINT32BE;
inline constexpr auto OP_UINT8 = mwrap_yara_capture::value_OP_UINT8;
inline constexpr auto OP_UINT8BE = mwrap_yara_capture::value_OP_UINT8BE;
inline constexpr auto OP_UNUSED = mwrap_yara_capture::value_OP_UNUSED;
inline constexpr auto RE_FLAGS_BACKWARDS = mwrap_yara_capture::value_RE_FLAGS_BACKWARDS;
inline constexpr auto RE_FLAGS_DOT_ALL = mwrap_yara_capture::value_RE_FLAGS_DOT_ALL;
inline constexpr auto RE_FLAGS_EXHAUSTIVE = mwrap_yara_capture::value_RE_FLAGS_EXHAUSTIVE;
inline constexpr auto RE_FLAGS_FAST_REGEXP = mwrap_yara_capture::value_RE_FLAGS_FAST_REGEXP;
inline constexpr auto RE_FLAGS_GREEDY = mwrap_yara_capture::value_RE_FLAGS_GREEDY;
inline constexpr auto RE_FLAGS_NO_CASE = mwrap_yara_capture::value_RE_FLAGS_NO_CASE;
inline constexpr auto RE_FLAGS_SCAN = mwrap_yara_capture::value_RE_FLAGS_SCAN;
inline constexpr auto RE_FLAGS_UNGREEDY = mwrap_yara_capture::value_RE_FLAGS_UNGREEDY;
inline constexpr auto RE_FLAGS_WIDE = mwrap_yara_capture::value_RE_FLAGS_WIDE;
inline constexpr auto RE_MAX_AST_LEVELS = mwrap_yara_capture::value_RE_MAX_AST_LEVELS;
inline constexpr auto RE_MAX_CODE_SIZE = mwrap_yara_capture::value_RE_MAX_CODE_SIZE;
inline constexpr auto RE_MAX_FIBERS = mwrap_yara_capture::value_RE_MAX_FIBERS;
inline constexpr auto RE_MAX_RANGE = mwrap_yara_capture::value_RE_MAX_RANGE;
inline constexpr auto RE_MAX_RANGE_UNROLL = mwrap_yara_capture::value_RE_MAX_RANGE_UNROLL;
inline constexpr auto RE_MAX_SPLIT_ID = mwrap_yara_capture::value_RE_MAX_SPLIT_ID;
inline constexpr auto RE_MAX_STACK = mwrap_yara_capture::value_RE_MAX_STACK;
inline constexpr auto RE_NODE_ALT = mwrap_yara_capture::value_RE_NODE_ALT;
inline constexpr auto RE_NODE_ANCHOR_END = mwrap_yara_capture::value_RE_NODE_ANCHOR_END;
inline constexpr auto RE_NODE_ANCHOR_START = mwrap_yara_capture::value_RE_NODE_ANCHOR_START;
inline constexpr auto RE_NODE_ANY = mwrap_yara_capture::value_RE_NODE_ANY;
inline constexpr auto RE_NODE_CLASS = mwrap_yara_capture::value_RE_NODE_CLASS;
inline constexpr auto RE_NODE_CONCAT = mwrap_yara_capture::value_RE_NODE_CONCAT;
inline constexpr auto RE_NODE_DIGIT = mwrap_yara_capture::value_RE_NODE_DIGIT;
inline constexpr auto RE_NODE_EMPTY = mwrap_yara_capture::value_RE_NODE_EMPTY;
inline constexpr auto RE_NODE_LITERAL = mwrap_yara_capture::value_RE_NODE_LITERAL;
inline constexpr auto RE_NODE_MASKED_LITERAL = mwrap_yara_capture::value_RE_NODE_MASKED_LITERAL;
inline constexpr auto RE_NODE_MASKED_NOT_LITERAL = mwrap_yara_capture::value_RE_NODE_MASKED_NOT_LITERAL;
inline constexpr auto RE_NODE_NON_DIGIT = mwrap_yara_capture::value_RE_NODE_NON_DIGIT;
inline constexpr auto RE_NODE_NON_SPACE = mwrap_yara_capture::value_RE_NODE_NON_SPACE;
inline constexpr auto RE_NODE_NON_WORD_BOUNDARY = mwrap_yara_capture::value_RE_NODE_NON_WORD_BOUNDARY;
inline constexpr auto RE_NODE_NON_WORD_CHAR = mwrap_yara_capture::value_RE_NODE_NON_WORD_CHAR;
inline constexpr auto RE_NODE_NOT_LITERAL = mwrap_yara_capture::value_RE_NODE_NOT_LITERAL;
inline constexpr auto RE_NODE_PLUS = mwrap_yara_capture::value_RE_NODE_PLUS;
inline constexpr auto RE_NODE_RANGE = mwrap_yara_capture::value_RE_NODE_RANGE;
inline constexpr auto RE_NODE_RANGE_ANY = mwrap_yara_capture::value_RE_NODE_RANGE_ANY;
inline constexpr auto RE_NODE_SPACE = mwrap_yara_capture::value_RE_NODE_SPACE;
inline constexpr auto RE_NODE_STAR = mwrap_yara_capture::value_RE_NODE_STAR;
inline constexpr auto RE_NODE_WORD_BOUNDARY = mwrap_yara_capture::value_RE_NODE_WORD_BOUNDARY;
inline constexpr auto RE_NODE_WORD_CHAR = mwrap_yara_capture::value_RE_NODE_WORD_CHAR;
inline constexpr auto RE_OPCODE_ANY = mwrap_yara_capture::value_RE_OPCODE_ANY;
inline constexpr auto RE_OPCODE_CLASS = mwrap_yara_capture::value_RE_OPCODE_CLASS;
inline constexpr auto RE_OPCODE_DIGIT = mwrap_yara_capture::value_RE_OPCODE_DIGIT;
inline constexpr auto RE_OPCODE_JUMP = mwrap_yara_capture::value_RE_OPCODE_JUMP;
inline constexpr auto RE_OPCODE_LITERAL = mwrap_yara_capture::value_RE_OPCODE_LITERAL;
inline constexpr auto RE_OPCODE_MASKED_LITERAL = mwrap_yara_capture::value_RE_OPCODE_MASKED_LITERAL;
inline constexpr auto RE_OPCODE_MASKED_NOT_LITERAL = mwrap_yara_capture::value_RE_OPCODE_MASKED_NOT_LITERAL;
inline constexpr auto RE_OPCODE_MATCH = mwrap_yara_capture::value_RE_OPCODE_MATCH;
inline constexpr auto RE_OPCODE_MATCH_AT_END = mwrap_yara_capture::value_RE_OPCODE_MATCH_AT_END;
inline constexpr auto RE_OPCODE_MATCH_AT_START = mwrap_yara_capture::value_RE_OPCODE_MATCH_AT_START;
inline constexpr auto RE_OPCODE_NON_DIGIT = mwrap_yara_capture::value_RE_OPCODE_NON_DIGIT;
inline constexpr auto RE_OPCODE_NON_SPACE = mwrap_yara_capture::value_RE_OPCODE_NON_SPACE;
inline constexpr auto RE_OPCODE_NON_WORD_BOUNDARY = mwrap_yara_capture::value_RE_OPCODE_NON_WORD_BOUNDARY;
inline constexpr auto RE_OPCODE_NON_WORD_CHAR = mwrap_yara_capture::value_RE_OPCODE_NON_WORD_CHAR;
inline constexpr auto RE_OPCODE_NOT_LITERAL = mwrap_yara_capture::value_RE_OPCODE_NOT_LITERAL;
inline constexpr auto RE_OPCODE_REPEAT_ANY_GREEDY = mwrap_yara_capture::value_RE_OPCODE_REPEAT_ANY_GREEDY;
inline constexpr auto RE_OPCODE_REPEAT_ANY_UNGREEDY = mwrap_yara_capture::value_RE_OPCODE_REPEAT_ANY_UNGREEDY;
inline constexpr auto RE_OPCODE_REPEAT_END_GREEDY = mwrap_yara_capture::value_RE_OPCODE_REPEAT_END_GREEDY;
inline constexpr auto RE_OPCODE_REPEAT_END_UNGREEDY = mwrap_yara_capture::value_RE_OPCODE_REPEAT_END_UNGREEDY;
inline constexpr auto RE_OPCODE_REPEAT_START_GREEDY = mwrap_yara_capture::value_RE_OPCODE_REPEAT_START_GREEDY;
inline constexpr auto RE_OPCODE_REPEAT_START_UNGREEDY = mwrap_yara_capture::value_RE_OPCODE_REPEAT_START_UNGREEDY;
inline constexpr auto RE_OPCODE_SPACE = mwrap_yara_capture::value_RE_OPCODE_SPACE;
inline constexpr auto RE_OPCODE_SPLIT_A = mwrap_yara_capture::value_RE_OPCODE_SPLIT_A;
inline constexpr auto RE_OPCODE_SPLIT_B = mwrap_yara_capture::value_RE_OPCODE_SPLIT_B;
inline constexpr auto RE_OPCODE_WORD_BOUNDARY = mwrap_yara_capture::value_RE_OPCODE_WORD_BOUNDARY;
inline constexpr auto RE_OPCODE_WORD_CHAR = mwrap_yara_capture::value_RE_OPCODE_WORD_CHAR;
inline constexpr auto RULE_FLAGS_DISABLED = mwrap_yara_capture::value_RULE_FLAGS_DISABLED;
inline constexpr auto RULE_FLAGS_GLOBAL = mwrap_yara_capture::value_RULE_FLAGS_GLOBAL;
inline constexpr auto RULE_FLAGS_NULL = mwrap_yara_capture::value_RULE_FLAGS_NULL;
inline constexpr auto RULE_FLAGS_PRIVATE = mwrap_yara_capture::value_RULE_FLAGS_PRIVATE;
inline constexpr auto SCAN_FLAGS_FAST_MODE = mwrap_yara_capture::value_SCAN_FLAGS_FAST_MODE;
inline constexpr auto SCAN_FLAGS_NO_TRYCATCH = mwrap_yara_capture::value_SCAN_FLAGS_NO_TRYCATCH;
inline constexpr auto SCAN_FLAGS_PROCESS_MEMORY = mwrap_yara_capture::value_SCAN_FLAGS_PROCESS_MEMORY;
inline constexpr auto SCAN_FLAGS_REPORT_RULES_MATCHING = mwrap_yara_capture::value_SCAN_FLAGS_REPORT_RULES_MATCHING;
inline constexpr auto SCAN_FLAGS_REPORT_RULES_NOT_MATCHING = mwrap_yara_capture::value_SCAN_FLAGS_REPORT_RULES_NOT_MATCHING;
inline constexpr auto SIZED_STRING_FLAGS_DOT_ALL = mwrap_yara_capture::value_SIZED_STRING_FLAGS_DOT_ALL;
inline constexpr auto SIZED_STRING_FLAGS_NO_CASE = mwrap_yara_capture::value_SIZED_STRING_FLAGS_NO_CASE;
inline constexpr auto STRING_FLAGS_ANONYMOUS = mwrap_yara_capture::value_STRING_FLAGS_ANONYMOUS;
inline constexpr auto STRING_FLAGS_ASCII = mwrap_yara_capture::value_STRING_FLAGS_ASCII;
inline constexpr auto STRING_FLAGS_BASE64 = mwrap_yara_capture::value_STRING_FLAGS_BASE64;
inline constexpr auto STRING_FLAGS_BASE64_WIDE = mwrap_yara_capture::value_STRING_FLAGS_BASE64_WIDE;
inline constexpr auto STRING_FLAGS_CHAIN_PART = mwrap_yara_capture::value_STRING_FLAGS_CHAIN_PART;
inline constexpr auto STRING_FLAGS_CHAIN_TAIL = mwrap_yara_capture::value_STRING_FLAGS_CHAIN_TAIL;
inline constexpr auto STRING_FLAGS_DISABLED = mwrap_yara_capture::value_STRING_FLAGS_DISABLED;
inline constexpr auto STRING_FLAGS_DOT_ALL = mwrap_yara_capture::value_STRING_FLAGS_DOT_ALL;
inline constexpr auto STRING_FLAGS_FAST_REGEXP = mwrap_yara_capture::value_STRING_FLAGS_FAST_REGEXP;
inline constexpr auto STRING_FLAGS_FITS_IN_ATOM = mwrap_yara_capture::value_STRING_FLAGS_FITS_IN_ATOM;
inline constexpr auto STRING_FLAGS_FIXED_OFFSET = mwrap_yara_capture::value_STRING_FLAGS_FIXED_OFFSET;
inline constexpr auto STRING_FLAGS_FULL_WORD = mwrap_yara_capture::value_STRING_FLAGS_FULL_WORD;
inline constexpr auto STRING_FLAGS_GREEDY_REGEXP = mwrap_yara_capture::value_STRING_FLAGS_GREEDY_REGEXP;
inline constexpr auto STRING_FLAGS_HEXADECIMAL = mwrap_yara_capture::value_STRING_FLAGS_HEXADECIMAL;
inline constexpr auto STRING_FLAGS_LAST_IN_RULE = mwrap_yara_capture::value_STRING_FLAGS_LAST_IN_RULE;
inline constexpr auto STRING_FLAGS_LITERAL = mwrap_yara_capture::value_STRING_FLAGS_LITERAL;
inline constexpr auto STRING_FLAGS_NO_CASE = mwrap_yara_capture::value_STRING_FLAGS_NO_CASE;
inline constexpr auto STRING_FLAGS_PRIVATE = mwrap_yara_capture::value_STRING_FLAGS_PRIVATE;
inline constexpr auto STRING_FLAGS_REFERENCED = mwrap_yara_capture::value_STRING_FLAGS_REFERENCED;
inline constexpr auto STRING_FLAGS_REGEXP = mwrap_yara_capture::value_STRING_FLAGS_REGEXP;
inline constexpr auto STRING_FLAGS_SINGLE_MATCH = mwrap_yara_capture::value_STRING_FLAGS_SINGLE_MATCH;
inline constexpr auto STRING_FLAGS_WIDE = mwrap_yara_capture::value_STRING_FLAGS_WIDE;
inline constexpr auto STRING_FLAGS_XOR = mwrap_yara_capture::value_STRING_FLAGS_XOR;
inline constexpr auto YARA_ERROR_LEVEL_ERROR = mwrap_yara_capture::value_YARA_ERROR_LEVEL_ERROR;
inline constexpr auto YARA_ERROR_LEVEL_WARNING = mwrap_yara_capture::value_YARA_ERROR_LEVEL_WARNING;
inline constexpr auto YR_AC_MAX_TRANSITION_TABLE_SIZE = mwrap_yara_capture::value_YR_AC_MAX_TRANSITION_TABLE_SIZE;
inline constexpr auto YR_AC_ROOT_STATE = mwrap_yara_capture::value_YR_AC_ROOT_STATE;
inline constexpr auto YR_AC_SLOT_OFFSET_BITS = mwrap_yara_capture::value_YR_AC_SLOT_OFFSET_BITS;
inline constexpr auto YR_AC_STATE_MATCHES_POOL = mwrap_yara_capture::value_YR_AC_STATE_MATCHES_POOL;
inline constexpr auto YR_AC_STATE_MATCHES_TABLE = mwrap_yara_capture::value_YR_AC_STATE_MATCHES_TABLE;
inline constexpr auto YR_AC_TRANSITION_TABLE = mwrap_yara_capture::value_YR_AC_TRANSITION_TABLE;
inline constexpr auto YR_ARENA_FILE_VERSION = mwrap_yara_capture::value_YR_ARENA_FILE_VERSION;
inline constexpr auto YR_ARENA_MAX_BUFFER_SIZE = mwrap_yara_capture::value_YR_ARENA_MAX_BUFFER_SIZE;
inline constexpr auto YR_ARENA_NULL_REF = mwrap_yara_capture::value_YR_ARENA_NULL_REF;
inline constexpr auto YR_ATOMS_PER_RULE_WARNING_THRESHOLD = mwrap_yara_capture::value_YR_ATOMS_PER_RULE_WARNING_THRESHOLD;
inline constexpr auto YR_ATOM_QUALITY_WARNING_THRESHOLD = mwrap_yara_capture::value_YR_ATOM_QUALITY_WARNING_THRESHOLD;
inline constexpr auto YR_BITMASK_SLOT_BITS = mwrap_yara_capture::value_YR_BITMASK_SLOT_BITS;
inline constexpr auto YR_CODE_SECTION = mwrap_yara_capture::value_YR_CODE_SECTION;
inline constexpr auto YR_EXTERNAL_VARIABLES_TABLE = mwrap_yara_capture::value_YR_EXTERNAL_VARIABLES_TABLE;
inline constexpr auto YR_FILE_SIZE_THRESHOLD = mwrap_yara_capture::value_YR_FILE_SIZE_THRESHOLD;
inline constexpr auto YR_INTERNAL_LOOP_VARS = mwrap_yara_capture::value_YR_INTERNAL_LOOP_VARS;
inline constexpr auto YR_LEX_BUF_SIZE = mwrap_yara_capture::value_YR_LEX_BUF_SIZE;
inline constexpr auto YR_MAJOR_VERSION = mwrap_yara_capture::value_YR_MAJOR_VERSION;
inline constexpr auto YR_MATCH_VERIFICATION_PROFILING_RATE = mwrap_yara_capture::value_YR_MATCH_VERIFICATION_PROFILING_RATE;
inline constexpr auto YR_MAX_ARENA_BUFFERS = mwrap_yara_capture::value_YR_MAX_ARENA_BUFFERS;
inline constexpr auto YR_MAX_ATOM_LENGTH = mwrap_yara_capture::value_YR_MAX_ATOM_LENGTH;
inline constexpr auto YR_MAX_ATOM_QUALITY = mwrap_yara_capture::value_YR_MAX_ATOM_QUALITY;
inline constexpr auto YR_MAX_COMPILER_ERROR_EXTRA_INFO = mwrap_yara_capture::value_YR_MAX_COMPILER_ERROR_EXTRA_INFO;
inline constexpr auto YR_MAX_FUNCTION_ARGS = mwrap_yara_capture::value_YR_MAX_FUNCTION_ARGS;
inline constexpr auto YR_MAX_INCLUDE_DEPTH = mwrap_yara_capture::value_YR_MAX_INCLUDE_DEPTH;
inline constexpr auto YR_MAX_LOOP_NESTING = mwrap_yara_capture::value_YR_MAX_LOOP_NESTING;
inline constexpr auto YR_MAX_LOOP_VARS = mwrap_yara_capture::value_YR_MAX_LOOP_VARS;
inline constexpr auto YR_MAX_OVERLOADED_FUNCTIONS = mwrap_yara_capture::value_YR_MAX_OVERLOADED_FUNCTIONS;
inline constexpr auto YR_MAX_PATH = mwrap_yara_capture::value_YR_MAX_PATH;
inline constexpr auto YR_MAX_STRING_MATCHES = mwrap_yara_capture::value_YR_MAX_STRING_MATCHES;
inline constexpr auto YR_MAX_THREADS = mwrap_yara_capture::value_YR_MAX_THREADS;
inline constexpr auto YR_METAS_TABLE = mwrap_yara_capture::value_YR_METAS_TABLE;
inline constexpr auto YR_MICRO_VERSION = mwrap_yara_capture::value_YR_MICRO_VERSION;
inline constexpr auto YR_MINOR_VERSION = mwrap_yara_capture::value_YR_MINOR_VERSION;
inline constexpr auto YR_MIN_ATOM_QUALITY = mwrap_yara_capture::value_YR_MIN_ATOM_QUALITY;
inline constexpr auto YR_NAMESPACES_TABLE = mwrap_yara_capture::value_YR_NAMESPACES_TABLE;
inline constexpr auto YR_NUM_SECTIONS = mwrap_yara_capture::value_YR_NUM_SECTIONS;
inline constexpr auto YR_PARANOID_EXEC = mwrap_yara_capture::value_YR_PARANOID_EXEC;
inline constexpr auto YR_RE_CODE_SECTION = mwrap_yara_capture::value_YR_RE_CODE_SECTION;
inline constexpr auto YR_RE_SCAN_LIMIT = mwrap_yara_capture::value_YR_RE_SCAN_LIMIT;
inline constexpr auto YR_RULES_TABLE = mwrap_yara_capture::value_YR_RULES_TABLE;
inline constexpr auto YR_SLOW_STRING_MATCHES = mwrap_yara_capture::value_YR_SLOW_STRING_MATCHES;
inline constexpr auto YR_STRINGS_TABLE = mwrap_yara_capture::value_YR_STRINGS_TABLE;
inline constexpr auto YR_STRING_CHAINING_THRESHOLD = mwrap_yara_capture::value_YR_STRING_CHAINING_THRESHOLD;
inline constexpr auto YR_SUMMARY_SECTION = mwrap_yara_capture::value_YR_SUMMARY_SECTION;
inline constexpr auto YR_SZ_POOL = mwrap_yara_capture::value_YR_SZ_POOL;
inline constexpr auto YR_UNDEFINED = mwrap_yara_capture::value_YR_UNDEFINED;
inline constexpr auto YR_VERSION = mwrap_yara_capture::value_YR_VERSION;
inline constexpr auto YR_VERSION_HEX = mwrap_yara_capture::value_YR_VERSION_HEX;
inline constexpr auto _OP_ADD = mwrap_yara_capture::value__OP_ADD;
inline constexpr auto _OP_DIV = mwrap_yara_capture::value__OP_DIV;
inline constexpr auto _OP_EQ = mwrap_yara_capture::value__OP_EQ;
inline constexpr auto _OP_GE = mwrap_yara_capture::value__OP_GE;
inline constexpr auto _OP_GT = mwrap_yara_capture::value__OP_GT;
inline constexpr auto _OP_LE = mwrap_yara_capture::value__OP_LE;
inline constexpr auto _OP_LT = mwrap_yara_capture::value__OP_LT;
inline constexpr auto _OP_MINUS = mwrap_yara_capture::value__OP_MINUS;
inline constexpr auto _OP_MUL = mwrap_yara_capture::value__OP_MUL;
inline constexpr auto _OP_NEQ = mwrap_yara_capture::value__OP_NEQ;
inline constexpr auto _OP_SUB = mwrap_yara_capture::value__OP_SUB;

template <class T> inline auto RULE_IS_PRIVATE(const T* x) { return x->flags & RULE_FLAGS_PRIVATE; }
template <class T> inline auto RULE_IS_GLOBAL(const T* x) { return x->flags & RULE_FLAGS_GLOBAL; }
template <class T> inline auto RULE_IS_NULL(const T* x) { return x->flags & RULE_FLAGS_NULL; }
template <class T> inline auto RULE_IS_DISABLED(const T* x) { return x->flags & RULE_FLAGS_DISABLED; }
template <class T> inline auto META_IS_LAST_IN_RULE(const T* x) { return x->flags & META_FLAGS_LAST_IN_RULE; }
template <class T> inline auto STRING_FITS_IN_ATOM(const T* x) { return x->flags & STRING_FLAGS_FITS_IN_ATOM; }
template <class T> inline auto STRING_IS_HEX(const T* x) { return x->flags & STRING_FLAGS_HEXADECIMAL; }
template <class T> inline auto STRING_IS_NO_CASE(const T* x) { return x->flags & STRING_FLAGS_NO_CASE; }
template <class T> inline auto STRING_IS_DOT_ALL(const T* x) { return x->flags & STRING_FLAGS_DOT_ALL; }
template <class T> inline auto STRING_IS_ASCII(const T* x) { return x->flags & STRING_FLAGS_ASCII; }
template <class T> inline auto STRING_IS_WIDE(const T* x) { return x->flags & STRING_FLAGS_WIDE; }
template <class T> inline auto STRING_IS_REGEXP(const T* x) { return x->flags & STRING_FLAGS_REGEXP; }
template <class T> inline auto STRING_IS_GREEDY_REGEXP(const T* x) { return x->flags & STRING_FLAGS_GREEDY_REGEXP; }
template <class T> inline auto STRING_IS_FULL_WORD(const T* x) { return x->flags & STRING_FLAGS_FULL_WORD; }
template <class T> inline auto STRING_IS_ANONYMOUS(const T* x) { return x->flags & STRING_FLAGS_ANONYMOUS; }
template <class T> inline auto STRING_IS_REFERENCED(const T* x) { return x->flags & STRING_FLAGS_REFERENCED; }
template <class T> inline auto STRING_IS_SINGLE_MATCH(const T* x) { return x->flags & STRING_FLAGS_SINGLE_MATCH; }
template <class T> inline auto STRING_IS_FIXED_OFFSET(const T* x) { return x->flags & STRING_FLAGS_FIXED_OFFSET; }
template <class T> inline auto STRING_IS_LITERAL(const T* x) { return x->flags & STRING_FLAGS_LITERAL; }
template <class T> inline auto STRING_IS_FAST_REGEXP(const T* x) { return x->flags & STRING_FLAGS_FAST_REGEXP; }
template <class T> inline auto STRING_IS_CHAIN_PART(const T* x) { return x->flags & STRING_FLAGS_CHAIN_PART; }
template <class T> inline auto STRING_IS_CHAIN_TAIL(const T* x) { return x->flags & STRING_FLAGS_CHAIN_TAIL; }
template <class T> inline auto STRING_IS_LAST_IN_RULE(const T* x) { return x->flags & STRING_FLAGS_LAST_IN_RULE; }
template <class T> inline auto STRING_IS_DISABLED(const T* x) { return x->flags & STRING_FLAGS_DISABLED; }
template <class T> inline auto STRING_IS_XOR(const T* x) { return x->flags & STRING_FLAGS_XOR; }
template <class T> inline auto STRING_IS_BASE64(const T* x) { return x->flags & STRING_FLAGS_BASE64; }
template <class T> inline auto STRING_IS_BASE64_WIDE(const T* x) { return x->flags & STRING_FLAGS_BASE64_WIDE; }
template <class T> inline auto STRING_IS_PRIVATE(const T* x) { return x->flags & STRING_FLAGS_PRIVATE; }

inline bool EXTERNAL_VARIABLE_IS_NULL(const ::YR_EXTERNAL_VARIABLE* x) {
    return x == nullptr || x->type == EXTERNAL_VARIABLE_TYPE_NULL;
}
template <class T> inline bool IS_UNDEFINED(T x) { return (size_t) (x) == (size_t) YR_UNDEFINED; }
inline bool yr_isnan(double x) { return x != x; }
inline bool IS_INT_OP(int x) { return x >= OP_INT_BEGIN && x <= OP_INT_END; }
inline bool IS_DBL_OP(int x) { return x >= OP_DBL_BEGIN && x <= OP_DBL_END; }
inline bool IS_STR_OP(int x) { return x >= OP_STR_BEGIN && x <= OP_STR_END; }
inline bool YR_ARENA_IS_NULL_REF(const ::YR_ARENA_REF& ref) {
    return ref.buffer_id == UINT32_MAX && ref.offset == UINT32_MAX;
}
template <class T> inline T YR_BITMASK_SIZE(T n) { return static_cast<T>(n / YR_BITMASK_SLOT_BITS + 1); }
inline size_t YR_BITARRAY_NCHARS(size_t bits) { return (bits + CHAR_BIT - 1) / CHAR_BIT; }
inline void YR_BITARRAY_SET(unsigned char* base, size_t bit) {
    base[bit / CHAR_BIT] = static_cast<unsigned char>(base[bit / CHAR_BIT] | (1u << (bit % CHAR_BIT)));
}
inline void YR_BITARRAY_UNSET(unsigned char* base, size_t bit) {
    base[bit / CHAR_BIT] = static_cast<unsigned char>(base[bit / CHAR_BIT] & ~(1u << (bit % CHAR_BIT)));
}
inline bool YR_BITARRAY_TEST(const unsigned char* base, size_t bit) {
    return (base[bit / CHAR_BIT] & (1u << (bit % CHAR_BIT))) != 0;
}
template <class T> inline bool YR_AC_INVALID_TRANSITION(::YR_AC_TRANSITION t, T c) {
    return (t & 0x1FF) != static_cast<::YR_AC_TRANSITION>(c);
}
template <class S, class C>
inline ::YR_AC_TRANSITION YR_AC_MAKE_TRANSITION(S state, C code) {
    return static_cast<::YR_AC_TRANSITION>((static_cast<::YR_AC_TRANSITION>(state) << YR_AC_SLOT_OFFSET_BITS) | code);
}
inline ::YR_AC_TRANSITION YR_AC_NEXT_STATE(::YR_AC_TRANSITION t) { return t >> YR_AC_SLOT_OFFSET_BITS; }
inline void yr_bitmask_set(unsigned long* mask, size_t i) {
    mask[i / YR_BITMASK_SLOT_BITS] |= 1UL << (i % YR_BITMASK_SLOT_BITS);
}
inline void yr_bitmask_clear(unsigned long* mask, size_t i) {
    mask[i / YR_BITMASK_SLOT_BITS] &= ~(1UL << (i % YR_BITMASK_SLOT_BITS));
}
template <size_t N> inline void yr_bitmask_clear_all(unsigned long (&mask)[N]) {
    for (auto& word : mask) word = 0;
}
inline bool yr_bitmask_is_set(const unsigned long* mask, size_t i) {
    return (mask[i / YR_BITMASK_SLOT_BITS] & (1UL << (i % YR_BITMASK_SLOT_BITS))) != 0;
}
inline bool yr_bitmask_is_not_set(const unsigned long* mask, size_t i) { return !yr_bitmask_is_set(mask, i); }
template <size_t N> inline void yr_bitmask_print(const unsigned long (&mask)[N]) {
    for (const auto word : mask) printf("%016lX\n", word);
}
template <class A, class B>
inline auto yr_min(A x, B y) { return x < y ? x : y; }
template <class A, class B>
inline auto yr_max(A x, B y) { return x > y ? x : y; }
inline ::YR_MEMORY_BLOCK* first_memory_block(::YR_SCAN_CONTEXT* context) {
    return context->iterator->first(context->iterator);
}
}  // namespace mcpplibs::mwrap::yara::macros

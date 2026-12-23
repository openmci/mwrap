// mcpplibs.mwrap.flecs.macros — the constants of Flecs as constants and its function-like macros as functions.
// Macros that take a type or paste a token stay macros: <mwrap/flecs/macros.hpp>.
module;
#include <cmath>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#ifndef FLECS_NO_CPP
#define FLECS_NO_CPP
#endif
#include <flecs.h>

namespace mwrap_flecs_capture {
inline constexpr auto value_ECS_ACCESS_VIOLATION = (ECS_ACCESS_VIOLATION);
inline constexpr auto value_ECS_ALERT_MAX_SEVERITY_FILTERS = (ECS_ALERT_MAX_SEVERITY_FILTERS);
inline constexpr auto value_ECS_ALREADY_DEFINED = (ECS_ALREADY_DEFINED);
inline constexpr auto value_ECS_ALREADY_IN_USE = (ECS_ALREADY_IN_USE);
inline constexpr auto value_ECS_BLACK = (ECS_BLACK);
inline constexpr auto value_ECS_BLUE = (ECS_BLUE);
inline constexpr auto value_ECS_BOLD = (ECS_BOLD);
#if defined(__clang__)
inline constexpr auto value_ECS_CLANG_VERSION = (ECS_CLANG_VERSION);
#endif
inline constexpr auto value_ECS_COLUMN_INDEX_OUT_OF_RANGE = (ECS_COLUMN_INDEX_OUT_OF_RANGE);
inline constexpr auto value_ECS_COLUMN_IS_NOT_SHARED = (ECS_COLUMN_IS_NOT_SHARED);
inline constexpr auto value_ECS_COLUMN_IS_SHARED = (ECS_COLUMN_IS_SHARED);
inline constexpr auto value_ECS_COLUMN_TYPE_MISMATCH = (ECS_COLUMN_TYPE_MISMATCH);
inline constexpr auto value_ECS_COMPONENT_MASK = (ECS_COMPONENT_MASK);
inline constexpr auto value_ECS_COMPONENT_NOT_REGISTERED = (ECS_COMPONENT_NOT_REGISTERED);
inline constexpr auto value_ECS_CONSTRAINT_VIOLATED = (ECS_CONSTRAINT_VIOLATED);
inline constexpr auto value_ECS_CYAN = (ECS_CYAN);
inline constexpr auto value_ECS_CYCLE_DETECTED = (ECS_CYCLE_DETECTED);
inline constexpr auto value_ECS_DOUBLE_FREE = (ECS_DOUBLE_FREE);
inline constexpr auto value_ECS_ENTITY_MASK = (ECS_ENTITY_MASK);
inline constexpr ::ecs_entity_to_json_desc_t value_ECS_ENTITY_TO_JSON_INIT = ECS_ENTITY_TO_JSON_INIT;
inline constexpr auto value_ECS_GENERATION_MASK = (ECS_GENERATION_MASK);
inline constexpr auto value_ECS_GREEN = (ECS_GREEN);
inline constexpr auto value_ECS_GREY = (ECS_GREY);
inline constexpr auto value_ECS_HTTP_HEADER_COUNT_MAX = (ECS_HTTP_HEADER_COUNT_MAX);
inline constexpr auto value_ECS_HTTP_QUERY_PARAM_COUNT_MAX = (ECS_HTTP_QUERY_PARAM_COUNT_MAX);
inline constexpr ::ecs_http_reply_t value_ECS_HTTP_REPLY_INIT = {200, {}, "OK", "application/json", {}};
inline constexpr auto value_ECS_ID_FLAGS_MASK = (ECS_ID_FLAGS_MASK);
inline constexpr auto value_ECS_INCONSISTENT_COMPONENT_ACTION = (ECS_INCONSISTENT_COMPONENT_ACTION);
inline constexpr auto value_ECS_INCONSISTENT_COMPONENT_ID = (ECS_INCONSISTENT_COMPONENT_ID);
inline constexpr auto value_ECS_INCONSISTENT_NAME = (ECS_INCONSISTENT_NAME);
inline constexpr auto value_ECS_INTERNAL_ERROR = (ECS_INTERNAL_ERROR);
inline constexpr auto value_ECS_INVALID_COMPONENT_ALIGNMENT = (ECS_INVALID_COMPONENT_ALIGNMENT);
inline constexpr auto value_ECS_INVALID_COMPONENT_SIZE = (ECS_INVALID_COMPONENT_SIZE);
inline constexpr auto value_ECS_INVALID_CONVERSION = (ECS_INVALID_CONVERSION);
inline constexpr auto value_ECS_INVALID_FROM_WORKER = (ECS_INVALID_FROM_WORKER);
inline constexpr auto value_ECS_INVALID_OPERATION = (ECS_INVALID_OPERATION);
inline constexpr auto value_ECS_INVALID_PARAMETER = (ECS_INVALID_PARAMETER);
inline constexpr auto value_ECS_INVALID_WHILE_READONLY = (ECS_INVALID_WHILE_READONLY);
inline constexpr ::ecs_iter_to_json_desc_t value_ECS_ITER_TO_JSON_INIT = ECS_ITER_TO_JSON_INIT;
inline constexpr auto value_ECS_LEAK_DETECTED = (ECS_LEAK_DETECTED);
inline constexpr auto value_ECS_LOCKED_STORAGE = (ECS_LOCKED_STORAGE);
inline constexpr auto value_ECS_MAGENTA = (ECS_MAGENTA);
inline constexpr auto value_ECS_MAX_COMPONENT_ID = (ECS_MAX_COMPONENT_ID);
inline constexpr auto value_ECS_MAX_RECURSION = (ECS_MAX_RECURSION);
inline constexpr auto value_ECS_MAX_TOKEN_SIZE = (ECS_MAX_TOKEN_SIZE);
inline constexpr auto value_ECS_MEMBER_DESC_CACHE_SIZE = (ECS_MEMBER_DESC_CACHE_SIZE);
inline constexpr auto value_ECS_META_MAX_SCOPE_DEPTH = (ECS_META_MAX_SCOPE_DEPTH);
inline constexpr auto value_ECS_MISSING_OS_API = (ECS_MISSING_OS_API);
inline constexpr auto value_ECS_MISSING_SYMBOL = (ECS_MISSING_SYMBOL);
inline constexpr auto value_ECS_MODULE_UNDEFINED = (ECS_MODULE_UNDEFINED);
inline constexpr auto value_ECS_NAME_IN_USE = (ECS_NAME_IN_USE);
inline constexpr auto value_ECS_NORMAL = (ECS_NORMAL);
inline constexpr auto value_ECS_OPERATION_FAILED = (ECS_OPERATION_FAILED);
inline constexpr auto value_ECS_OUT_OF_MEMORY = (ECS_OUT_OF_MEMORY);
inline constexpr auto value_ECS_OUT_OF_RANGE = (ECS_OUT_OF_RANGE);
inline constexpr auto value_ECS_RED = (ECS_RED);
inline constexpr auto value_ECS_REST_DEFAULT_PORT = (ECS_REST_DEFAULT_PORT);
inline constexpr auto value_ECS_ROW_FLAGS_MASK = (ECS_ROW_FLAGS_MASK);
inline constexpr auto value_ECS_ROW_MASK = (ECS_ROW_MASK);
inline constexpr auto value_ECS_STAT_WINDOW = (ECS_STAT_WINDOW);
inline constexpr ::ecs_strbuf_t value_ECS_STRBUF_INIT = {};
inline constexpr auto value_ECS_STRBUF_MAX_LIST_DEPTH = (ECS_STRBUF_MAX_LIST_DEPTH);
inline constexpr auto value_ECS_STRBUF_SMALL_STRING_SIZE = (ECS_STRBUF_SMALL_STRING_SIZE);
inline constexpr auto value_ECS_TABLE_MEMORY_HISTOGRAM_BUCKET_COUNT = (ECS_TABLE_MEMORY_HISTOGRAM_BUCKET_COUNT);
inline constexpr auto value_ECS_TABLE_MEMORY_HISTOGRAM_MAX_COUNT = (ECS_TABLE_MEMORY_HISTOGRAM_MAX_COUNT);
inline constexpr auto value_ECS_TYPE_HOOKS = (ECS_TYPE_HOOKS);
inline constexpr auto value_ECS_TYPE_HOOKS_ILLEGAL = (ECS_TYPE_HOOKS_ILLEGAL);
inline constexpr auto value_ECS_TYPE_HOOK_CMP = (ECS_TYPE_HOOK_CMP);
inline constexpr auto value_ECS_TYPE_HOOK_CMP_ILLEGAL = (ECS_TYPE_HOOK_CMP_ILLEGAL);
inline constexpr auto value_ECS_TYPE_HOOK_COPY = (ECS_TYPE_HOOK_COPY);
inline constexpr auto value_ECS_TYPE_HOOK_COPY_CTOR = (ECS_TYPE_HOOK_COPY_CTOR);
inline constexpr auto value_ECS_TYPE_HOOK_COPY_CTOR_ILLEGAL = (ECS_TYPE_HOOK_COPY_CTOR_ILLEGAL);
inline constexpr auto value_ECS_TYPE_HOOK_COPY_ILLEGAL = (ECS_TYPE_HOOK_COPY_ILLEGAL);
inline constexpr auto value_ECS_TYPE_HOOK_CTOR = (ECS_TYPE_HOOK_CTOR);
inline constexpr auto value_ECS_TYPE_HOOK_CTOR_ILLEGAL = (ECS_TYPE_HOOK_CTOR_ILLEGAL);
inline constexpr auto value_ECS_TYPE_HOOK_CTOR_MOVE_DTOR = (ECS_TYPE_HOOK_CTOR_MOVE_DTOR);
inline constexpr auto value_ECS_TYPE_HOOK_CTOR_MOVE_DTOR_ILLEGAL = (ECS_TYPE_HOOK_CTOR_MOVE_DTOR_ILLEGAL);
inline constexpr auto value_ECS_TYPE_HOOK_DTOR = (ECS_TYPE_HOOK_DTOR);
inline constexpr auto value_ECS_TYPE_HOOK_DTOR_ILLEGAL = (ECS_TYPE_HOOK_DTOR_ILLEGAL);
inline constexpr auto value_ECS_TYPE_HOOK_EQUALS = (ECS_TYPE_HOOK_EQUALS);
inline constexpr auto value_ECS_TYPE_HOOK_EQUALS_ILLEGAL = (ECS_TYPE_HOOK_EQUALS_ILLEGAL);
inline constexpr auto value_ECS_TYPE_HOOK_IN_USE = (ECS_TYPE_HOOK_IN_USE);
inline constexpr auto value_ECS_TYPE_HOOK_MOVE = (ECS_TYPE_HOOK_MOVE);
inline constexpr auto value_ECS_TYPE_HOOK_MOVE_CTOR = (ECS_TYPE_HOOK_MOVE_CTOR);
inline constexpr auto value_ECS_TYPE_HOOK_MOVE_CTOR_ILLEGAL = (ECS_TYPE_HOOK_MOVE_CTOR_ILLEGAL);
inline constexpr auto value_ECS_TYPE_HOOK_MOVE_DTOR = (ECS_TYPE_HOOK_MOVE_DTOR);
inline constexpr auto value_ECS_TYPE_HOOK_MOVE_DTOR_ILLEGAL = (ECS_TYPE_HOOK_MOVE_DTOR_ILLEGAL);
inline constexpr auto value_ECS_TYPE_HOOK_MOVE_ILLEGAL = (ECS_TYPE_HOOK_MOVE_ILLEGAL);
inline constexpr auto value_ECS_UNSUPPORTED = (ECS_UNSUPPORTED);
inline constexpr auto value_ECS_WHITE = (ECS_WHITE);
inline constexpr auto value_ECS_YELLOW = (ECS_YELLOW);
inline constexpr auto value_EcsAperiodicComponentMonitors = (EcsAperiodicComponentMonitors);
inline constexpr auto value_EcsAperiodicEmptyQueries = (EcsAperiodicEmptyQueries);
inline constexpr auto value_EcsCascade = (EcsCascade);
inline constexpr auto value_EcsDesc = (EcsDesc);
inline constexpr auto value_EcsEntityHasDontFragment = (EcsEntityHasDontFragment);
inline constexpr auto value_EcsEntityIsBase = (EcsEntityIsBase);
inline constexpr auto value_EcsEntityIsId = (EcsEntityIsId);
inline constexpr auto value_EcsEntityIsTarget = (EcsEntityIsTarget);
inline constexpr auto value_EcsEntityIsTraversable = (EcsEntityIsTraversable);
inline constexpr auto value_EcsEventNoOnSet = (EcsEventNoOnSet);
inline constexpr auto value_EcsEventTableOnly = (EcsEventTableOnly);
inline constexpr auto value_EcsFirstUserComponentId = (EcsFirstUserComponentId);
inline constexpr auto value_EcsFirstUserEntityId = (EcsFirstUserEntityId);
inline constexpr auto value_EcsIdCanToggle = (EcsIdCanToggle);
inline constexpr auto value_EcsIdDontFragment = (EcsIdDontFragment);
inline constexpr auto value_EcsIdEventMask = (EcsIdEventMask);
inline constexpr auto value_EcsIdExclusive = (EcsIdExclusive);
inline constexpr auto value_EcsIdHasBases = (EcsIdHasBases);
inline constexpr auto value_EcsIdHasDerived = (EcsIdHasDerived);
inline constexpr auto value_EcsIdHasOnAdd = (EcsIdHasOnAdd);
inline constexpr auto value_EcsIdHasOnRemove = (EcsIdHasOnRemove);
inline constexpr auto value_EcsIdHasOnSet = (EcsIdHasOnSet);
inline constexpr auto value_EcsIdHasOnTableCreate = (EcsIdHasOnTableCreate);
inline constexpr auto value_EcsIdHasOnTableDelete = (EcsIdHasOnTableDelete);
inline constexpr auto value_EcsIdHasUpNotify = (EcsIdHasUpNotify);
inline constexpr auto value_EcsIdInheritable = (EcsIdInheritable);
inline constexpr auto value_EcsIdIsTransitive = (EcsIdIsTransitive);
inline constexpr auto value_EcsIdMarkedForDelete = (EcsIdMarkedForDelete);
inline constexpr auto value_EcsIdMatchDontFragment = (EcsIdMatchDontFragment);
inline constexpr auto value_EcsIdOnDeleteDelete = (EcsIdOnDeleteDelete);
inline constexpr auto value_EcsIdOnDeleteMask = (EcsIdOnDeleteMask);
inline constexpr auto value_EcsIdOnDeletePanic = (EcsIdOnDeletePanic);
inline constexpr auto value_EcsIdOnDeleteRemove = (EcsIdOnDeleteRemove);
inline constexpr auto value_EcsIdOnDeleteTargetDelete = (EcsIdOnDeleteTargetDelete);
inline constexpr auto value_EcsIdOnDeleteTargetMask = (EcsIdOnDeleteTargetMask);
inline constexpr auto value_EcsIdOnDeleteTargetPanic = (EcsIdOnDeleteTargetPanic);
inline constexpr auto value_EcsIdOnDeleteTargetRemove = (EcsIdOnDeleteTargetRemove);
inline constexpr auto value_EcsIdOnInstantiateCopy = (EcsIdOnInstantiateCopy);
inline constexpr auto value_EcsIdOnInstantiateDontInherit = (EcsIdOnInstantiateDontInherit);
inline constexpr auto value_EcsIdOnInstantiateInherit = (EcsIdOnInstantiateInherit);
inline constexpr auto value_EcsIdOnInstantiateMask = (EcsIdOnInstantiateMask);
inline constexpr auto value_EcsIdOrderedChildren = (EcsIdOrderedChildren);
inline constexpr auto value_EcsIdPairIsTag = (EcsIdPairIsTag);
inline constexpr auto value_EcsIdPrefabChildren = (EcsIdPrefabChildren);
inline constexpr auto value_EcsIdSingleton = (EcsIdSingleton);
inline constexpr auto value_EcsIdSparse = (EcsIdSparse);
inline constexpr auto value_EcsIdTraversable = (EcsIdTraversable);
inline constexpr auto value_EcsIdWith = (EcsIdWith);
inline constexpr auto value_EcsIsEntity = (EcsIsEntity);
inline constexpr auto value_EcsIsName = (EcsIsName);
inline constexpr auto value_EcsIsVariable = (EcsIsVariable);
inline constexpr auto value_EcsIterCached = (EcsIterCached);
inline constexpr auto value_EcsIterComponentInheritance = (EcsIterComponentInheritance);
inline constexpr auto value_EcsIterCppEach = (EcsIterCppEach);
inline constexpr auto value_EcsIterFixedInChangeComputed = (EcsIterFixedInChangeComputed);
inline constexpr auto value_EcsIterFixedInChanged = (EcsIterFixedInChanged);
inline constexpr auto value_EcsIterHasCondSet = (EcsIterHasCondSet);
inline constexpr auto value_EcsIterIgnoreThis = (EcsIterIgnoreThis);
inline constexpr auto value_EcsIterImmutableCacheData = (EcsIterImmutableCacheData);
inline constexpr auto value_EcsIterIsValid = (EcsIterIsValid);
inline constexpr auto value_EcsIterMatchEmptyTables = (EcsIterMatchEmptyTables);
inline constexpr auto value_EcsIterNoData = (EcsIterNoData);
inline constexpr auto value_EcsIterNoResults = (EcsIterNoResults);
inline constexpr auto value_EcsIterOpCtxFini = (EcsIterOpCtxFini);
inline constexpr auto value_EcsIterOpCtxSplit = (EcsIterOpCtxSplit);
inline constexpr auto value_EcsIterProfile = (EcsIterProfile);
inline constexpr auto value_EcsIterSkip = (EcsIterSkip);
inline constexpr auto value_EcsIterTableOnly = (EcsIterTableOnly);
inline constexpr auto value_EcsIterTreeCached = (EcsIterTreeCached);
inline constexpr auto value_EcsIterTrivialCached = (EcsIterTrivialCached);
inline constexpr auto value_EcsIterTrivialChangeDetection = (EcsIterTrivialChangeDetection);
inline constexpr auto value_EcsIterTrivialSearch = (EcsIterTrivialSearch);
inline constexpr auto value_EcsIterTrivialSparse = (EcsIterTrivialSparse);
inline constexpr auto value_EcsIterTrivialTest = (EcsIterTrivialTest);
inline constexpr auto value_EcsNonTrivialIdInherit = (EcsNonTrivialIdInherit);
inline constexpr auto value_EcsNonTrivialIdNonFragmenting = (EcsNonTrivialIdNonFragmenting);
inline constexpr auto value_EcsNonTrivialIdSparse = (EcsNonTrivialIdSparse);
inline constexpr auto value_EcsObserverBypassQuery = (EcsObserverBypassQuery);
inline constexpr auto value_EcsObserverIsDisabled = (EcsObserverIsDisabled);
inline constexpr auto value_EcsObserverIsMonitor = (EcsObserverIsMonitor);
inline constexpr auto value_EcsObserverIsMulti = (EcsObserverIsMulti);
inline constexpr auto value_EcsObserverIsParentDisabled = (EcsObserverIsParentDisabled);
inline constexpr auto value_EcsObserverIsUpNotify = (EcsObserverIsUpNotify);
inline constexpr auto value_EcsObserverKeepAlive = (EcsObserverKeepAlive);
inline constexpr auto value_EcsObserverMatchDisabled = (EcsObserverMatchDisabled);
inline constexpr auto value_EcsObserverMatchPrefab = (EcsObserverMatchPrefab);
inline constexpr auto value_EcsObserverYieldOnCreate = (EcsObserverYieldOnCreate);
inline constexpr auto value_EcsObserverYieldOnDelete = (EcsObserverYieldOnDelete);
inline constexpr auto value_EcsOsApiHighResolutionTimer = (EcsOsApiHighResolutionTimer);
inline constexpr auto value_EcsOsApiLogWithColors = (EcsOsApiLogWithColors);
inline constexpr auto value_EcsOsApiLogWithTimeDelta = (EcsOsApiLogWithTimeDelta);
inline constexpr auto value_EcsOsApiLogWithTimeStamp = (EcsOsApiLogWithTimeStamp);
inline constexpr auto value_EcsQueryAllowUnresolvedByName = (EcsQueryAllowUnresolvedByName);
inline constexpr auto value_EcsQueryCacheWithFilter = (EcsQueryCacheWithFilter);
inline constexpr auto value_EcsQueryCacheYieldEmptyTables = (EcsQueryCacheYieldEmptyTables);
inline constexpr auto value_EcsQueryDetectChanges = (EcsQueryDetectChanges);
inline constexpr auto value_EcsQueryGroupByDesc = (EcsQueryGroupByDesc);
inline constexpr auto value_EcsQueryGroupByOrdered = (EcsQueryGroupByOrdered);
inline constexpr auto value_EcsQueryHasCacheable = (EcsQueryHasCacheable);
inline constexpr auto value_EcsQueryHasChangeDetection = (EcsQueryHasChangeDetection);
inline constexpr auto value_EcsQueryHasComponentInheritance = (EcsQueryHasComponentInheritance);
inline constexpr auto value_EcsQueryHasCondSet = (EcsQueryHasCondSet);
inline constexpr auto value_EcsQueryHasNonThisOutTerms = (EcsQueryHasNonThisOutTerms);
inline constexpr auto value_EcsQueryHasOutTerms = (EcsQueryHasOutTerms);
inline constexpr auto value_EcsQueryHasPred = (EcsQueryHasPred);
inline constexpr auto value_EcsQueryHasRefs = (EcsQueryHasRefs);
inline constexpr auto value_EcsQueryHasScopes = (EcsQueryHasScopes);
inline constexpr auto value_EcsQueryHasTableThisVar = (EcsQueryHasTableThisVar);
inline constexpr auto value_EcsQueryIsCacheable = (EcsQueryIsCacheable);
inline constexpr auto value_EcsQueryIsTrivial = (EcsQueryIsTrivial);
inline constexpr auto value_EcsQueryMatchDisabled = (EcsQueryMatchDisabled);
inline constexpr auto value_EcsQueryMatchEmptyTables = (EcsQueryMatchEmptyTables);
inline constexpr auto value_EcsQueryMatchNothing = (EcsQueryMatchNothing);
inline constexpr auto value_EcsQueryMatchOnlySelf = (EcsQueryMatchOnlySelf);
inline constexpr auto value_EcsQueryMatchOnlyThis = (EcsQueryMatchOnlyThis);
inline constexpr auto value_EcsQueryMatchPrefab = (EcsQueryMatchPrefab);
inline constexpr auto value_EcsQueryMatchThis = (EcsQueryMatchThis);
inline constexpr auto value_EcsQueryMatchWildcards = (EcsQueryMatchWildcards);
inline constexpr auto value_EcsQueryNested = (EcsQueryNested);
inline constexpr auto value_EcsQuerySelfTrivial = (EcsQuerySelfTrivial);
inline constexpr auto value_EcsQueryTableOnly = (EcsQueryTableOnly);
inline constexpr auto value_EcsQueryTrivialCache = (EcsQueryTrivialCache);
inline constexpr auto value_EcsQueryTrivialSparse = (EcsQueryTrivialSparse);
inline constexpr auto value_EcsQueryValid = (EcsQueryValid);
inline constexpr auto value_EcsSelf = (EcsSelf);
inline constexpr auto value_EcsTableAddEdgeFlags = (EcsTableAddEdgeFlags);
inline constexpr auto value_EcsTableEdgeDontFragment = (EcsTableEdgeDontFragment);
inline constexpr auto value_EcsTableEdgeFlags = (EcsTableEdgeFlags);
inline constexpr auto value_EcsTableEdgeReparent = (EcsTableEdgeReparent);
inline constexpr auto value_EcsTableEmpty = (EcsTableEmpty);
inline constexpr auto value_EcsTableHasAddActions = (EcsTableHasAddActions);
inline constexpr auto value_EcsTableHasBuiltins = (EcsTableHasBuiltins);
inline constexpr auto value_EcsTableHasChildOf = (EcsTableHasChildOf);
inline constexpr auto value_EcsTableHasCopy = (EcsTableHasCopy);
inline constexpr auto value_EcsTableHasCtors = (EcsTableHasCtors);
inline constexpr auto value_EcsTableHasDerived = (EcsTableHasDerived);
inline constexpr auto value_EcsTableHasDtors = (EcsTableHasDtors);
inline constexpr auto value_EcsTableHasIsA = (EcsTableHasIsA);
inline constexpr auto value_EcsTableHasLifecycle = (EcsTableHasLifecycle);
inline constexpr auto value_EcsTableHasModule = (EcsTableHasModule);
inline constexpr auto value_EcsTableHasMove = (EcsTableHasMove);
inline constexpr auto value_EcsTableHasName = (EcsTableHasName);
inline constexpr auto value_EcsTableHasOnAdd = (EcsTableHasOnAdd);
inline constexpr auto value_EcsTableHasOnRemove = (EcsTableHasOnRemove);
inline constexpr auto value_EcsTableHasOnSet = (EcsTableHasOnSet);
inline constexpr auto value_EcsTableHasOnTableCreate = (EcsTableHasOnTableCreate);
inline constexpr auto value_EcsTableHasOnTableDelete = (EcsTableHasOnTableDelete);
inline constexpr auto value_EcsTableHasOrderedChildren = (EcsTableHasOrderedChildren);
inline constexpr auto value_EcsTableHasOverrides = (EcsTableHasOverrides);
inline constexpr auto value_EcsTableHasPairs = (EcsTableHasPairs);
inline constexpr auto value_EcsTableHasParent = (EcsTableHasParent);
inline constexpr auto value_EcsTableHasRemoveActions = (EcsTableHasRemoveActions);
inline constexpr auto value_EcsTableHasSparse = (EcsTableHasSparse);
inline constexpr auto value_EcsTableHasToggle = (EcsTableHasToggle);
inline constexpr auto value_EcsTableHasTraversable = (EcsTableHasTraversable);
inline constexpr auto value_EcsTableHasUpNotify = (EcsTableHasUpNotify);
inline constexpr auto value_EcsTableIsComplex = (EcsTableIsComplex);
inline constexpr auto value_EcsTableIsDisabled = (EcsTableIsDisabled);
inline constexpr auto value_EcsTableIsPrefab = (EcsTableIsPrefab);
inline constexpr auto value_EcsTableMarkedForDelete = (EcsTableMarkedForDelete);
inline constexpr auto value_EcsTableNotEmpty = (EcsTableNotEmpty);
inline constexpr auto value_EcsTableNotQueryable = (EcsTableNotQueryable);
inline constexpr auto value_EcsTableOverrideDontFragment = (EcsTableOverrideDontFragment);
inline constexpr auto value_EcsTableRemoveActionFlags = (EcsTableRemoveActionFlags);
inline constexpr auto value_EcsTableRemoveEdgeFlags = (EcsTableRemoveEdgeFlags);
inline constexpr auto value_EcsTermDontFragment = (EcsTermDontFragment);
inline constexpr auto value_EcsTermIdInherited = (EcsTermIdInherited);
inline constexpr auto value_EcsTermIsCacheable = (EcsTermIsCacheable);
inline constexpr auto value_EcsTermIsMember = (EcsTermIsMember);
inline constexpr auto value_EcsTermIsOr = (EcsTermIsOr);
inline constexpr auto value_EcsTermIsScope = (EcsTermIsScope);
inline constexpr auto value_EcsTermIsSparse = (EcsTermIsSparse);
inline constexpr auto value_EcsTermIsToggle = (EcsTermIsToggle);
inline constexpr auto value_EcsTermIsTrivial = (EcsTermIsTrivial);
inline constexpr auto value_EcsTermMatchAny = (EcsTermMatchAny);
inline constexpr auto value_EcsTermMatchAnySrc = (EcsTermMatchAnySrc);
inline constexpr auto value_EcsTermNonFragmentingChildOf = (EcsTermNonFragmentingChildOf);
inline constexpr auto value_EcsTermRefFlags = (EcsTermRefFlags);
inline constexpr auto value_EcsTermReflexive = (EcsTermReflexive);
inline constexpr auto value_EcsTermTransitive = (EcsTermTransitive);
inline constexpr auto value_EcsTrav = (EcsTrav);
inline constexpr auto value_EcsTraverseFlags = (EcsTraverseFlags);
inline constexpr auto value_EcsUp = (EcsUp);
inline constexpr auto value_EcsWorldFini = (EcsWorldFini);
inline constexpr auto value_EcsWorldFrameInProgress = (EcsWorldFrameInProgress);
inline constexpr auto value_EcsWorldInit = (EcsWorldInit);
inline constexpr auto value_EcsWorldMeasureFrameTime = (EcsWorldMeasureFrameTime);
inline constexpr auto value_EcsWorldMeasureSystemTime = (EcsWorldMeasureSystemTime);
inline constexpr auto value_EcsWorldMultiThreaded = (EcsWorldMultiThreaded);
inline constexpr auto value_EcsWorldQuit = (EcsWorldQuit);
inline constexpr auto value_EcsWorldQuitWorkers = (EcsWorldQuitWorkers);
inline constexpr auto value_EcsWorldReadonly = (EcsWorldReadonly);
inline constexpr auto value_FLECS_DAG_DEPTH_MAX = (FLECS_DAG_DEPTH_MAX);
inline constexpr auto value_FLECS_ENTITY_PAGE_BITS = (FLECS_ENTITY_PAGE_BITS);
inline constexpr auto value_FLECS_EVENT_DESC_MAX = (FLECS_EVENT_DESC_MAX);
inline constexpr auto value_FLECS_HI_COMPONENT_ID = (FLECS_HI_COMPONENT_ID);
inline constexpr auto value_FLECS_HI_ID_RECORD_ID = (FLECS_HI_ID_RECORD_ID);
inline constexpr auto value_FLECS_ID_DESC_MAX = (FLECS_ID_DESC_MAX);
inline constexpr auto value_FLECS_QUERY_SCOPE_NESTING_MAX = (FLECS_QUERY_SCOPE_NESTING_MAX);
inline constexpr auto value_FLECS_QUERY_VARIABLE_COUNT_MAX = (FLECS_QUERY_VARIABLE_COUNT_MAX);
inline constexpr auto value_FLECS_SCRIPT_FUNCTION_ARGS_MAX = (FLECS_SCRIPT_FUNCTION_ARGS_MAX);
inline constexpr auto value_FLECS_SCRIPT_SHELL_HISTORY_SIZE = (FLECS_SCRIPT_SHELL_HISTORY_SIZE);
inline constexpr auto value_FLECS_SCRIPT_UNDO_MAX = (FLECS_SCRIPT_UNDO_MAX);
inline constexpr auto value_FLECS_SCRIPT_VECTOR_FUNCTION_COUNT = (FLECS_SCRIPT_VECTOR_FUNCTION_COUNT);
inline constexpr auto value_FLECS_SPARSE_PAGE_BITS = (FLECS_SPARSE_PAGE_BITS);
inline constexpr auto value_FLECS_SPARSE_PAGE_SIZE = (FLECS_SPARSE_PAGE_SIZE);
inline constexpr auto value_FLECS_STACK_PAGE_OFFSET = (FLECS_STACK_PAGE_OFFSET);
inline constexpr auto value_FLECS_STACK_PAGE_SIZE = (FLECS_STACK_PAGE_SIZE);
inline constexpr auto value_FLECS_TERM_ARG_COUNT_MAX = (FLECS_TERM_ARG_COUNT_MAX);
inline constexpr auto value_FLECS_TERM_COUNT_MAX = (FLECS_TERM_COUNT_MAX);
inline constexpr auto value_FLECS_TREE_SPAWNER_DEPTH_CACHE_SIZE = (FLECS_TREE_SPAWNER_DEPTH_CACHE_SIZE);
inline constexpr auto value_FLECS_VERSION = (FLECS_VERSION);
inline constexpr auto value_FLECS_VERSION_MAJOR = (FLECS_VERSION_MAJOR);
inline constexpr auto value_FLECS_VERSION_MINOR = (FLECS_VERSION_MINOR);
inline constexpr auto value_FLECS_VERSION_PATCH = (FLECS_VERSION_PATCH);
using value_ecs_float_t = ecs_float_t;
using value_ecs_ftime_t = ecs_ftime_t;
inline constexpr auto value_ecs_observer_t_magic = (ecs_observer_t_magic);
inline constexpr auto value_ecs_query_t_magic = (ecs_query_t_magic);
inline constexpr auto value_ecs_stage_t_magic = (ecs_stage_t_magic);
using value_ecs_termset_t = ecs_termset_t;
inline constexpr auto value_ecs_world_t_magic = (ecs_world_t_magic);
}  // namespace mwrap_flecs_capture

#undef ECS_ACCESS_VIOLATION
#undef ECS_ALERT_MAX_SEVERITY_FILTERS
#undef ECS_ALREADY_DEFINED
#undef ECS_ALREADY_IN_USE
#undef ECS_BITMASK_ECS_META_IMPL
#undef ECS_BLACK
#undef ECS_BLUE
#undef ECS_BOLD
#undef ECS_CLANG_VERSION
#undef ECS_COLUMN_INDEX_OUT_OF_RANGE
#undef ECS_COLUMN_IS_NOT_SHARED
#undef ECS_COLUMN_IS_SHARED
#undef ECS_COLUMN_TYPE_MISMATCH
#undef ECS_COMPONENT_MASK
#undef ECS_COMPONENT_NOT_REGISTERED
#undef ECS_CONSTRAINT_VIOLATED
#undef ECS_CYAN
#undef ECS_CYCLE_DETECTED
#undef ECS_DOUBLE_FREE
#undef ECS_ENTITY_MASK
#undef ECS_ENTITY_TO_JSON_INIT
#undef ECS_ENUM_ECS_META_IMPL
#undef ECS_GENERATION_MASK
#undef ECS_GREEN
#undef ECS_GREY
#undef ECS_HTTP_HEADER_COUNT_MAX
#undef ECS_HTTP_QUERY_PARAM_COUNT_MAX
#undef ECS_HTTP_REPLY_INIT
#undef ECS_ID_FLAGS_MASK
#undef ECS_INCONSISTENT_COMPONENT_ACTION
#undef ECS_INCONSISTENT_COMPONENT_ID
#undef ECS_INCONSISTENT_NAME
#undef ECS_INTERNAL_ERROR
#undef ECS_INVALID_COMPONENT_ALIGNMENT
#undef ECS_INVALID_COMPONENT_SIZE
#undef ECS_INVALID_CONVERSION
#undef ECS_INVALID_FROM_WORKER
#undef ECS_INVALID_OPERATION
#undef ECS_INVALID_PARAMETER
#undef ECS_INVALID_WHILE_READONLY
#undef ECS_ITER_TO_JSON_INIT
#undef ECS_LEAK_DETECTED
#undef ECS_LOCKED_STORAGE
#undef ECS_MAGENTA
#undef ECS_MAX_COMPONENT_ID
#undef ECS_MAX_RECURSION
#undef ECS_MAX_TOKEN_SIZE
#undef ECS_MEMBER_DESC_CACHE_SIZE
#undef ECS_META_MAX_SCOPE_DEPTH
#undef ECS_MISSING_OS_API
#undef ECS_MISSING_SYMBOL
#undef ECS_MODULE_UNDEFINED
#undef ECS_NAME_IN_USE
#undef ECS_NORETURN
#undef ECS_NORMAL
#undef ECS_OPERATION_FAILED
#undef ECS_OUT_OF_MEMORY
#undef ECS_OUT_OF_RANGE
#undef ECS_RED
#undef ECS_REST_DEFAULT_PORT
#undef ECS_ROW_FLAGS_MASK
#undef ECS_ROW_MASK
#undef ECS_STAT_WINDOW
#undef ECS_STRBUF_INIT
#undef ECS_STRBUF_MAX_LIST_DEPTH
#undef ECS_STRBUF_SMALL_STRING_SIZE
#undef ECS_STRUCT_ECS_META_IMPL
#undef ECS_TABLE_MEMORY_HISTOGRAM_BUCKET_COUNT
#undef ECS_TABLE_MEMORY_HISTOGRAM_MAX_COUNT
#undef ECS_TAG_DECLARE
#undef ECS_TYPE_HOOKS
#undef ECS_TYPE_HOOKS_ILLEGAL
#undef ECS_TYPE_HOOK_CMP
#undef ECS_TYPE_HOOK_CMP_ILLEGAL
#undef ECS_TYPE_HOOK_COPY
#undef ECS_TYPE_HOOK_COPY_CTOR
#undef ECS_TYPE_HOOK_COPY_CTOR_ILLEGAL
#undef ECS_TYPE_HOOK_COPY_ILLEGAL
#undef ECS_TYPE_HOOK_CTOR
#undef ECS_TYPE_HOOK_CTOR_ILLEGAL
#undef ECS_TYPE_HOOK_CTOR_MOVE_DTOR
#undef ECS_TYPE_HOOK_CTOR_MOVE_DTOR_ILLEGAL
#undef ECS_TYPE_HOOK_DTOR
#undef ECS_TYPE_HOOK_DTOR_ILLEGAL
#undef ECS_TYPE_HOOK_EQUALS
#undef ECS_TYPE_HOOK_EQUALS_ILLEGAL
#undef ECS_TYPE_HOOK_IN_USE
#undef ECS_TYPE_HOOK_MOVE
#undef ECS_TYPE_HOOK_MOVE_CTOR
#undef ECS_TYPE_HOOK_MOVE_CTOR_ILLEGAL
#undef ECS_TYPE_HOOK_MOVE_DTOR
#undef ECS_TYPE_HOOK_MOVE_DTOR_ILLEGAL
#undef ECS_TYPE_HOOK_MOVE_ILLEGAL
#undef ECS_UNSUPPORTED
#undef ECS_WHITE
#undef ECS_YELLOW
#undef EcsAperiodicComponentMonitors
#undef EcsAperiodicEmptyQueries
#undef EcsCascade
#undef EcsDesc
#undef EcsEntityHasDontFragment
#undef EcsEntityIsBase
#undef EcsEntityIsId
#undef EcsEntityIsTarget
#undef EcsEntityIsTraversable
#undef EcsEventNoOnSet
#undef EcsEventTableOnly
#undef EcsFirstUserComponentId
#undef EcsFirstUserEntityId
#undef EcsIdCanToggle
#undef EcsIdDontFragment
#undef EcsIdEventMask
#undef EcsIdExclusive
#undef EcsIdHasBases
#undef EcsIdHasDerived
#undef EcsIdHasOnAdd
#undef EcsIdHasOnRemove
#undef EcsIdHasOnSet
#undef EcsIdHasOnTableCreate
#undef EcsIdHasOnTableDelete
#undef EcsIdHasUpNotify
#undef EcsIdInheritable
#undef EcsIdIsTransitive
#undef EcsIdMarkedForDelete
#undef EcsIdMatchDontFragment
#undef EcsIdOnDeleteDelete
#undef EcsIdOnDeleteMask
#undef EcsIdOnDeletePanic
#undef EcsIdOnDeleteRemove
#undef EcsIdOnDeleteTargetDelete
#undef EcsIdOnDeleteTargetMask
#undef EcsIdOnDeleteTargetPanic
#undef EcsIdOnDeleteTargetRemove
#undef EcsIdOnInstantiateCopy
#undef EcsIdOnInstantiateDontInherit
#undef EcsIdOnInstantiateInherit
#undef EcsIdOnInstantiateMask
#undef EcsIdOrderedChildren
#undef EcsIdPairIsTag
#undef EcsIdPrefabChildren
#undef EcsIdSingleton
#undef EcsIdSparse
#undef EcsIdTraversable
#undef EcsIdWith
#undef EcsIsEntity
#undef EcsIsName
#undef EcsIsVariable
#undef EcsIterCached
#undef EcsIterComponentInheritance
#undef EcsIterCppEach
#undef EcsIterFixedInChangeComputed
#undef EcsIterFixedInChanged
#undef EcsIterHasCondSet
#undef EcsIterIgnoreThis
#undef EcsIterImmutableCacheData
#undef EcsIterIsValid
#undef EcsIterMatchEmptyTables
#undef EcsIterNoData
#undef EcsIterNoResults
#undef EcsIterOpCtxFini
#undef EcsIterOpCtxSplit
#undef EcsIterProfile
#undef EcsIterSkip
#undef EcsIterTableOnly
#undef EcsIterTreeCached
#undef EcsIterTrivialCached
#undef EcsIterTrivialChangeDetection
#undef EcsIterTrivialSearch
#undef EcsIterTrivialSparse
#undef EcsIterTrivialTest
#undef EcsLastInternalComponentId
#undef EcsNonTrivialIdInherit
#undef EcsNonTrivialIdNonFragmenting
#undef EcsNonTrivialIdSparse
#undef EcsObserverBypassQuery
#undef EcsObserverIsDisabled
#undef EcsObserverIsMonitor
#undef EcsObserverIsMulti
#undef EcsObserverIsParentDisabled
#undef EcsObserverIsUpNotify
#undef EcsObserverKeepAlive
#undef EcsObserverMatchDisabled
#undef EcsObserverMatchPrefab
#undef EcsObserverYieldOnCreate
#undef EcsObserverYieldOnDelete
#undef EcsOsApiHighResolutionTimer
#undef EcsOsApiLogWithColors
#undef EcsOsApiLogWithTimeDelta
#undef EcsOsApiLogWithTimeStamp
#undef EcsQueryAllowUnresolvedByName
#undef EcsQueryCacheWithFilter
#undef EcsQueryCacheYieldEmptyTables
#undef EcsQueryDetectChanges
#undef EcsQueryGroupByDesc
#undef EcsQueryGroupByOrdered
#undef EcsQueryHasCacheable
#undef EcsQueryHasChangeDetection
#undef EcsQueryHasComponentInheritance
#undef EcsQueryHasCondSet
#undef EcsQueryHasNonThisOutTerms
#undef EcsQueryHasOutTerms
#undef EcsQueryHasPred
#undef EcsQueryHasRefs
#undef EcsQueryHasScopes
#undef EcsQueryHasTableThisVar
#undef EcsQueryIsCacheable
#undef EcsQueryIsTrivial
#undef EcsQueryMatchDisabled
#undef EcsQueryMatchEmptyTables
#undef EcsQueryMatchNothing
#undef EcsQueryMatchOnlySelf
#undef EcsQueryMatchOnlyThis
#undef EcsQueryMatchPrefab
#undef EcsQueryMatchThis
#undef EcsQueryMatchWildcards
#undef EcsQueryNested
#undef EcsQuerySelfTrivial
#undef EcsQueryTableOnly
#undef EcsQueryTrivialCache
#undef EcsQueryTrivialSparse
#undef EcsQueryValid
#undef EcsSelf
#undef EcsTableAddEdgeFlags
#undef EcsTableEdgeDontFragment
#undef EcsTableEdgeFlags
#undef EcsTableEdgeReparent
#undef EcsTableEmpty
#undef EcsTableHasAddActions
#undef EcsTableHasBuiltins
#undef EcsTableHasChildOf
#undef EcsTableHasCopy
#undef EcsTableHasCtors
#undef EcsTableHasDerived
#undef EcsTableHasDtors
#undef EcsTableHasIsA
#undef EcsTableHasLifecycle
#undef EcsTableHasModule
#undef EcsTableHasMove
#undef EcsTableHasName
#undef EcsTableHasOnAdd
#undef EcsTableHasOnRemove
#undef EcsTableHasOnSet
#undef EcsTableHasOnTableCreate
#undef EcsTableHasOnTableDelete
#undef EcsTableHasOrderedChildren
#undef EcsTableHasOverrides
#undef EcsTableHasPairs
#undef EcsTableHasParent
#undef EcsTableHasRemoveActions
#undef EcsTableHasSparse
#undef EcsTableHasToggle
#undef EcsTableHasTraversable
#undef EcsTableHasUpNotify
#undef EcsTableIsComplex
#undef EcsTableIsDisabled
#undef EcsTableIsPrefab
#undef EcsTableMarkedForDelete
#undef EcsTableNotEmpty
#undef EcsTableNotQueryable
#undef EcsTableOverrideDontFragment
#undef EcsTableRemoveActionFlags
#undef EcsTableRemoveEdgeFlags
#undef EcsTermDontFragment
#undef EcsTermIdInherited
#undef EcsTermIsCacheable
#undef EcsTermIsMember
#undef EcsTermIsOr
#undef EcsTermIsScope
#undef EcsTermIsSparse
#undef EcsTermIsToggle
#undef EcsTermIsTrivial
#undef EcsTermMatchAny
#undef EcsTermMatchAnySrc
#undef EcsTermNonFragmentingChildOf
#undef EcsTermRefFlags
#undef EcsTermReflexive
#undef EcsTermTransitive
#undef EcsTrav
#undef EcsTraverseFlags
#undef EcsUp
#undef EcsWorldFini
#undef EcsWorldFrameInProgress
#undef EcsWorldInit
#undef EcsWorldMeasureFrameTime
#undef EcsWorldMeasureSystemTime
#undef EcsWorldMultiThreaded
#undef EcsWorldQuit
#undef EcsWorldQuitWorkers
#undef EcsWorldReadonly
#undef FLECS_ALWAYS_INLINE
#undef FLECS_DAG_DEPTH_MAX
#undef FLECS_DBG_API
#undef FLECS_ENTITY_PAGE_BITS
#undef FLECS_EVENT_DESC_MAX
#undef FLECS_HI_COMPONENT_ID
#undef FLECS_HI_ID_RECORD_ID
#undef FLECS_ID_DESC_MAX
#undef FLECS_NOINLINE
#undef FLECS_QUERY_SCOPE_NESTING_MAX
#undef FLECS_QUERY_VARIABLE_COUNT_MAX
#undef FLECS_SCRIPT_FUNCTION_ARGS_MAX
#undef FLECS_SCRIPT_SHELL_HISTORY_SIZE
#undef FLECS_SCRIPT_UNDO_MAX
#undef FLECS_SCRIPT_VECTOR_FUNCTION_COUNT
#undef FLECS_SPARSE_PAGE_BITS
#undef FLECS_SPARSE_PAGE_SIZE
#undef FLECS_STACK_PAGE_OFFSET
#undef FLECS_STACK_PAGE_SIZE
#undef FLECS_TERM_ARG_COUNT_MAX
#undef FLECS_TERM_COUNT_MAX
#undef FLECS_TREE_SPAWNER_DEPTH_CACHE_SIZE
#undef FLECS_VERSION
#undef FLECS_VERSION_MAJOR
#undef FLECS_VERSION_MINOR
#undef FLECS_VERSION_PATCH
#undef ecs_dbg
#undef ecs_dummy_check
#undef ecs_float_t
#undef ecs_ftime_t
#undef ecs_observer_t_magic
#undef ecs_pair_relation
#undef ecs_pair_target
#undef ecs_query_t_magic
#undef ecs_stage_t_magic
#undef ecs_termset_t
#undef ecs_world_t_magic

#undef ECS_ALIGN
#undef ECS_BIT_CLEAR
#undef ECS_BIT_CLEAR16
#undef ECS_BIT_CLEARN
#undef ECS_BIT_COND
#undef ECS_BIT_COND16
#undef ECS_BIT_CONDN
#undef ECS_BIT_IS_SET
#undef ECS_BIT_SET
#undef ECS_BIT_SETN
#undef ECS_ELEM
#undef ECS_EQ
#undef ECS_EQZERO
#undef ECS_GENERATION
#undef ECS_GENERATION_INC
#undef ECS_HAS_RELATION
#undef ECS_ID_ON_DELETE
#undef ECS_ID_ON_DELETE_FLAG
#undef ECS_ID_ON_DELETE_TARGET
#undef ECS_ID_ON_DELETE_TARGET_FLAG
#undef ECS_ID_ON_INSTANTIATE
#undef ECS_ID_ON_INSTANTIATE_FLAG
#undef ECS_IS_PAIR
#undef ECS_IS_VALUE_PAIR
#undef ECS_MAX
#undef ECS_MIN
#undef ECS_NEQ
#undef ECS_NEQZERO
#undef ECS_OFFSET
#undef ECS_PAIR_FIRST
#undef ECS_PAIR_SECOND
#undef ECS_RECORD_TO_ROW
#undef ECS_RECORD_TO_ROW_FLAGS
#undef ECS_ROW_TO_RECORD
#undef ECS_TABLE_LOCK
#undef ECS_TABLE_UNLOCK
#undef ECS_TERMSET_CLEAR
#undef ECS_TERMSET_COND
#undef ECS_TERMSET_SET
#undef ECS_TERM_REF_FLAGS
#undef ECS_TERM_REF_ID
#undef FLECS_SPARSE_OFFSET
#undef FLECS_SPARSE_PAGE
#undef ecs_add_fullpath
#undef ecs_add_pair
#undef ecs_add_path
#undef ecs_alert
#undef ecs_array
#undef ecs_async_function
#undef ecs_async_method
#undef ecs_auto_override_pair
#undef ecs_bitmask
#undef ecs_childof
#undef ecs_component
#undef ecs_const_var
#undef ecs_dependson
#undef ecs_each_pair
#undef ecs_entity
#undef ecs_entity_t_comb
#undef ecs_entity_t_hi
#undef ecs_entity_t_lo
#undef ecs_enum
#undef ecs_err_
#undef ecs_fatal_
#undef ecs_function
#undef ecs_get_path
#undef ecs_get_path_buf
#undef ecs_get_path_from
#undef ecs_has_pair
#undef ecs_isa
#undef ecs_log_pop
#undef ecs_log_pop_1
#undef ecs_log_pop_2
#undef ecs_log_pop_3
#undef ecs_log_push
#undef ecs_log_push_1
#undef ecs_log_push_2
#undef ecs_log_push_3
#undef ecs_lookup_from
#undef ecs_map_count
#undef ecs_map_get_ptr
#undef ecs_map_insert_ptr
#undef ecs_map_is_init
#undef ecs_map_key
#undef ecs_map_ptr
#undef ecs_map_remove_ptr
#undef ecs_map_type
#undef ecs_map_value
#undef ecs_method
#undef ecs_metric
#undef ecs_modified_pair
#undef ecs_mut_var
#undef ecs_new_from_path
#undef ecs_new_w_pair
#undef ecs_observer
#undef ecs_opaque
#undef ecs_os_abort
#undef ecs_os_adec
#undef ecs_os_ainc
#undef ecs_os_calloc
#undef ecs_os_cond_broadcast
#undef ecs_os_cond_free
#undef ecs_os_cond_new
#undef ecs_os_cond_signal
#undef ecs_os_cond_wait
#undef ecs_os_dec
#undef ecs_os_dlclose
#undef ecs_os_dlopen
#undef ecs_os_dlproc
#undef ecs_os_fclose
#undef ecs_os_fopen
#undef ecs_os_fread
#undef ecs_os_free
#undef ecs_os_fwrite
#undef ecs_os_get_time
#undef ecs_os_inc
#undef ecs_os_isinf
#undef ecs_os_isnan
#undef ecs_os_ladec
#undef ecs_os_lainc
#undef ecs_os_ldec
#undef ecs_os_linc
#undef ecs_os_malloc
#undef ecs_os_memcmp
#undef ecs_os_memcpy
#undef ecs_os_memmove
#undef ecs_os_memset
#undef ecs_os_mkdir
#undef ecs_os_module_to_dl
#undef ecs_os_module_to_etc
#undef ecs_os_mutex_free
#undef ecs_os_mutex_lock
#undef ecs_os_mutex_new
#undef ecs_os_mutex_unlock
#undef ecs_os_now
#undef ecs_os_perf_trace_pop
#undef ecs_os_perf_trace_push
#undef ecs_os_realloc
#undef ecs_os_remove
#undef ecs_os_rmdir
#undef ecs_os_sleep
#undef ecs_os_snprintf
#undef ecs_os_strcat
#undef ecs_os_strcmp
#undef ecs_os_strcpy
#undef ecs_os_strdup
#undef ecs_os_strlen
#undef ecs_os_strncmp
#undef ecs_os_strncpy
#undef ecs_os_task_join
#undef ecs_os_task_new
#undef ecs_os_thread_join
#undef ecs_os_thread_new
#undef ecs_os_thread_self
#undef ecs_os_vsnprintf
#undef ecs_os_zeromem
#undef ecs_owns_pair
#undef ecs_pair
#undef ecs_pair_first
#undef ecs_pair_second
#undef ecs_parser_error
#undef ecs_parser_errorv
#undef ecs_parser_warning
#undef ecs_parser_warningv
#undef ecs_pipeline
#undef ecs_primitive
#undef ecs_quantity
#undef ecs_query
#undef ecs_remove_pair
#undef ecs_script
#undef ecs_should_log_1
#undef ecs_should_log_2
#undef ecs_should_log_3
#undef ecs_strbuf_appendlit
#undef ecs_strbuf_list_appendlit
#undef ecs_struct
#undef ecs_system
#undef ecs_trace_
#undef ecs_unit
#undef ecs_unit_prefix
#undef ecs_value_pair
#undef ecs_vector
#undef ecs_warn_
#undef ecs_with
#undef flecs_allocator
#undef flecs_hm_bucket_key
#undef flecs_hm_bucket_value
#undef flecs_poly_claim
#undef flecs_poly_id
#undef flecs_poly_release

export module mcpplibs.mwrap.flecs.macros;

export namespace mcpplibs::mwrap::flecs::macros {
inline constexpr auto ECS_ACCESS_VIOLATION = mwrap_flecs_capture::value_ECS_ACCESS_VIOLATION;
inline constexpr auto ECS_ALERT_MAX_SEVERITY_FILTERS = mwrap_flecs_capture::value_ECS_ALERT_MAX_SEVERITY_FILTERS;
inline constexpr auto ECS_ALREADY_DEFINED = mwrap_flecs_capture::value_ECS_ALREADY_DEFINED;
inline constexpr auto ECS_ALREADY_IN_USE = mwrap_flecs_capture::value_ECS_ALREADY_IN_USE;
inline constexpr auto ECS_BLACK = mwrap_flecs_capture::value_ECS_BLACK;
inline constexpr auto ECS_BLUE = mwrap_flecs_capture::value_ECS_BLUE;
inline constexpr auto ECS_BOLD = mwrap_flecs_capture::value_ECS_BOLD;
#if defined(__clang__)
inline constexpr auto ECS_CLANG_VERSION = mwrap_flecs_capture::value_ECS_CLANG_VERSION;
#endif
inline constexpr auto ECS_COLUMN_INDEX_OUT_OF_RANGE = mwrap_flecs_capture::value_ECS_COLUMN_INDEX_OUT_OF_RANGE;
inline constexpr auto ECS_COLUMN_IS_NOT_SHARED = mwrap_flecs_capture::value_ECS_COLUMN_IS_NOT_SHARED;
inline constexpr auto ECS_COLUMN_IS_SHARED = mwrap_flecs_capture::value_ECS_COLUMN_IS_SHARED;
inline constexpr auto ECS_COLUMN_TYPE_MISMATCH = mwrap_flecs_capture::value_ECS_COLUMN_TYPE_MISMATCH;
inline constexpr auto ECS_COMPONENT_MASK = mwrap_flecs_capture::value_ECS_COMPONENT_MASK;
inline constexpr auto ECS_COMPONENT_NOT_REGISTERED = mwrap_flecs_capture::value_ECS_COMPONENT_NOT_REGISTERED;
inline constexpr auto ECS_CONSTRAINT_VIOLATED = mwrap_flecs_capture::value_ECS_CONSTRAINT_VIOLATED;
inline constexpr auto ECS_CYAN = mwrap_flecs_capture::value_ECS_CYAN;
inline constexpr auto ECS_CYCLE_DETECTED = mwrap_flecs_capture::value_ECS_CYCLE_DETECTED;
inline constexpr auto ECS_DOUBLE_FREE = mwrap_flecs_capture::value_ECS_DOUBLE_FREE;
inline constexpr auto ECS_ENTITY_MASK = mwrap_flecs_capture::value_ECS_ENTITY_MASK;
inline constexpr auto ECS_ENTITY_TO_JSON_INIT = mwrap_flecs_capture::value_ECS_ENTITY_TO_JSON_INIT;
inline constexpr auto ECS_GENERATION_MASK = mwrap_flecs_capture::value_ECS_GENERATION_MASK;
inline constexpr auto ECS_GREEN = mwrap_flecs_capture::value_ECS_GREEN;
inline constexpr auto ECS_GREY = mwrap_flecs_capture::value_ECS_GREY;
inline constexpr auto ECS_HTTP_HEADER_COUNT_MAX = mwrap_flecs_capture::value_ECS_HTTP_HEADER_COUNT_MAX;
inline constexpr auto ECS_HTTP_QUERY_PARAM_COUNT_MAX = mwrap_flecs_capture::value_ECS_HTTP_QUERY_PARAM_COUNT_MAX;
inline constexpr auto ECS_HTTP_REPLY_INIT = mwrap_flecs_capture::value_ECS_HTTP_REPLY_INIT;
inline constexpr auto ECS_ID_FLAGS_MASK = mwrap_flecs_capture::value_ECS_ID_FLAGS_MASK;
inline constexpr auto ECS_INCONSISTENT_COMPONENT_ACTION = mwrap_flecs_capture::value_ECS_INCONSISTENT_COMPONENT_ACTION;
inline constexpr auto ECS_INCONSISTENT_COMPONENT_ID = mwrap_flecs_capture::value_ECS_INCONSISTENT_COMPONENT_ID;
inline constexpr auto ECS_INCONSISTENT_NAME = mwrap_flecs_capture::value_ECS_INCONSISTENT_NAME;
inline constexpr auto ECS_INTERNAL_ERROR = mwrap_flecs_capture::value_ECS_INTERNAL_ERROR;
inline constexpr auto ECS_INVALID_COMPONENT_ALIGNMENT = mwrap_flecs_capture::value_ECS_INVALID_COMPONENT_ALIGNMENT;
inline constexpr auto ECS_INVALID_COMPONENT_SIZE = mwrap_flecs_capture::value_ECS_INVALID_COMPONENT_SIZE;
inline constexpr auto ECS_INVALID_CONVERSION = mwrap_flecs_capture::value_ECS_INVALID_CONVERSION;
inline constexpr auto ECS_INVALID_FROM_WORKER = mwrap_flecs_capture::value_ECS_INVALID_FROM_WORKER;
inline constexpr auto ECS_INVALID_OPERATION = mwrap_flecs_capture::value_ECS_INVALID_OPERATION;
inline constexpr auto ECS_INVALID_PARAMETER = mwrap_flecs_capture::value_ECS_INVALID_PARAMETER;
inline constexpr auto ECS_INVALID_WHILE_READONLY = mwrap_flecs_capture::value_ECS_INVALID_WHILE_READONLY;
inline constexpr auto ECS_ITER_TO_JSON_INIT = mwrap_flecs_capture::value_ECS_ITER_TO_JSON_INIT;
inline constexpr auto ECS_LEAK_DETECTED = mwrap_flecs_capture::value_ECS_LEAK_DETECTED;
inline constexpr auto ECS_LOCKED_STORAGE = mwrap_flecs_capture::value_ECS_LOCKED_STORAGE;
inline constexpr auto ECS_MAGENTA = mwrap_flecs_capture::value_ECS_MAGENTA;
inline constexpr auto ECS_MAX_COMPONENT_ID = mwrap_flecs_capture::value_ECS_MAX_COMPONENT_ID;
inline constexpr auto ECS_MAX_RECURSION = mwrap_flecs_capture::value_ECS_MAX_RECURSION;
inline constexpr auto ECS_MAX_TOKEN_SIZE = mwrap_flecs_capture::value_ECS_MAX_TOKEN_SIZE;
inline constexpr auto ECS_MEMBER_DESC_CACHE_SIZE = mwrap_flecs_capture::value_ECS_MEMBER_DESC_CACHE_SIZE;
inline constexpr auto ECS_META_MAX_SCOPE_DEPTH = mwrap_flecs_capture::value_ECS_META_MAX_SCOPE_DEPTH;
inline constexpr auto ECS_MISSING_OS_API = mwrap_flecs_capture::value_ECS_MISSING_OS_API;
inline constexpr auto ECS_MISSING_SYMBOL = mwrap_flecs_capture::value_ECS_MISSING_SYMBOL;
inline constexpr auto ECS_MODULE_UNDEFINED = mwrap_flecs_capture::value_ECS_MODULE_UNDEFINED;
inline constexpr auto ECS_NAME_IN_USE = mwrap_flecs_capture::value_ECS_NAME_IN_USE;
inline constexpr auto ECS_NORMAL = mwrap_flecs_capture::value_ECS_NORMAL;
inline constexpr auto ECS_OPERATION_FAILED = mwrap_flecs_capture::value_ECS_OPERATION_FAILED;
inline constexpr auto ECS_OUT_OF_MEMORY = mwrap_flecs_capture::value_ECS_OUT_OF_MEMORY;
inline constexpr auto ECS_OUT_OF_RANGE = mwrap_flecs_capture::value_ECS_OUT_OF_RANGE;
inline constexpr auto ECS_RED = mwrap_flecs_capture::value_ECS_RED;
inline constexpr auto ECS_REST_DEFAULT_PORT = mwrap_flecs_capture::value_ECS_REST_DEFAULT_PORT;
inline constexpr auto ECS_ROW_FLAGS_MASK = mwrap_flecs_capture::value_ECS_ROW_FLAGS_MASK;
inline constexpr auto ECS_ROW_MASK = mwrap_flecs_capture::value_ECS_ROW_MASK;
inline constexpr auto ECS_STAT_WINDOW = mwrap_flecs_capture::value_ECS_STAT_WINDOW;
inline constexpr auto ECS_STRBUF_INIT = mwrap_flecs_capture::value_ECS_STRBUF_INIT;
inline constexpr auto ECS_STRBUF_MAX_LIST_DEPTH = mwrap_flecs_capture::value_ECS_STRBUF_MAX_LIST_DEPTH;
inline constexpr auto ECS_STRBUF_SMALL_STRING_SIZE = mwrap_flecs_capture::value_ECS_STRBUF_SMALL_STRING_SIZE;
inline constexpr auto ECS_TABLE_MEMORY_HISTOGRAM_BUCKET_COUNT = mwrap_flecs_capture::value_ECS_TABLE_MEMORY_HISTOGRAM_BUCKET_COUNT;
inline constexpr auto ECS_TABLE_MEMORY_HISTOGRAM_MAX_COUNT = mwrap_flecs_capture::value_ECS_TABLE_MEMORY_HISTOGRAM_MAX_COUNT;
inline constexpr auto ECS_TYPE_HOOKS = mwrap_flecs_capture::value_ECS_TYPE_HOOKS;
inline constexpr auto ECS_TYPE_HOOKS_ILLEGAL = mwrap_flecs_capture::value_ECS_TYPE_HOOKS_ILLEGAL;
inline constexpr auto ECS_TYPE_HOOK_CMP = mwrap_flecs_capture::value_ECS_TYPE_HOOK_CMP;
inline constexpr auto ECS_TYPE_HOOK_CMP_ILLEGAL = mwrap_flecs_capture::value_ECS_TYPE_HOOK_CMP_ILLEGAL;
inline constexpr auto ECS_TYPE_HOOK_COPY = mwrap_flecs_capture::value_ECS_TYPE_HOOK_COPY;
inline constexpr auto ECS_TYPE_HOOK_COPY_CTOR = mwrap_flecs_capture::value_ECS_TYPE_HOOK_COPY_CTOR;
inline constexpr auto ECS_TYPE_HOOK_COPY_CTOR_ILLEGAL = mwrap_flecs_capture::value_ECS_TYPE_HOOK_COPY_CTOR_ILLEGAL;
inline constexpr auto ECS_TYPE_HOOK_COPY_ILLEGAL = mwrap_flecs_capture::value_ECS_TYPE_HOOK_COPY_ILLEGAL;
inline constexpr auto ECS_TYPE_HOOK_CTOR = mwrap_flecs_capture::value_ECS_TYPE_HOOK_CTOR;
inline constexpr auto ECS_TYPE_HOOK_CTOR_ILLEGAL = mwrap_flecs_capture::value_ECS_TYPE_HOOK_CTOR_ILLEGAL;
inline constexpr auto ECS_TYPE_HOOK_CTOR_MOVE_DTOR = mwrap_flecs_capture::value_ECS_TYPE_HOOK_CTOR_MOVE_DTOR;
inline constexpr auto ECS_TYPE_HOOK_CTOR_MOVE_DTOR_ILLEGAL = mwrap_flecs_capture::value_ECS_TYPE_HOOK_CTOR_MOVE_DTOR_ILLEGAL;
inline constexpr auto ECS_TYPE_HOOK_DTOR = mwrap_flecs_capture::value_ECS_TYPE_HOOK_DTOR;
inline constexpr auto ECS_TYPE_HOOK_DTOR_ILLEGAL = mwrap_flecs_capture::value_ECS_TYPE_HOOK_DTOR_ILLEGAL;
inline constexpr auto ECS_TYPE_HOOK_EQUALS = mwrap_flecs_capture::value_ECS_TYPE_HOOK_EQUALS;
inline constexpr auto ECS_TYPE_HOOK_EQUALS_ILLEGAL = mwrap_flecs_capture::value_ECS_TYPE_HOOK_EQUALS_ILLEGAL;
inline constexpr auto ECS_TYPE_HOOK_IN_USE = mwrap_flecs_capture::value_ECS_TYPE_HOOK_IN_USE;
inline constexpr auto ECS_TYPE_HOOK_MOVE = mwrap_flecs_capture::value_ECS_TYPE_HOOK_MOVE;
inline constexpr auto ECS_TYPE_HOOK_MOVE_CTOR = mwrap_flecs_capture::value_ECS_TYPE_HOOK_MOVE_CTOR;
inline constexpr auto ECS_TYPE_HOOK_MOVE_CTOR_ILLEGAL = mwrap_flecs_capture::value_ECS_TYPE_HOOK_MOVE_CTOR_ILLEGAL;
inline constexpr auto ECS_TYPE_HOOK_MOVE_DTOR = mwrap_flecs_capture::value_ECS_TYPE_HOOK_MOVE_DTOR;
inline constexpr auto ECS_TYPE_HOOK_MOVE_DTOR_ILLEGAL = mwrap_flecs_capture::value_ECS_TYPE_HOOK_MOVE_DTOR_ILLEGAL;
inline constexpr auto ECS_TYPE_HOOK_MOVE_ILLEGAL = mwrap_flecs_capture::value_ECS_TYPE_HOOK_MOVE_ILLEGAL;
inline constexpr auto ECS_UNSUPPORTED = mwrap_flecs_capture::value_ECS_UNSUPPORTED;
inline constexpr auto ECS_WHITE = mwrap_flecs_capture::value_ECS_WHITE;
inline constexpr auto ECS_YELLOW = mwrap_flecs_capture::value_ECS_YELLOW;
inline constexpr auto EcsAperiodicComponentMonitors = mwrap_flecs_capture::value_EcsAperiodicComponentMonitors;
inline constexpr auto EcsAperiodicEmptyQueries = mwrap_flecs_capture::value_EcsAperiodicEmptyQueries;
inline constexpr auto EcsCascade = mwrap_flecs_capture::value_EcsCascade;
inline constexpr auto EcsDesc = mwrap_flecs_capture::value_EcsDesc;
inline constexpr auto EcsEntityHasDontFragment = mwrap_flecs_capture::value_EcsEntityHasDontFragment;
inline constexpr auto EcsEntityIsBase = mwrap_flecs_capture::value_EcsEntityIsBase;
inline constexpr auto EcsEntityIsId = mwrap_flecs_capture::value_EcsEntityIsId;
inline constexpr auto EcsEntityIsTarget = mwrap_flecs_capture::value_EcsEntityIsTarget;
inline constexpr auto EcsEntityIsTraversable = mwrap_flecs_capture::value_EcsEntityIsTraversable;
inline constexpr auto EcsEventNoOnSet = mwrap_flecs_capture::value_EcsEventNoOnSet;
inline constexpr auto EcsEventTableOnly = mwrap_flecs_capture::value_EcsEventTableOnly;
inline constexpr auto EcsFirstUserComponentId = mwrap_flecs_capture::value_EcsFirstUserComponentId;
inline constexpr auto EcsFirstUserEntityId = mwrap_flecs_capture::value_EcsFirstUserEntityId;
inline constexpr auto EcsIdCanToggle = mwrap_flecs_capture::value_EcsIdCanToggle;
inline constexpr auto EcsIdDontFragment = mwrap_flecs_capture::value_EcsIdDontFragment;
inline constexpr auto EcsIdEventMask = mwrap_flecs_capture::value_EcsIdEventMask;
inline constexpr auto EcsIdExclusive = mwrap_flecs_capture::value_EcsIdExclusive;
inline constexpr auto EcsIdHasBases = mwrap_flecs_capture::value_EcsIdHasBases;
inline constexpr auto EcsIdHasDerived = mwrap_flecs_capture::value_EcsIdHasDerived;
inline constexpr auto EcsIdHasOnAdd = mwrap_flecs_capture::value_EcsIdHasOnAdd;
inline constexpr auto EcsIdHasOnRemove = mwrap_flecs_capture::value_EcsIdHasOnRemove;
inline constexpr auto EcsIdHasOnSet = mwrap_flecs_capture::value_EcsIdHasOnSet;
inline constexpr auto EcsIdHasOnTableCreate = mwrap_flecs_capture::value_EcsIdHasOnTableCreate;
inline constexpr auto EcsIdHasOnTableDelete = mwrap_flecs_capture::value_EcsIdHasOnTableDelete;
inline constexpr auto EcsIdHasUpNotify = mwrap_flecs_capture::value_EcsIdHasUpNotify;
inline constexpr auto EcsIdInheritable = mwrap_flecs_capture::value_EcsIdInheritable;
inline constexpr auto EcsIdIsTransitive = mwrap_flecs_capture::value_EcsIdIsTransitive;
inline constexpr auto EcsIdMarkedForDelete = mwrap_flecs_capture::value_EcsIdMarkedForDelete;
inline constexpr auto EcsIdMatchDontFragment = mwrap_flecs_capture::value_EcsIdMatchDontFragment;
inline constexpr auto EcsIdOnDeleteDelete = mwrap_flecs_capture::value_EcsIdOnDeleteDelete;
inline constexpr auto EcsIdOnDeleteMask = mwrap_flecs_capture::value_EcsIdOnDeleteMask;
inline constexpr auto EcsIdOnDeletePanic = mwrap_flecs_capture::value_EcsIdOnDeletePanic;
inline constexpr auto EcsIdOnDeleteRemove = mwrap_flecs_capture::value_EcsIdOnDeleteRemove;
inline constexpr auto EcsIdOnDeleteTargetDelete = mwrap_flecs_capture::value_EcsIdOnDeleteTargetDelete;
inline constexpr auto EcsIdOnDeleteTargetMask = mwrap_flecs_capture::value_EcsIdOnDeleteTargetMask;
inline constexpr auto EcsIdOnDeleteTargetPanic = mwrap_flecs_capture::value_EcsIdOnDeleteTargetPanic;
inline constexpr auto EcsIdOnDeleteTargetRemove = mwrap_flecs_capture::value_EcsIdOnDeleteTargetRemove;
inline constexpr auto EcsIdOnInstantiateCopy = mwrap_flecs_capture::value_EcsIdOnInstantiateCopy;
inline constexpr auto EcsIdOnInstantiateDontInherit = mwrap_flecs_capture::value_EcsIdOnInstantiateDontInherit;
inline constexpr auto EcsIdOnInstantiateInherit = mwrap_flecs_capture::value_EcsIdOnInstantiateInherit;
inline constexpr auto EcsIdOnInstantiateMask = mwrap_flecs_capture::value_EcsIdOnInstantiateMask;
inline constexpr auto EcsIdOrderedChildren = mwrap_flecs_capture::value_EcsIdOrderedChildren;
inline constexpr auto EcsIdPairIsTag = mwrap_flecs_capture::value_EcsIdPairIsTag;
inline constexpr auto EcsIdPrefabChildren = mwrap_flecs_capture::value_EcsIdPrefabChildren;
inline constexpr auto EcsIdSingleton = mwrap_flecs_capture::value_EcsIdSingleton;
inline constexpr auto EcsIdSparse = mwrap_flecs_capture::value_EcsIdSparse;
inline constexpr auto EcsIdTraversable = mwrap_flecs_capture::value_EcsIdTraversable;
inline constexpr auto EcsIdWith = mwrap_flecs_capture::value_EcsIdWith;
inline constexpr auto EcsIsEntity = mwrap_flecs_capture::value_EcsIsEntity;
inline constexpr auto EcsIsName = mwrap_flecs_capture::value_EcsIsName;
inline constexpr auto EcsIsVariable = mwrap_flecs_capture::value_EcsIsVariable;
inline constexpr auto EcsIterCached = mwrap_flecs_capture::value_EcsIterCached;
inline constexpr auto EcsIterComponentInheritance = mwrap_flecs_capture::value_EcsIterComponentInheritance;
inline constexpr auto EcsIterCppEach = mwrap_flecs_capture::value_EcsIterCppEach;
inline constexpr auto EcsIterFixedInChangeComputed = mwrap_flecs_capture::value_EcsIterFixedInChangeComputed;
inline constexpr auto EcsIterFixedInChanged = mwrap_flecs_capture::value_EcsIterFixedInChanged;
inline constexpr auto EcsIterHasCondSet = mwrap_flecs_capture::value_EcsIterHasCondSet;
inline constexpr auto EcsIterIgnoreThis = mwrap_flecs_capture::value_EcsIterIgnoreThis;
inline constexpr auto EcsIterImmutableCacheData = mwrap_flecs_capture::value_EcsIterImmutableCacheData;
inline constexpr auto EcsIterIsValid = mwrap_flecs_capture::value_EcsIterIsValid;
inline constexpr auto EcsIterMatchEmptyTables = mwrap_flecs_capture::value_EcsIterMatchEmptyTables;
inline constexpr auto EcsIterNoData = mwrap_flecs_capture::value_EcsIterNoData;
inline constexpr auto EcsIterNoResults = mwrap_flecs_capture::value_EcsIterNoResults;
inline constexpr auto EcsIterOpCtxFini = mwrap_flecs_capture::value_EcsIterOpCtxFini;
inline constexpr auto EcsIterOpCtxSplit = mwrap_flecs_capture::value_EcsIterOpCtxSplit;
inline constexpr auto EcsIterProfile = mwrap_flecs_capture::value_EcsIterProfile;
inline constexpr auto EcsIterSkip = mwrap_flecs_capture::value_EcsIterSkip;
inline constexpr auto EcsIterTableOnly = mwrap_flecs_capture::value_EcsIterTableOnly;
inline constexpr auto EcsIterTreeCached = mwrap_flecs_capture::value_EcsIterTreeCached;
inline constexpr auto EcsIterTrivialCached = mwrap_flecs_capture::value_EcsIterTrivialCached;
inline constexpr auto EcsIterTrivialChangeDetection = mwrap_flecs_capture::value_EcsIterTrivialChangeDetection;
inline constexpr auto EcsIterTrivialSearch = mwrap_flecs_capture::value_EcsIterTrivialSearch;
inline constexpr auto EcsIterTrivialSparse = mwrap_flecs_capture::value_EcsIterTrivialSparse;
inline constexpr auto EcsIterTrivialTest = mwrap_flecs_capture::value_EcsIterTrivialTest;
inline constexpr auto EcsNonTrivialIdInherit = mwrap_flecs_capture::value_EcsNonTrivialIdInherit;
inline constexpr auto EcsNonTrivialIdNonFragmenting = mwrap_flecs_capture::value_EcsNonTrivialIdNonFragmenting;
inline constexpr auto EcsNonTrivialIdSparse = mwrap_flecs_capture::value_EcsNonTrivialIdSparse;
inline constexpr auto EcsObserverBypassQuery = mwrap_flecs_capture::value_EcsObserverBypassQuery;
inline constexpr auto EcsObserverIsDisabled = mwrap_flecs_capture::value_EcsObserverIsDisabled;
inline constexpr auto EcsObserverIsMonitor = mwrap_flecs_capture::value_EcsObserverIsMonitor;
inline constexpr auto EcsObserverIsMulti = mwrap_flecs_capture::value_EcsObserverIsMulti;
inline constexpr auto EcsObserverIsParentDisabled = mwrap_flecs_capture::value_EcsObserverIsParentDisabled;
inline constexpr auto EcsObserverIsUpNotify = mwrap_flecs_capture::value_EcsObserverIsUpNotify;
inline constexpr auto EcsObserverKeepAlive = mwrap_flecs_capture::value_EcsObserverKeepAlive;
inline constexpr auto EcsObserverMatchDisabled = mwrap_flecs_capture::value_EcsObserverMatchDisabled;
inline constexpr auto EcsObserverMatchPrefab = mwrap_flecs_capture::value_EcsObserverMatchPrefab;
inline constexpr auto EcsObserverYieldOnCreate = mwrap_flecs_capture::value_EcsObserverYieldOnCreate;
inline constexpr auto EcsObserverYieldOnDelete = mwrap_flecs_capture::value_EcsObserverYieldOnDelete;
inline constexpr auto EcsOsApiHighResolutionTimer = mwrap_flecs_capture::value_EcsOsApiHighResolutionTimer;
inline constexpr auto EcsOsApiLogWithColors = mwrap_flecs_capture::value_EcsOsApiLogWithColors;
inline constexpr auto EcsOsApiLogWithTimeDelta = mwrap_flecs_capture::value_EcsOsApiLogWithTimeDelta;
inline constexpr auto EcsOsApiLogWithTimeStamp = mwrap_flecs_capture::value_EcsOsApiLogWithTimeStamp;
inline constexpr auto EcsQueryAllowUnresolvedByName = mwrap_flecs_capture::value_EcsQueryAllowUnresolvedByName;
inline constexpr auto EcsQueryCacheWithFilter = mwrap_flecs_capture::value_EcsQueryCacheWithFilter;
inline constexpr auto EcsQueryCacheYieldEmptyTables = mwrap_flecs_capture::value_EcsQueryCacheYieldEmptyTables;
inline constexpr auto EcsQueryDetectChanges = mwrap_flecs_capture::value_EcsQueryDetectChanges;
inline constexpr auto EcsQueryGroupByDesc = mwrap_flecs_capture::value_EcsQueryGroupByDesc;
inline constexpr auto EcsQueryGroupByOrdered = mwrap_flecs_capture::value_EcsQueryGroupByOrdered;
inline constexpr auto EcsQueryHasCacheable = mwrap_flecs_capture::value_EcsQueryHasCacheable;
inline constexpr auto EcsQueryHasChangeDetection = mwrap_flecs_capture::value_EcsQueryHasChangeDetection;
inline constexpr auto EcsQueryHasComponentInheritance = mwrap_flecs_capture::value_EcsQueryHasComponentInheritance;
inline constexpr auto EcsQueryHasCondSet = mwrap_flecs_capture::value_EcsQueryHasCondSet;
inline constexpr auto EcsQueryHasNonThisOutTerms = mwrap_flecs_capture::value_EcsQueryHasNonThisOutTerms;
inline constexpr auto EcsQueryHasOutTerms = mwrap_flecs_capture::value_EcsQueryHasOutTerms;
inline constexpr auto EcsQueryHasPred = mwrap_flecs_capture::value_EcsQueryHasPred;
inline constexpr auto EcsQueryHasRefs = mwrap_flecs_capture::value_EcsQueryHasRefs;
inline constexpr auto EcsQueryHasScopes = mwrap_flecs_capture::value_EcsQueryHasScopes;
inline constexpr auto EcsQueryHasTableThisVar = mwrap_flecs_capture::value_EcsQueryHasTableThisVar;
inline constexpr auto EcsQueryIsCacheable = mwrap_flecs_capture::value_EcsQueryIsCacheable;
inline constexpr auto EcsQueryIsTrivial = mwrap_flecs_capture::value_EcsQueryIsTrivial;
inline constexpr auto EcsQueryMatchDisabled = mwrap_flecs_capture::value_EcsQueryMatchDisabled;
inline constexpr auto EcsQueryMatchEmptyTables = mwrap_flecs_capture::value_EcsQueryMatchEmptyTables;
inline constexpr auto EcsQueryMatchNothing = mwrap_flecs_capture::value_EcsQueryMatchNothing;
inline constexpr auto EcsQueryMatchOnlySelf = mwrap_flecs_capture::value_EcsQueryMatchOnlySelf;
inline constexpr auto EcsQueryMatchOnlyThis = mwrap_flecs_capture::value_EcsQueryMatchOnlyThis;
inline constexpr auto EcsQueryMatchPrefab = mwrap_flecs_capture::value_EcsQueryMatchPrefab;
inline constexpr auto EcsQueryMatchThis = mwrap_flecs_capture::value_EcsQueryMatchThis;
inline constexpr auto EcsQueryMatchWildcards = mwrap_flecs_capture::value_EcsQueryMatchWildcards;
inline constexpr auto EcsQueryNested = mwrap_flecs_capture::value_EcsQueryNested;
inline constexpr auto EcsQuerySelfTrivial = mwrap_flecs_capture::value_EcsQuerySelfTrivial;
inline constexpr auto EcsQueryTableOnly = mwrap_flecs_capture::value_EcsQueryTableOnly;
inline constexpr auto EcsQueryTrivialCache = mwrap_flecs_capture::value_EcsQueryTrivialCache;
inline constexpr auto EcsQueryTrivialSparse = mwrap_flecs_capture::value_EcsQueryTrivialSparse;
inline constexpr auto EcsQueryValid = mwrap_flecs_capture::value_EcsQueryValid;
inline constexpr auto EcsSelf = mwrap_flecs_capture::value_EcsSelf;
inline constexpr auto EcsTableAddEdgeFlags = mwrap_flecs_capture::value_EcsTableAddEdgeFlags;
inline constexpr auto EcsTableEdgeDontFragment = mwrap_flecs_capture::value_EcsTableEdgeDontFragment;
inline constexpr auto EcsTableEdgeFlags = mwrap_flecs_capture::value_EcsTableEdgeFlags;
inline constexpr auto EcsTableEdgeReparent = mwrap_flecs_capture::value_EcsTableEdgeReparent;
inline constexpr auto EcsTableEmpty = mwrap_flecs_capture::value_EcsTableEmpty;
inline constexpr auto EcsTableHasAddActions = mwrap_flecs_capture::value_EcsTableHasAddActions;
inline constexpr auto EcsTableHasBuiltins = mwrap_flecs_capture::value_EcsTableHasBuiltins;
inline constexpr auto EcsTableHasChildOf = mwrap_flecs_capture::value_EcsTableHasChildOf;
inline constexpr auto EcsTableHasCopy = mwrap_flecs_capture::value_EcsTableHasCopy;
inline constexpr auto EcsTableHasCtors = mwrap_flecs_capture::value_EcsTableHasCtors;
inline constexpr auto EcsTableHasDerived = mwrap_flecs_capture::value_EcsTableHasDerived;
inline constexpr auto EcsTableHasDtors = mwrap_flecs_capture::value_EcsTableHasDtors;
inline constexpr auto EcsTableHasIsA = mwrap_flecs_capture::value_EcsTableHasIsA;
inline constexpr auto EcsTableHasLifecycle = mwrap_flecs_capture::value_EcsTableHasLifecycle;
inline constexpr auto EcsTableHasModule = mwrap_flecs_capture::value_EcsTableHasModule;
inline constexpr auto EcsTableHasMove = mwrap_flecs_capture::value_EcsTableHasMove;
inline constexpr auto EcsTableHasName = mwrap_flecs_capture::value_EcsTableHasName;
inline constexpr auto EcsTableHasOnAdd = mwrap_flecs_capture::value_EcsTableHasOnAdd;
inline constexpr auto EcsTableHasOnRemove = mwrap_flecs_capture::value_EcsTableHasOnRemove;
inline constexpr auto EcsTableHasOnSet = mwrap_flecs_capture::value_EcsTableHasOnSet;
inline constexpr auto EcsTableHasOnTableCreate = mwrap_flecs_capture::value_EcsTableHasOnTableCreate;
inline constexpr auto EcsTableHasOnTableDelete = mwrap_flecs_capture::value_EcsTableHasOnTableDelete;
inline constexpr auto EcsTableHasOrderedChildren = mwrap_flecs_capture::value_EcsTableHasOrderedChildren;
inline constexpr auto EcsTableHasOverrides = mwrap_flecs_capture::value_EcsTableHasOverrides;
inline constexpr auto EcsTableHasPairs = mwrap_flecs_capture::value_EcsTableHasPairs;
inline constexpr auto EcsTableHasParent = mwrap_flecs_capture::value_EcsTableHasParent;
inline constexpr auto EcsTableHasRemoveActions = mwrap_flecs_capture::value_EcsTableHasRemoveActions;
inline constexpr auto EcsTableHasSparse = mwrap_flecs_capture::value_EcsTableHasSparse;
inline constexpr auto EcsTableHasToggle = mwrap_flecs_capture::value_EcsTableHasToggle;
inline constexpr auto EcsTableHasTraversable = mwrap_flecs_capture::value_EcsTableHasTraversable;
inline constexpr auto EcsTableHasUpNotify = mwrap_flecs_capture::value_EcsTableHasUpNotify;
inline constexpr auto EcsTableIsComplex = mwrap_flecs_capture::value_EcsTableIsComplex;
inline constexpr auto EcsTableIsDisabled = mwrap_flecs_capture::value_EcsTableIsDisabled;
inline constexpr auto EcsTableIsPrefab = mwrap_flecs_capture::value_EcsTableIsPrefab;
inline constexpr auto EcsTableMarkedForDelete = mwrap_flecs_capture::value_EcsTableMarkedForDelete;
inline constexpr auto EcsTableNotEmpty = mwrap_flecs_capture::value_EcsTableNotEmpty;
inline constexpr auto EcsTableNotQueryable = mwrap_flecs_capture::value_EcsTableNotQueryable;
inline constexpr auto EcsTableOverrideDontFragment = mwrap_flecs_capture::value_EcsTableOverrideDontFragment;
inline constexpr auto EcsTableRemoveActionFlags = mwrap_flecs_capture::value_EcsTableRemoveActionFlags;
inline constexpr auto EcsTableRemoveEdgeFlags = mwrap_flecs_capture::value_EcsTableRemoveEdgeFlags;
inline constexpr auto EcsTermDontFragment = mwrap_flecs_capture::value_EcsTermDontFragment;
inline constexpr auto EcsTermIdInherited = mwrap_flecs_capture::value_EcsTermIdInherited;
inline constexpr auto EcsTermIsCacheable = mwrap_flecs_capture::value_EcsTermIsCacheable;
inline constexpr auto EcsTermIsMember = mwrap_flecs_capture::value_EcsTermIsMember;
inline constexpr auto EcsTermIsOr = mwrap_flecs_capture::value_EcsTermIsOr;
inline constexpr auto EcsTermIsScope = mwrap_flecs_capture::value_EcsTermIsScope;
inline constexpr auto EcsTermIsSparse = mwrap_flecs_capture::value_EcsTermIsSparse;
inline constexpr auto EcsTermIsToggle = mwrap_flecs_capture::value_EcsTermIsToggle;
inline constexpr auto EcsTermIsTrivial = mwrap_flecs_capture::value_EcsTermIsTrivial;
inline constexpr auto EcsTermMatchAny = mwrap_flecs_capture::value_EcsTermMatchAny;
inline constexpr auto EcsTermMatchAnySrc = mwrap_flecs_capture::value_EcsTermMatchAnySrc;
inline constexpr auto EcsTermNonFragmentingChildOf = mwrap_flecs_capture::value_EcsTermNonFragmentingChildOf;
inline constexpr auto EcsTermRefFlags = mwrap_flecs_capture::value_EcsTermRefFlags;
inline constexpr auto EcsTermReflexive = mwrap_flecs_capture::value_EcsTermReflexive;
inline constexpr auto EcsTermTransitive = mwrap_flecs_capture::value_EcsTermTransitive;
inline constexpr auto EcsTrav = mwrap_flecs_capture::value_EcsTrav;
inline constexpr auto EcsTraverseFlags = mwrap_flecs_capture::value_EcsTraverseFlags;
inline constexpr auto EcsUp = mwrap_flecs_capture::value_EcsUp;
inline constexpr auto EcsWorldFini = mwrap_flecs_capture::value_EcsWorldFini;
inline constexpr auto EcsWorldFrameInProgress = mwrap_flecs_capture::value_EcsWorldFrameInProgress;
inline constexpr auto EcsWorldInit = mwrap_flecs_capture::value_EcsWorldInit;
inline constexpr auto EcsWorldMeasureFrameTime = mwrap_flecs_capture::value_EcsWorldMeasureFrameTime;
inline constexpr auto EcsWorldMeasureSystemTime = mwrap_flecs_capture::value_EcsWorldMeasureSystemTime;
inline constexpr auto EcsWorldMultiThreaded = mwrap_flecs_capture::value_EcsWorldMultiThreaded;
inline constexpr auto EcsWorldQuit = mwrap_flecs_capture::value_EcsWorldQuit;
inline constexpr auto EcsWorldQuitWorkers = mwrap_flecs_capture::value_EcsWorldQuitWorkers;
inline constexpr auto EcsWorldReadonly = mwrap_flecs_capture::value_EcsWorldReadonly;
inline constexpr auto FLECS_DAG_DEPTH_MAX = mwrap_flecs_capture::value_FLECS_DAG_DEPTH_MAX;
inline constexpr auto FLECS_ENTITY_PAGE_BITS = mwrap_flecs_capture::value_FLECS_ENTITY_PAGE_BITS;
inline constexpr auto FLECS_EVENT_DESC_MAX = mwrap_flecs_capture::value_FLECS_EVENT_DESC_MAX;
inline constexpr auto FLECS_HI_COMPONENT_ID = mwrap_flecs_capture::value_FLECS_HI_COMPONENT_ID;
inline constexpr auto FLECS_HI_ID_RECORD_ID = mwrap_flecs_capture::value_FLECS_HI_ID_RECORD_ID;
inline constexpr auto FLECS_ID_DESC_MAX = mwrap_flecs_capture::value_FLECS_ID_DESC_MAX;
inline constexpr auto FLECS_QUERY_SCOPE_NESTING_MAX = mwrap_flecs_capture::value_FLECS_QUERY_SCOPE_NESTING_MAX;
inline constexpr auto FLECS_QUERY_VARIABLE_COUNT_MAX = mwrap_flecs_capture::value_FLECS_QUERY_VARIABLE_COUNT_MAX;
inline constexpr auto FLECS_SCRIPT_FUNCTION_ARGS_MAX = mwrap_flecs_capture::value_FLECS_SCRIPT_FUNCTION_ARGS_MAX;
inline constexpr auto FLECS_SCRIPT_SHELL_HISTORY_SIZE = mwrap_flecs_capture::value_FLECS_SCRIPT_SHELL_HISTORY_SIZE;
inline constexpr auto FLECS_SCRIPT_UNDO_MAX = mwrap_flecs_capture::value_FLECS_SCRIPT_UNDO_MAX;
inline constexpr auto FLECS_SCRIPT_VECTOR_FUNCTION_COUNT = mwrap_flecs_capture::value_FLECS_SCRIPT_VECTOR_FUNCTION_COUNT;
inline constexpr auto FLECS_SPARSE_PAGE_BITS = mwrap_flecs_capture::value_FLECS_SPARSE_PAGE_BITS;
inline constexpr auto FLECS_SPARSE_PAGE_SIZE = mwrap_flecs_capture::value_FLECS_SPARSE_PAGE_SIZE;
inline constexpr auto FLECS_STACK_PAGE_OFFSET = mwrap_flecs_capture::value_FLECS_STACK_PAGE_OFFSET;
inline constexpr auto FLECS_STACK_PAGE_SIZE = mwrap_flecs_capture::value_FLECS_STACK_PAGE_SIZE;
inline constexpr auto FLECS_TERM_ARG_COUNT_MAX = mwrap_flecs_capture::value_FLECS_TERM_ARG_COUNT_MAX;
inline constexpr auto FLECS_TERM_COUNT_MAX = mwrap_flecs_capture::value_FLECS_TERM_COUNT_MAX;
inline constexpr auto FLECS_TREE_SPAWNER_DEPTH_CACHE_SIZE = mwrap_flecs_capture::value_FLECS_TREE_SPAWNER_DEPTH_CACHE_SIZE;
inline constexpr auto FLECS_VERSION = mwrap_flecs_capture::value_FLECS_VERSION;
inline constexpr auto FLECS_VERSION_MAJOR = mwrap_flecs_capture::value_FLECS_VERSION_MAJOR;
inline constexpr auto FLECS_VERSION_MINOR = mwrap_flecs_capture::value_FLECS_VERSION_MINOR;
inline constexpr auto FLECS_VERSION_PATCH = mwrap_flecs_capture::value_FLECS_VERSION_PATCH;
using ecs_float_t = mwrap_flecs_capture::value_ecs_float_t;
using ecs_ftime_t = mwrap_flecs_capture::value_ecs_ftime_t;
inline constexpr auto ecs_observer_t_magic = mwrap_flecs_capture::value_ecs_observer_t_magic;
inline constexpr auto ecs_query_t_magic = mwrap_flecs_capture::value_ecs_query_t_magic;
inline constexpr auto ecs_stage_t_magic = mwrap_flecs_capture::value_ecs_stage_t_magic;
using ecs_termset_t = mwrap_flecs_capture::value_ecs_termset_t;
inline constexpr auto ecs_world_t_magic = mwrap_flecs_capture::value_ecs_world_t_magic;

// The functions of the OS abstraction: the members of ecs_os_api, so a replaced table is followed.

inline constexpr auto& ecs_os_abort = ::ecs_os_api.abort_;
inline constexpr auto& ecs_os_adec = ::ecs_os_api.adec_;
inline constexpr auto& ecs_os_ainc = ::ecs_os_api.ainc_;
inline constexpr auto& ecs_os_calloc = ::ecs_os_api.calloc_;
inline constexpr auto& ecs_os_cond_broadcast = ::ecs_os_api.cond_broadcast_;
inline constexpr auto& ecs_os_cond_free = ::ecs_os_api.cond_free_;
inline constexpr auto& ecs_os_cond_new = ::ecs_os_api.cond_new_;
inline constexpr auto& ecs_os_cond_signal = ::ecs_os_api.cond_signal_;
inline constexpr auto& ecs_os_cond_wait = ::ecs_os_api.cond_wait_;
inline constexpr auto& ecs_os_dlclose = ::ecs_os_api.dlclose_;
inline constexpr auto& ecs_os_dlopen = ::ecs_os_api.dlopen_;
inline constexpr auto& ecs_os_dlproc = ::ecs_os_api.dlproc_;
inline constexpr auto& ecs_os_fclose = ::ecs_os_api.fclose_;
inline constexpr auto& ecs_os_fopen = ::ecs_os_api.fopen_;
inline constexpr auto& ecs_os_fread = ::ecs_os_api.fread_;
inline constexpr auto& ecs_os_free = ::ecs_os_api.free_;
inline constexpr auto& ecs_os_fwrite = ::ecs_os_api.fwrite_;
inline constexpr auto& ecs_os_get_time = ::ecs_os_api.get_time_;
inline constexpr auto& ecs_os_ladec = ::ecs_os_api.ladec_;
inline constexpr auto& ecs_os_lainc = ::ecs_os_api.lainc_;
inline constexpr auto& ecs_os_malloc = ::ecs_os_api.malloc_;
inline constexpr auto& ecs_os_mkdir = ::ecs_os_api.mkdir_;
inline constexpr auto& ecs_os_module_to_dl = ::ecs_os_api.module_to_dl_;
inline constexpr auto& ecs_os_module_to_etc = ::ecs_os_api.module_to_etc_;
inline constexpr auto& ecs_os_mutex_free = ::ecs_os_api.mutex_free_;
inline constexpr auto& ecs_os_mutex_lock = ::ecs_os_api.mutex_lock_;
inline constexpr auto& ecs_os_mutex_new = ::ecs_os_api.mutex_new_;
inline constexpr auto& ecs_os_mutex_unlock = ::ecs_os_api.mutex_unlock_;
inline constexpr auto& ecs_os_now = ::ecs_os_api.now_;
inline constexpr auto& ecs_os_realloc = ::ecs_os_api.realloc_;
inline constexpr auto& ecs_os_remove = ::ecs_os_api.remove_;
inline constexpr auto& ecs_os_rmdir = ::ecs_os_api.rmdir_;
inline constexpr auto& ecs_os_sleep = ::ecs_os_api.sleep_;
inline constexpr auto& ecs_os_task_join = ::ecs_os_api.task_join_;
inline constexpr auto& ecs_os_task_new = ::ecs_os_api.task_new_;
inline constexpr auto& ecs_os_thread_join = ::ecs_os_api.thread_join_;
inline constexpr auto& ecs_os_thread_new = ::ecs_os_api.thread_new_;
inline constexpr auto& ecs_os_thread_self = ::ecs_os_api.thread_self_;

inline constexpr auto& ecs_os_strdup = ::ecs_os_strdup_;
inline constexpr auto& ecs_parser_errorv = ::ecs_parser_errorv_;
inline constexpr auto& ecs_parser_warningv = ::ecs_parser_warningv_;

inline int ecs_os_memcmp(const void* a, const void* b, std::size_t num) { return std::memcmp(a, b, num); }
inline void* ecs_os_memcpy(void* dst, const void* src, std::size_t num) { return std::memcpy(dst, src, num); }
inline void* ecs_os_memmove(void* dst, const void* src, std::size_t num) { return std::memmove(dst, src, num); }
inline void* ecs_os_memset(void* ptr, int value, std::size_t num) { return std::memset(ptr, value, num); }
template <class T>
void ecs_os_zeromem(T* ptr) { std::memset(ptr, 0, sizeof(T)); }
inline char* ecs_os_strcat(char* dst, const char* src) { return std::strcat(dst, src); }
inline int ecs_os_strcmp(const char* a, const char* b) { return std::strcmp(a, b); }
inline char* ecs_os_strcpy(char* dst, const char* src) { return std::strcpy(dst, src); }
inline int ecs_os_strncmp(const char* a, const char* b, std::size_t num) { return std::strncmp(a, b, num); }
inline char* ecs_os_strncpy(char* dst, const char* src, std::size_t num) { return std::strncpy(dst, src, num); }
inline ::ecs_size_t ecs_os_strlen(const char* str) { return static_cast<::ecs_size_t>(std::strlen(str)); }
inline int ecs_os_vsnprintf(char* ptr, std::size_t len, const char* fmt, va_list args) {
    return std::vsnprintf(ptr, len, fmt, args);
}
template <class... A>
int ecs_os_snprintf(char* ptr, std::size_t len, const char* fmt, A... args) {
    return std::snprintf(ptr, len, fmt, args...);
}
template <class T>
auto ecs_os_inc(T* v) { return ++*v; }
template <class T>
auto ecs_os_linc(T* v) { return ++*v; }
template <class T>
auto ecs_os_dec(T* v) { return --*v; }
template <class T>
auto ecs_os_ldec(T* v) { return --*v; }
template <class T>
bool ecs_os_isinf(T val) { return std::isinf(val); }
template <class T>
bool ecs_os_isnan(T val) { return std::isnan(val); }
// Upstream's trace hooks are empty unless the program is built with FLECS_PERF_TRACE, which this one is not.
inline void ecs_os_perf_trace_push(const char*) {}
inline void ecs_os_perf_trace_pop(const char*) {}

// Bytes, bits and ranges.
constexpr ::ecs_size_t ECS_ALIGN(std::size_t size, std::size_t alignment) {
    return static_cast<::ecs_size_t>((((size - 1) / alignment) + 1) * alignment);
}
inline void* ECS_OFFSET(const void* o, std::intptr_t offset) {
    return reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(o) + static_cast<std::uintptr_t>(offset));
}
inline void* ECS_ELEM(const void* ptr, std::intptr_t size, std::intptr_t index) {
    return ECS_OFFSET(ptr, size * index);
}
template <class A, class B>
constexpr auto ECS_MAX(A a, B b) { return a > b ? a : b; }
template <class A, class B>
constexpr auto ECS_MIN(A a, B b) { return a < b ? a : b; }
template <class T>
bool ECS_EQ(const T& a, const T& b) { return std::memcmp(&a, &b, sizeof(T)) == 0; }
template <class T>
bool ECS_NEQ(const T& a, const T& b) { return !ECS_EQ(a, b); }
template <class T>
bool ECS_EQZERO(const T& a) {
    const std::uint64_t zero = 0;
    return std::memcmp(&a, &zero, sizeof(T)) == 0;
}
template <class T>
bool ECS_NEQZERO(const T& a) { return !ECS_EQZERO(a); }
template <class F, class B>
constexpr void ECS_BIT_SET(F& flags, B bit) { flags |= bit; }
template <class F, class B>
constexpr void ECS_BIT_CLEAR(F& flags, B bit) { flags &= ~bit; }
template <class F, class B>
constexpr void ECS_BIT_CLEAR16(F& flags, B bit) { flags &= static_cast<::ecs_flags16_t>(~bit); }
template <class F>
constexpr void ECS_BIT_SETN(F& flags, int n) { ECS_BIT_SET(flags, 1llu << n); }
template <class F>
constexpr void ECS_BIT_CLEARN(F& flags, int n) { ECS_BIT_CLEAR(flags, 1llu << n); }
template <class F, class B>
constexpr void ECS_BIT_COND(F& flags, B bit, bool cond) {
    if (cond) ECS_BIT_SET(flags, bit);
    else ECS_BIT_CLEAR(flags, bit);
}
template <class F, class B>
constexpr void ECS_BIT_COND16(F& flags, B bit, bool cond) {
    if (cond) ECS_BIT_SET(flags, bit);
    else ECS_BIT_CLEAR16(flags, bit);
}
template <class F>
constexpr void ECS_BIT_CONDN(F& flags, int n, bool cond) { ECS_BIT_COND(flags, 1llu << n, cond); }
template <class F, class B>
constexpr auto ECS_BIT_IS_SET(F flags, B bit) { return flags & bit; }
template <class S, class F>
constexpr void ECS_TERMSET_SET(S& set, F flag) { set |= static_cast<ecs_termset_t>(flag); }
template <class S, class F>
constexpr void ECS_TERMSET_CLEAR(S& set, F flag) { set &= static_cast<ecs_termset_t>(~flag); }
template <class S, class F>
constexpr void ECS_TERMSET_COND(S& set, F flag, bool cond) {
    if (cond) ECS_TERMSET_SET(set, flag);
    else ECS_TERMSET_CLEAR(set, flag);
}
inline ::ecs_id_t ECS_TERM_REF_FLAGS(const ::ecs_term_ref_t* ref) { return ref->id & EcsTermRefFlags; }
inline ::ecs_id_t ECS_TERM_REF_ID(const ::ecs_term_ref_t* ref) { return ref->id & ~EcsTermRefFlags; }

// Entity ids and pairs.
constexpr std::uint32_t ecs_entity_t_lo(std::uint64_t value) { return static_cast<std::uint32_t>(value); }
constexpr std::uint32_t ecs_entity_t_hi(std::uint64_t value) { return static_cast<std::uint32_t>(value >> 32); }
constexpr std::uint64_t ecs_entity_t_comb(std::uint64_t lo, std::uint64_t hi) {
    return (static_cast<std::uint64_t>(hi) << 32) + static_cast<std::uint32_t>(lo);
}
constexpr std::uint64_t ECS_GENERATION(std::uint64_t e) { return (e & ECS_GENERATION_MASK) >> 32; }
constexpr std::uint64_t ECS_GENERATION_INC(std::uint64_t e) {
    return (e & ~ECS_GENERATION_MASK) | ((0xFFFF & (ECS_GENERATION(e) + 1)) << 32);
}
constexpr std::uint32_t ECS_PAIR_FIRST(std::uint64_t e) { return ecs_entity_t_hi(e & ECS_COMPONENT_MASK); }
constexpr std::uint32_t ECS_PAIR_SECOND(std::uint64_t e) { return ecs_entity_t_lo(e); }
inline ::ecs_id_t ecs_pair(::ecs_entity_t rel, ::ecs_entity_t tgt) { return ::ECS_PAIR | ecs_entity_t_comb(tgt, rel); }
inline ::ecs_id_t ecs_value_pair(::ecs_entity_t rel, ::ecs_entity_t val) {
    return ::ECS_VALUE_PAIR | ecs_entity_t_comb(val, rel);
}
inline bool ECS_IS_VALUE_PAIR(::ecs_id_t id) { return (id & ECS_ID_FLAGS_MASK) == ::ECS_VALUE_PAIR; }
inline bool ECS_IS_PAIR(::ecs_id_t id) { return (id & ECS_ID_FLAGS_MASK) == ::ECS_PAIR || ECS_IS_VALUE_PAIR(id); }
inline bool ECS_HAS_RELATION(::ecs_id_t e, ::ecs_entity_t rel) {
    return (e & ::ECS_PAIR) && ECS_PAIR_FIRST(e) == rel;
}
inline ::ecs_id_t ecs_childof(::ecs_entity_t e) { return ecs_pair(::EcsChildOf, e); }
inline ::ecs_id_t ecs_dependson(::ecs_entity_t e) { return ecs_pair(::EcsDependsOn, e); }
inline ::ecs_id_t ecs_isa(::ecs_entity_t e) { return ecs_pair(::EcsIsA, e); }
inline ::ecs_id_t ecs_with(::ecs_entity_t e) { return ecs_pair(::EcsWith, e); }
inline ::ecs_entity_t ecs_pair_first(const ::ecs_world_t* world, ::ecs_id_t pair) {
    return ::ecs_get_alive(world, ECS_PAIR_FIRST(pair));
}
inline ::ecs_entity_t ecs_pair_second(const ::ecs_world_t* world, ::ecs_id_t pair) {
    return ::ecs_get_alive(world, ECS_PAIR_SECOND(pair));
}
inline constexpr auto& ecs_pair_relation = ecs_pair_first;
inline constexpr auto& ecs_pair_target = ecs_pair_second;
inline ::ecs_entity_t ECS_ID_ON_DELETE(::ecs_flags32_t flags) {
    const ::ecs_entity_t action[] = {0, ::EcsRemove, ::EcsDelete, 0, ::EcsPanic};
    return action[flags & EcsIdOnDeleteMask];
}
inline ::ecs_entity_t ECS_ID_ON_DELETE_TARGET(::ecs_flags32_t flags) { return ECS_ID_ON_DELETE(flags >> 3); }
inline ::ecs_entity_t ECS_ID_ON_INSTANTIATE(::ecs_flags32_t flags) {
    const ::ecs_entity_t action[] = {::EcsCopy, ::EcsCopy, ::EcsInherit, 0, ::EcsDontInherit};
    return action[(flags & EcsIdOnInstantiateMask) >> 6];
}
inline std::uint32_t ECS_ID_ON_DELETE_FLAG(::ecs_entity_t id) {
    return static_cast<std::uint32_t>(1u << (id - ::EcsRemove));
}
inline std::uint32_t ECS_ID_ON_DELETE_TARGET_FLAG(::ecs_entity_t id) {
    return static_cast<std::uint32_t>(1u << (3 + (id - ::EcsRemove)));
}
inline std::uint32_t ECS_ID_ON_INSTANTIATE_FLAG(::ecs_entity_t id) {
    return static_cast<std::uint32_t>(1u << (8 - (::EcsDontInherit - id)));
}
constexpr std::int32_t ECS_RECORD_TO_ROW(std::uint32_t v) { return static_cast<std::int32_t>(v & ECS_ROW_MASK); }
constexpr std::uint32_t ECS_RECORD_TO_ROW_FLAGS(std::uint32_t v) { return v & ECS_ROW_FLAGS_MASK; }
constexpr std::uint32_t ECS_ROW_TO_RECORD(std::uint32_t row, std::uint32_t flags) { return row | flags; }
constexpr std::int32_t FLECS_SPARSE_OFFSET(std::uint64_t index) {
    return static_cast<std::int32_t>(index) & (FLECS_SPARSE_PAGE_SIZE - 1);
}
constexpr std::int32_t FLECS_SPARSE_PAGE(std::uint64_t index) {
    return static_cast<std::int32_t>(static_cast<std::uint32_t>(index) >> FLECS_SPARSE_PAGE_BITS);
}
inline auto& EcsLastInternalComponentId = ::FLECS_IDEcsTreeSpawnerID_;

// Shorthands of the world functions.
inline void ECS_TABLE_LOCK(::ecs_world_t* world, ::ecs_table_t* table) { ::ecs_table_lock(world, table); }
inline void ECS_TABLE_UNLOCK(::ecs_world_t* world, ::ecs_table_t* table) { ::ecs_table_unlock(world, table); }
inline void ecs_add_pair(::ecs_world_t* world, ::ecs_entity_t entity, ::ecs_entity_t first, ::ecs_entity_t second) {
    ::ecs_add_id(world, entity, ecs_pair(first, second));
}
inline void ecs_remove_pair(::ecs_world_t* world, ::ecs_entity_t entity, ::ecs_entity_t first,
                            ::ecs_entity_t second) {
    ::ecs_remove_id(world, entity, ecs_pair(first, second));
}
inline void ecs_auto_override_pair(::ecs_world_t* world, ::ecs_entity_t entity, ::ecs_entity_t first,
                                   ::ecs_entity_t second) {
    ::ecs_auto_override_id(world, entity, ecs_pair(first, second));
}
inline void ecs_modified_pair(::ecs_world_t* world, ::ecs_entity_t entity, ::ecs_entity_t first,
                              ::ecs_entity_t second) {
    ::ecs_modified_id(world, entity, ecs_pair(first, second));
}
inline bool ecs_has_pair(const ::ecs_world_t* world, ::ecs_entity_t entity, ::ecs_entity_t first,
                         ::ecs_entity_t second) {
    return ::ecs_has_id(world, entity, ecs_pair(first, second));
}
inline bool ecs_owns_pair(const ::ecs_world_t* world, ::ecs_entity_t entity, ::ecs_entity_t first,
                          ::ecs_entity_t second) {
    return ::ecs_owns_id(world, entity, ecs_pair(first, second));
}
inline ::ecs_entity_t ecs_new_w_pair(::ecs_world_t* world, ::ecs_entity_t first, ::ecs_entity_t second) {
    return ::ecs_new_w_id(world, ecs_pair(first, second));
}
inline ::ecs_iter_t ecs_each_pair(const ::ecs_world_t* world, ::ecs_entity_t r, ::ecs_entity_t t) {
    return ::ecs_each_id(world, ecs_pair(r, t));
}
inline auto ecs_add_path(::ecs_world_t* world, ::ecs_entity_t entity, ::ecs_entity_t parent, const char* path) {
    return ::ecs_add_path_w_sep(world, entity, parent, path, ".", nullptr);
}
inline auto ecs_add_fullpath(::ecs_world_t* world, ::ecs_entity_t entity, const char* path) {
    return ::ecs_add_path_w_sep(world, entity, 0, path, ".", nullptr);
}
inline ::ecs_entity_t ecs_new_from_path(::ecs_world_t* world, ::ecs_entity_t parent, const char* path) {
    return ::ecs_new_from_path_w_sep(world, parent, path, ".", nullptr);
}
inline ::ecs_entity_t ecs_lookup_from(const ::ecs_world_t* world, ::ecs_entity_t parent, const char* path) {
    return ::ecs_lookup_path_w_sep(world, parent, path, ".", nullptr, true);
}
inline char* ecs_get_path(const ::ecs_world_t* world, ::ecs_entity_t child) {
    return ::ecs_get_path_w_sep(world, 0, child, ".", nullptr);
}
inline char* ecs_get_path_from(const ::ecs_world_t* world, ::ecs_entity_t parent, ::ecs_entity_t child) {
    return ::ecs_get_path_w_sep(world, parent, child, ".", nullptr);
}
inline void ecs_get_path_buf(const ::ecs_world_t* world, ::ecs_entity_t child, ::ecs_strbuf_t* buf) {
    ::ecs_get_path_w_sep_buf(world, 0, child, ".", nullptr, buf, false);
}

// Containers and allocators.
inline std::int32_t ecs_map_count(const ::ecs_map_t* map) { return map ? map->count : 0; }
inline bool ecs_map_is_init(const ::ecs_map_t* map) { return map ? map->bucket_shift != 0 : false; }
inline auto& ecs_map_key(::ecs_map_iter_t* it) { return it->res[0]; }
inline auto& ecs_map_value(::ecs_map_iter_t* it) { return it->res[1]; }
inline void* ecs_map_ptr(::ecs_map_iter_t* it) {
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(ecs_map_value(it)));
}
inline void* ecs_map_get_ptr(const ::ecs_map_t* map, ::ecs_map_key_t key) {
    return static_cast<void*>(::ecs_map_get_deref_(map, key));
}
inline void ecs_map_insert_ptr(::ecs_map_t* map, ::ecs_map_key_t key, const void* value) {
    ::ecs_map_insert(map, key, static_cast<::ecs_map_val_t>(reinterpret_cast<std::uintptr_t>(value)));
}
inline void* ecs_map_remove_ptr(::ecs_map_t* map, ::ecs_map_key_t key) {
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(::ecs_map_remove(map, key)));
}
template <class O>
auto flecs_allocator(O* obj) { return &obj->allocators.dyn; }
inline void* flecs_hm_bucket_key(const void* bucket) { return ECS_OFFSET(bucket, 16); }
template <class M, class B>
void* flecs_hm_bucket_value(const M* map, const B* bucket) { return ECS_OFFSET(bucket, map->value_offset); }
inline auto flecs_poly_claim(const void* poly) { return ::flecs_poly_claim_(const_cast<void*>(poly)); }
inline auto flecs_poly_release(const void* poly) { return ::flecs_poly_release_(const_cast<void*>(poly)); }
inline ::ecs_id_t flecs_poly_id(::ecs_entity_t tag) { return ecs_pair(::FLECS_IDEcsPolyID_, tag); }

// Strings and logging.
template <std::size_t N>
void ecs_strbuf_appendlit(::ecs_strbuf_t* buf, const char (&str)[N]) {
    ::ecs_strbuf_appendstrn(buf, str, static_cast<std::int32_t>(N - 1));
}
template <std::size_t N>
void ecs_strbuf_list_appendlit(::ecs_strbuf_t* buf, const char (&str)[N]) {
    ::ecs_strbuf_list_appendstrn(buf, str, static_cast<std::int32_t>(N - 1));
}
template <class... A>
void ecs_trace_(const char* file, std::int32_t line, const char* fmt, A... args) {
    ::ecs_log_(0, file, line, fmt, args...);
}
template <class... A>
void ecs_warn_(const char* file, std::int32_t line, const char* fmt, A... args) {
    ::ecs_log_(-2, file, line, fmt, args...);
}
template <class... A>
void ecs_err_(const char* file, std::int32_t line, const char* fmt, A... args) {
    ::ecs_log_(-3, file, line, fmt, args...);
}
template <class... A>
void ecs_fatal_(const char* file, std::int32_t line, const char* fmt, A... args) {
    ::ecs_log_(-4, file, line, fmt, args...);
}
template <class... A>
void ecs_parser_error(const char* name, const char* expr, std::int64_t column, const char* fmt, A... args) {
    ::ecs_parser_error_(name, expr, column, fmt, args...);
}
template <class... A>
void ecs_parser_warning(const char* name, const char* expr, std::int64_t column, const char* fmt, A... args) {
    ::ecs_parser_warning_(name, expr, column, fmt, args...);
}
inline void ecs_log_push() { ::ecs_log_push_(0); }
inline void ecs_log_pop() { ::ecs_log_pop_(0); }
inline void ecs_log_push_1() { ::ecs_log_push_(1); }
inline void ecs_log_push_2() { ::ecs_log_push_(2); }
inline void ecs_log_push_3() { ::ecs_log_push_(3); }
inline void ecs_log_pop_1() { ::ecs_log_pop_(1); }
inline void ecs_log_pop_2() { ::ecs_log_pop_(2); }
inline void ecs_log_pop_3() { ::ecs_log_pop_(3); }
inline bool ecs_should_log_1() { return ::ecs_should_log(1); }
inline bool ecs_should_log_2() { return ::ecs_should_log(2); }
inline bool ecs_should_log_3() { return ::ecs_should_log(3); }

// The descriptor shorthands: ecs_query(world, {.terms = ...}) and theirs.

inline auto ecs_entity(::ecs_world_t* world, const ::ecs_entity_desc_t& desc) { return ::ecs_entity_init(world, &desc); }
inline auto ecs_component(::ecs_world_t* world, const ::ecs_component_desc_t& desc) { return ::ecs_component_init(world, &desc); }
inline auto ecs_query(::ecs_world_t* world, const ::ecs_query_desc_t& desc) { return ::ecs_query_init(world, &desc); }
inline auto ecs_system(::ecs_world_t* world, const ::ecs_system_desc_t& desc) { return ::ecs_system_init(world, &desc); }
inline auto ecs_observer(::ecs_world_t* world, const ::ecs_observer_desc_t& desc) { return ::ecs_observer_init(world, &desc); }
inline auto ecs_pipeline(::ecs_world_t* world, const ::ecs_pipeline_desc_t& desc) { return ::ecs_pipeline_init(world, &desc); }
inline auto ecs_script(::ecs_world_t* world, const ::ecs_script_desc_t& desc) { return ::ecs_script_init(world, &desc); }
inline auto ecs_struct(::ecs_world_t* world, const ::ecs_struct_desc_t& desc) { return ::ecs_struct_init(world, &desc); }
inline auto ecs_enum(::ecs_world_t* world, const ::ecs_enum_desc_t& desc) { return ::ecs_enum_init(world, &desc); }
inline auto ecs_bitmask(::ecs_world_t* world, const ::ecs_bitmask_desc_t& desc) { return ::ecs_bitmask_init(world, &desc); }
inline auto ecs_primitive(::ecs_world_t* world, const ::ecs_primitive_desc_t& desc) { return ::ecs_primitive_init(world, &desc); }
inline auto ecs_array(::ecs_world_t* world, const ::ecs_array_desc_t& desc) { return ::ecs_array_init(world, &desc); }
inline auto ecs_vector(::ecs_world_t* world, const ::ecs_vector_desc_t& desc) { return ::ecs_vector_init(world, &desc); }
inline auto ecs_map_type(::ecs_world_t* world, const ::ecs_map_desc_t& desc) { return ::ecs_map_type_init(world, &desc); }
inline auto ecs_opaque(::ecs_world_t* world, const ::ecs_opaque_desc_t& desc) { return ::ecs_opaque_init(world, &desc); }
inline auto ecs_function(::ecs_world_t* world, const ::ecs_function_desc_t& desc) { return ::ecs_function_init(world, &desc); }
inline auto ecs_method(::ecs_world_t* world, const ::ecs_function_desc_t& desc) { return ::ecs_method_init(world, &desc); }
inline auto ecs_async_function(::ecs_world_t* world, const ::ecs_async_function_desc_t& desc) { return ::ecs_async_function_init(world, &desc); }
inline auto ecs_async_method(::ecs_world_t* world, const ::ecs_async_function_desc_t& desc) { return ::ecs_async_method_init(world, &desc); }
inline auto ecs_const_var(::ecs_world_t* world, ::ecs_const_var_desc_t desc) { return ::ecs_const_var_init(world, &desc); }
inline auto ecs_mut_var(::ecs_world_t* world, ::ecs_mut_var_desc_t desc) { return ::ecs_mut_var_init(world, &desc); }
inline auto ecs_alert(::ecs_world_t* world, const ::ecs_alert_desc_t& desc) { return ::ecs_alert_init(world, &desc); }
inline auto ecs_metric(::ecs_world_t* world, const ::ecs_metric_desc_t& desc) { return ::ecs_metric_init(world, &desc); }
inline auto ecs_unit(::ecs_world_t* world, const ::ecs_unit_desc_t& desc) { return ::ecs_unit_init(world, &desc); }
inline auto ecs_unit_prefix(::ecs_world_t* world, const ::ecs_unit_prefix_desc_t& desc) { return ::ecs_unit_prefix_init(world, &desc); }
inline auto ecs_quantity(::ecs_world_t* world, const ::ecs_entity_desc_t& desc) { return ::ecs_quantity_init(world, &desc); }
}  // namespace mcpplibs::mwrap::flecs::macros

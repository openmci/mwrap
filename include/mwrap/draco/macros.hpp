#pragma once
// Macros of Draco that return from the caller or assert under the caller's NDEBUG: they stay upstream's own.
// kept: DRACO_RETURN_IF_ERROR
// kept: DRACO_ASSIGN_OR_RETURN
// kept: DRACO_ASSIGN_OR_RETURN_IMPL_
// kept: DRACO_DCHECK
// kept: DRACO_DCHECK_EQ
// kept: DRACO_DCHECK_NE
// kept: DRACO_DCHECK_GE
// kept: DRACO_DCHECK_GT
// kept: DRACO_DCHECK_LE
// kept: DRACO_DCHECK_LT
// kept: DRACO_DCHECK_NOTNULL
#include <draco/core/macros.h>
#include <draco/core/status.h>
#include <draco/core/status_or.h>

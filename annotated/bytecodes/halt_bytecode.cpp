
#include "api_define_bytecode.h"
#include "deegen_api.h"

#include "runtime_utils.h"

static void NO_RETURN MorphoHaltImpl()
{
      ThrowError("Crash landing");
}

DEEGEN_DEFINE_BYTECODE(MorphoHalt)
{
    Result(NoOutput);
    Operands();
    Implementation(MorphoHaltImpl);
    Variant();
    DfgVariant();
}

DEEGEN_END_BYTECODE_DEFINITIONS


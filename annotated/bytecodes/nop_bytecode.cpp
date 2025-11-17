#include "api_define_bytecode.h"
#include "deegen_api.h"

#include "runtime_utils.h"

static void NO_RETURN MorphoNopImpl()
{
      Return();
}

DEEGEN_DEFINE_BYTECODE(MorphoNop)
{
    Result(NoOutput);
    Operands();
    Implementation(MorphoNopImpl);
    Variant();
    DfgVariant();
}

DEEGEN_END_BYTECODE_DEFINITIONS


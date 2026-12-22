// Scope: common
// NEX 4.6.8's pseudo-global variables (RTTI: N2nn3nex24PseudoGlobalVariableRootE,
// N2nn3nex20PseudoGlobalVariableIbEE ...): the variables of scalars and
// pointers. Their D2s call the root's (PseudoGlobalVariableRoot.cpp).
#include <nn/nex/PseudoGlobalVariable.h>

namespace nn {
namespace nex {

class DDLDeclarations;
class DynamicRunTimeInterface;

// 0x71016125c0 (vf2)
template class PseudoGlobalVariable<bool>;
// 0x7101614a30 (vf2)
template class PseudoGlobalVariable<u8>;
// 0x7101612e40 (vf2)
template class PseudoGlobalVariable<u16>;
// 0x710162e0b0 (vf2)
template class PseudoGlobalVariable<u32>;
// 0x7101612c70 (vf2)
template class PseudoGlobalVariable<const char*>;
// 0x710162dee0 (vf2)
template class PseudoGlobalVariable<DDLDeclarations*>;
// 0x710162e260 (vf2)
template class PseudoGlobalVariable<DynamicRunTimeInterface*>;

}  // namespace nex
}  // namespace nn

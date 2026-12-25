// Scope: common
// NEX 4.6.8's DDLDeclarations and the OnlineCore library's declarations
// (RTTI: N2nn3nex15DDLDeclarationsE ...). Their D0s inline the empty D2.
#include <nn/nex/DDLDeclarations.h>
#include <nn/nex/PseudoGlobalVariable.h>

namespace nn {
namespace nex {

class DynamicRunTimeInterface;

// 0x710162ce30
DDLDeclarations::DDLDeclarations(bool b) : field_18(b) {
    field_c = 0;
    field_8 = 0;
    field_10 = 0;
}

// 0x710162d880 (D2), 0x710162ce60 (D0)
DDLDeclarations::~DDLDeclarations() {}

// 0x710162cd20 (slot 2; the class's key function, so its vtable and D0 are here)
void OnlineCoreDDLDeclarations::vf2() {}

// 0x710162cd80 (slot 2; the class's key function, so its vtable and D0 are here)
void STLExtDDLDeclarations::vf2() {}

// Their pseudo-global variables (the D2s inline DDLDeclarations').
// 0x710162d900 (vf2)
template class PseudoGlobalVariable<OnlineCoreDDLDeclarations>;
// 0x710162dbf0 (vf2)
template class PseudoGlobalVariable<STLExtDDLDeclarations>;

}  // namespace nex
}  // namespace nn

// 0x71027f9628
nn::nex::PseudoGlobalVariable<nn::nex::OnlineCoreDDLDeclarations> Unk_27f9628;
// 0x71027f9680
nn::nex::PseudoGlobalVariable<nn::nex::STLExtDDLDeclarations> Unk_27f9680;
// 0x71027f96d8
nn::nex::PseudoGlobalVariable<nn::nex::DDLDeclarations*> Unk_27f96d8(nullptr);
// 0x71027f9700
nn::nex::PseudoGlobalVariable<u32> Unk_27f9700(100);
// 0x71027f9720
nn::nex::PseudoGlobalVariable<nn::nex::DynamicRunTimeInterface*> Unk_27f9720(nullptr);

// 0x710162e3d0: _GLOBAL__sub_I_DDLDeclarations.cpp

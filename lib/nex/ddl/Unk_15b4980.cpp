// Scope: common
// The static initialiser of NEX's MatchMakingService library: what makes its
// gatherings (Unk_244e2d8), two locks and its DDL declarations' pseudo-global variable.
#include <nn/nex/DDLDeclarations.h>
#include <nn/nex/PseudoGlobalVariable.h>

namespace nn {
namespace nex {

// N2nn3nex15CriticalSectionE (lib/nex/Unk_15c64b0.h).
class CriticalSection {
public:
    CriticalSection(u32 arg, bool recursive);
    virtual ~CriticalSection();

    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(CriticalSection, 0x48);

}  // namespace nex
}  // namespace nn

// Vtable 0x710244e2d8.
class Unk_244e2d8 {
public:
    Unk_244e2d8() : field_8(0) {}
    virtual ~Unk_244e2d8();

    u32 field_8;
};

// 0x71027f2650
Unk_244e2d8 Unk_27f2650;
// 0x71027f2660
nn::nex::CriticalSection Unk_27f2660(0x20000000, true);
// 0x71027f26a8
static nn::nex::CriticalSection Unk_27f26a8(0x20000000, true);
// 0x71027f2898
nn::nex::PseudoGlobalVariable<nn::nex::MatchMakingServiceDDLDeclarations> Unk_27f2898;

// 0x71015b4980: _GLOBAL__sub_I_Unk_15b4980.cpp

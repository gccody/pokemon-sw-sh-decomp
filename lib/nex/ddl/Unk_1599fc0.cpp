// Scope: common
// The static initialiser of NEX's DataStore library: two constant times, the last second and the
// start of the last day that a time can say, and its DDL declarations' pseudo-global variable.
#include <nn/nex/DDLDeclarations.h>
#include <nn/nex/PseudoGlobalVariable.h>

#include "nex/Unk_15b7a90.h"

// A time made from its parts.
class Unk_1599fc0_Time : public Unk_15b7b20 {
public:
    Unk_1599fc0_Time(u16 year, u8 month, u8 day, u8 hour, u8 minute, u8 second) {
        Unk_15b7a90(year, month, day, hour, minute, second);
    }
    ~Unk_1599fc0_Time() {}
};
PKMN_SIZE_ASSERT(Unk_1599fc0_Time, 0x8);

// 0x71027f2070
extern const Unk_1599fc0_Time& Unk_27f2070;
const Unk_1599fc0_Time& Unk_27f2070 = Unk_1599fc0_Time(9999, 12, 31, 23, 59, 59);
// 0x71027f2078
extern const Unk_1599fc0_Time& Unk_27f2078;
const Unk_1599fc0_Time& Unk_27f2078 = Unk_1599fc0_Time(9999, 12, 31, 0, 0, 0);
// 0x71027f2080
nn::nex::PseudoGlobalVariable<nn::nex::DataStoreDDLDeclarations> Unk_27f2080;

// 0x7101599fc0: _GLOBAL__sub_I_Unk_1599fc0.cpp

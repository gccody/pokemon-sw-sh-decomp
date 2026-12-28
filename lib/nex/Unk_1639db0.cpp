// Scope: common
//
// NEX: the objects of the authentication protocols (the original has them in
// the order their constructors run in, in one file).
#include <nn/nex/CriticalSection.h>
#include <nn/nex/DDLDeclarations.h>
#include <nn/nex/PseudoGlobalVariable.h>

#include "Unk_1631380.h"

class Unk_24542b8 {
public:
    Unk_24542b8() {}
    // 0x710162e690
    virtual ~Unk_24542b8();
    virtual void vf2();
    virtual void vf3();
};

Unk_24542b8 Unk_27f9748;
nn::nex::CriticalSection Unk_27f9a58 __attribute__((visibility("hidden")))(0x20000000, true);
nn::nex::PseudoGlobalVariable<nn::nex::AuthenticationFoundationDDLDeclarations> Unk_27f9758;
nn::nex::PseudoGlobalVariable<nn::nex::HealthServiceDDLDeclarations> Unk_27f97b0;
nn::nex::MD5KeyDerivation Unk_27f9a48(1, 1);
nn::nex::PseudoGlobalVariable<nn::nex::NintendoProtocolFoundationDDLDeclarations> Unk_27f9820;
nn::nex::PseudoGlobalVariable<nn::nex::ProtocolFoundationDDLDeclarations> Unk_27f9878;
nn::nex::PseudoGlobalVariable<nn::nex::SecureConnectionServiceDDLDeclarations> Unk_27f9920;

// 0x7101639db0: _GLOBAL__sub_I_Unk_1639db0.cpp

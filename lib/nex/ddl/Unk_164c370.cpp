// Scope: common
// The static initialiser of NEX's AccountManagementService library: its DDL declarations'
// pseudo-global variable, and an owner of an object.
#include <nn/nex/DDLDeclarations.h>
#include <nn/nex/PseudoGlobalVariable.h>

// Vtable 0x710244d5c8: owns an object, which its destructor (0x71016387c0) destroys.
class Unk_244d5c8 {
public:
    Unk_244d5c8() : field_8(nullptr) {}
    virtual ~Unk_244d5c8();

    void* field_8;
};
// Vtable 0x7102454f88: the same with a deleting destructor of its own.
class Unk_2454f88 : public Unk_244d5c8 {};

// 0x71027f9aa0
nn::nex::PseudoGlobalVariable<nn::nex::AccountManagementServiceDDLDeclarations> Unk_27f9aa0;
// 0x71027f9af8
Unk_2454f88 Unk_27f9af8;

// 0x710164c370: _GLOBAL__sub_I_Unk_164c370.cpp

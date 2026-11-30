// Scope: common
//
// A pokecamp node on gflib3's abstract node Unk_2399708 (Unk_241b000, vtable
// 0x710241b010) whose slot 8 calls a member function of an object it was
// made with. Its constructor hangs a node of its own from it. Its destructor
// is implicit (its D2 is Unk_2399708's). vf_type is the key function: its
// vtable, its D0 and the destructor thunks are this TU's. Placeholder names:
// rename once the classes are known.
#include "contents/pokecamp/source/Unk_1159b90.h"

// The abstract node (src/gflib3/Unk_5d7670.cpp), its constructor and type
// getter inline here.
class Unk_2399708 : public Unk_2399590 {
public:
    Unk_2399708() : field_29c(false) {}

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399590::Unk_GetType());
        return &type;
    }

    void vf7(Unk_2399590_Arg* arg) override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf8(Unk_2399590_Arg* arg) = 0;

    Unk_239a418_Ref<Unk_239a418_Handle> field_290;
    u32 field_298 = 1;
    bool field_29c;
};
static_assert(sizeof(Unk_2399708) == 0x2a0, "Unk_2399708");
static_assert(__builtin_offsetof(Unk_2399708, field_290) == 0x290, "Unk_2399708::field_290");
static_assert(__builtin_offsetof(Unk_2399708, field_298) == 0x298, "Unk_2399708::field_298");
static_assert(__builtin_offsetof(Unk_2399708, field_29c) == 0x29c, "Unk_2399708::field_29c");

// What the node calls a member function of.
class Unk_241b000_Owner;

// claims Unk_241b000
class Unk_241b000 : public Unk_2399708 {
public:
    using Function = void (Unk_241b000_Owner::*)(Unk_2399590_Arg* arg);

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    Unk_241b000(Unk_241b000_Owner* owner, Function function);

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    Unk_241b000_Owner* field_2a0;
    Function field_2a8;
    // Not set by the constructor. The class is 0x2c0 bytes: its +0x48
    // destructor thunks address the members from the adjusted `this` (0x2c0
    // - 0x48 lands on the node's lock's thread), the +0x50 ones fold it back
    // (into the lock's light event).
    u64 field_2b8;
};
static_assert(sizeof(Unk_241b000) == 0x2c0, "Unk_241b000");
static_assert(__builtin_offsetof(Unk_241b000, field_2a0) == 0x2a0, "Unk_241b000::field_2a0");
static_assert(__builtin_offsetof(Unk_241b000, field_2a8) == 0x2a8, "Unk_241b000::field_2a8");

// 0x71011596b0
Unk_241b000::Unk_241b000(Unk_241b000_Owner* owner, Function function)
    : field_2a0(owner), field_2a8(function) {
    Unk_1159b90_AddNode(this);
}

// 0x71011597e0, thunks 0x7101159970 (+0x48) and 0x7101159a20 (+0x50); with
// the vtable, the D0 0x7101159780 and the destructor thunks 0x71011598b0,
// 0x7101159910 (+0x48), 0x7101159ad0 and 0x7101159b30 (+0x50).
const Unk_239a418_Type* Unk_241b000::vf_type() {
    return Unk_GetType();
}

// 0x7101159890
void Unk_241b000::vf8(Unk_2399590_Arg* arg) {
    (field_2a0->*field_2a8)(arg);
}

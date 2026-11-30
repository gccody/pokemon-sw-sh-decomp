// Scope: common
//
// Nodes on gflib3's abstract node Unk_2399708 (src/gflib3/Unk_2399708.h)
// that run what their handle is to: Unk_239ba98 (vtable 0x710239baa8),
// whose slot 8 runs an Unk_239bb58 a step, and three classes on it that
// only have types of their own (Unk_239b9d8, Unk_239be78 and Unk_23a13e8).
// Their destructors are implicit (their D2 is Unk_2399708's). vf_type is
// each one's key function: its vtable, its D0 and the destructor thunks are
// this TU's. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_2399708.h"
#include "gflib3/Unk_239bb58.h"
#include "gflib3/Unk_Lock.h"

// What Unk_239bb58's +0x60 is to, as Unk_239ba98 sees it: whether the object
// it runs is ready (+0x108).
struct Unk_239ba98_State {
    u8 _0[0x108];
    bool field_108;
};
PKMN_OFFSET_ASSERT(Unk_239ba98_State, field_108, 0x108);

// What Unk_239ba98's handle is to: an Unk_239bb58 (its type as that class's
// TU gets it, Unk_601520), with the step it's run at (+0xac, -1 between
// runs; its constructor sets it so).
class Unk_239ba98_Object : public Unk_239bb58 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_601520(); }

    u64 field_a0;
    u32 field_a8;
    s32 field_ac;
};
static_assert(sizeof(Unk_239ba98_Object) == 0xb0, "Unk_239ba98_Object");
PKMN_OFFSET_ASSERT(Unk_239ba98_Object, field_ac, 0xac);

// What a handle is to, if it's a T (or derived from T): the object as it
// is, without a reference of its own.
template <class T>
static inline T* Unk_239ba98_Get(Unk_239a418_Handle* handle) {
    if (handle != nullptr) {
        if (Unk_239a418_Owner* owner = handle->field_60) {
            if (Unk_IsKind<T>(static_cast<const Unk_239a418_Type*>(owner->vf0())))
                return static_cast<T*>(reinterpret_cast<Unk_239a498*>(owner));
        }
    }
    return nullptr;
}

// claims Unk_239ba98
class Unk_239ba98 : public Unk_2399708 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    Unk_239ba98(Unk_2399708_Arg* arg, bool flag);

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;
};
static_assert(sizeof(Unk_239ba98) == 0x2a0, "Unk_239ba98");

// 0x7100600900
Unk_239ba98::Unk_239ba98(Unk_2399708_Arg* arg, bool flag) : Unk_2399708(arg, flag) {}

// 0x7100601210, thunks 0x7100601340 (+0x48) and 0x71006013b0 (+0x50); with
// the vtable, the D0 0x71006011b0 and the destructor thunks 0x7100601280,
// 0x71006012e0 (+0x48), 0x7100601420 and 0x7100601480 (+0x50).
const Unk_239a418_Type* Unk_239ba98::vf_type() {
    return Unk_GetType();
}

// 0x7100600940: runs the object a step, with the step of the argument.
void Unk_239ba98::vf8(Unk_2399590_Arg* arg) {
    Unk_239ba98_Object* object = Unk_239ba98_Get<Unk_239ba98_Object>(field_290.m_ptr);
    Unk_239ba98_State* state = reinterpret_cast<Unk_239ba98_State*>(object->field_60.m_ptr);
    state->field_108 = object->vf11();
    object->field_ac = arg->field_c;
    object->vf7();
    object->field_ac = -1;
}

// claims Unk_239b9d8
class Unk_239b9d8 : public Unk_239ba98 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239ba98::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
};

// 0x71005fff00, thunks 0x7100600070 (+0x48) and 0x7100600120 (+0x50); with
// the vtable, the D0 0x71005ffea0 and the destructor thunks 0x71005fffb0,
// 0x7100600010 (+0x48), 0x71006001d0 and 0x7100600230 (+0x50).
const Unk_239a418_Type* Unk_239b9d8::vf_type() {
    return Unk_GetType();
}

// claims Unk_239be78
class Unk_239be78 : public Unk_239ba98 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239ba98::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
};

// 0x7100603d80, thunks 0x7100603ef0 (+0x48) and 0x7100603fa0 (+0x50); with
// the vtable, the D0 0x7100603d20 and the destructor thunks 0x7100603e30,
// 0x7100603e90 (+0x48), 0x7100604050 and 0x71006040b0 (+0x50).
const Unk_239a418_Type* Unk_239be78::vf_type() {
    return Unk_GetType();
}

// claims Unk_23a13e8
class Unk_23a13e8 : public Unk_239ba98 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239ba98::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
};

// 0x7100686530, thunks 0x71006866a0 (+0x48) and 0x7100686750 (+0x50); with
// the vtable, the D0 0x71006864d0 and the destructor thunks 0x71006865e0,
// 0x7100686640 (+0x48), 0x7100686800 and 0x7100686860 (+0x50).
const Unk_239a418_Type* Unk_23a13e8::vf_type() {
    return Unk_GetType();
}

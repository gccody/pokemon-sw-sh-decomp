// Scope: common
//
// A TU of game/pokecamp (0x7101234dd0 to 0x7101238d90): seven classes on
// Unk_2423ec8 (src/unsorted/Unk_2423ec8.h) with internal linkage, and the
// vf7 of the class whose objects hold them (Unk_2424798). Written like
// Unk_1238d90.cpp, the TU after it: a class of the TU between the seven and
// Unk_2423ec8, with a type of its own and the vf7 they share. The classes
// are named after their vtables.
//
// The types' statics are laid out in the order the classes are emitted in:
// each class's vf8 makes the ones after it, so with every vf8 here, and the
// constructor that makes a class (Unk_Made) local to the TU, that's the
// original's order.
#include "gflib3/Unk_239a418_Make.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_1240830_2423d30.h"
#include "unsorted/Unk_2423ec8.h"

// Of Unk_2423ec8's: 0x71012165d0, and what the owner (field_68) refers to
// (src/unsorted/leaf/Unk_1211400.cpp), which the functions after it get.
void Unk_12165d0(Unk_2423ec8* self);
struct Unk_12165b0;
u64 Unk_12165b0_get(const Unk_12165b0* self);
void Unk_120fb90(u64 self);  // 0x710120fb90, not decompiled yet
s32 Unk_1210250(u64 self);   // 0x7101210250, not decompiled yet
void Unk_120fe00(void* self);
void Unk_120feb0(void* self);
void Unk_120ff00(void* self);
bool Unk_1216310();

namespace {

// A reference to a new object of one of the classes, made on the allocator.
template <class T>
struct Unk_Made : Unk_239a418_Ref<Unk_239a418> {
    explicit Unk_Made(Unk_239a418_Allocator* allocator)
        : Unk_239a418_Ref<Unk_239a418>(Unk_Create<T>(allocator)) {}
};

class Unk_2424930;
class Unk_2424a38;
class Unk_2424c48;
class Unk_2424e58;

}  // namespace

// The four that aren't inlined where they're called: 0x7101234fd0,
// 0x7101235c80, 0x7101236ff0 and 0x7101235e20.
using Unk_1234fd0_Made = Unk_Made<Unk_2424930>;
using Unk_1235c80_Made = Unk_Made<Unk_2424a38>;
using Unk_1236ff0_Made = Unk_Made<Unk_2424c48>;
using Unk_1235e20_Made = Unk_Made<Unk_2424e58>;

namespace {

// A reference to an object that is there: nothing is tested.
inline Unk_239a418_Ref<Unk_239a418> Unk_Self(Unk_2423ec8& object) {
    Unk_239a418_Ref<Unk_239a418> self;
    self.m_ptr = &object;
    static_cast<Unk_239a458&>(object).vf4();
    return self;
}

class Unk_1234dd0_Base : public Unk_2423ec8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2423ec8::Unk_GetType());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    // 0x7101235760
    void vf7(u64 arg) override { Unk_2423ec8::vf7(arg); }

protected:
    u64 Unk_GetOwned() const { return Unk_12165b0_get(reinterpret_cast<const Unk_12165b0*>(this)); }
    // The next object, or this one.
    Unk_239a418_Ref<Unk_239a418> Unk_GetNext() {
        if (field_70.m_ptr)
            return field_70;
        return Unk_Self(*this);
    }
};

// A class's own type and its getter.
#define UNK_1234DD0_TYPE()                                             \
    static const Unk_239a418_Type* Unk_GetType() {                     \
        static Unk_239a418_Type type(Unk_1234dd0_Base::Unk_GetType()); \
        return &type;                                                  \
    }                                                                  \
    const Unk_239a418_Type* vf_type() override {                       \
        return Unk_GetType();                                          \
    }

// vtable 0x7102424930
class Unk_2424930 : public Unk_1234dd0_Base {
public:
    Unk_2424930() : Unk_1234dd0_Base() { field_60 = 1; }

    UNK_1234DD0_TYPE()
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x7101235770
};

// vtable 0x7102424a38
class Unk_2424a38 : public Unk_1234dd0_Base {
public:
    Unk_2424a38() : Unk_1234dd0_Base() { field_60 = 2; }

    UNK_1234DD0_TYPE()
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x71012361c0
};

// vtable 0x7102424b40
class Unk_2424b40 : public Unk_1234dd0_Base {
public:
    Unk_2424b40() : Unk_1234dd0_Base() { field_60 = 3; }

    UNK_1234DD0_TYPE()
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x7101236af0
};

// vtable 0x7102424c48
class Unk_2424c48 : public Unk_1234dd0_Base {
public:
    Unk_2424c48() : Unk_1234dd0_Base() { field_60 = 6; }

    UNK_1234DD0_TYPE()
    void vf7(u64 arg) override;                   // 0x7101237390
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x71012374d0
    // 0x71012375f0
    void vf9() override { Unk_2423ec8::vf9(); }

    bool field_80 = false;
};
static_assert(sizeof(Unk_2424c48) == 0x88, "Unk_2424c48");

// vtable 0x7102424d50
class Unk_2424d50 : public Unk_1234dd0_Base {
public:
    Unk_2424d50() : Unk_1234dd0_Base() { field_60 = 4; }

    UNK_1234DD0_TYPE()
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x7101237ac0
};

// vtable 0x7102424e58
class Unk_2424e58 : public Unk_1234dd0_Base {
public:
    Unk_2424e58() : Unk_1234dd0_Base() { field_60 = 5; }

    UNK_1234DD0_TYPE()
    // 0x71012381c0
    void vf7(u64 arg) override {
        Unk_2423ec8::vf7(arg);
        Unk_12164a0()->field_78 = 3;
    }
    // 0x71012381f0
    Unk_239a418_Ref<Unk_239a418> vf8() override { return Unk_239a418_Ref<Unk_239a418>(nullptr); }
    // 0x7101238200
    void vf9() override { Unk_2423ec8::vf9(); }
};

// vtable 0x7102424f60
class Unk_2424f60 : public Unk_1234dd0_Base {
public:
    Unk_2424f60() : Unk_1234dd0_Base() { field_60 = 0; }

    UNK_1234DD0_TYPE()
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x71012386d0
};

// 0x7101235770
Unk_239a418_Ref<Unk_239a418> Unk_2424930::vf8() {
    Unk_12165d0(this);
    if (Unk_12164a0()->field_60->Unk_Take(0x2a771cb17a816721)) {
        Unk_120fb90(Unk_GetOwned());
        Unk_Assign(field_70, Unk_1235c80_Made(field_8));
    }
    if (Unk_12164a0()->field_60->Unk_Take(0xcf2e38d49d8fd87e))
        Unk_Assign(field_70, Unk_1235e20_Made(field_8));
    return Unk_GetNext();
}

// 0x71012361c0
Unk_239a418_Ref<Unk_239a418> Unk_2424a38::vf8() {
    Unk_12165d0(this);
    if (Unk_12164a0()->field_60->Unk_Take(0x1f2bffc3f5599b31))
        Unk_Assign(field_70, Unk_239a418_Ref<Unk_239a418>(Unk_Create<Unk_2424b40>(field_8)));
    if (Unk_12164a0()->field_60->Unk_Take(0xcf2e38d49d8fd87e))
        Unk_Assign(field_70, Unk_239a418_Ref<Unk_239a418>(Unk_Create<Unk_2424d50>(field_8)));
    return Unk_GetNext();
}

// 0x7101236af0
Unk_239a418_Ref<Unk_239a418> Unk_2424b40::vf8() {
    if (Unk_12164a0()->field_60->Unk_Take(0xbaa046a2066759ee)) {
        Unk_120feb0(reinterpret_cast<void*>(Unk_GetOwned()));
        Unk_Assign(field_70, Unk_1236ff0_Made(field_8));
    }
    if (Unk_12164a0()->field_60->Unk_Take(0x44b3013f578e8a70))
        Unk_Assign(field_70, Unk_1235c80_Made(field_8));
    return Unk_GetNext();
}

// 0x7101237390
void Unk_2424c48::vf7(u64 arg) {
    Unk_2423ec8::vf7(arg);
    Unk_12164a0()->field_78 = 7;
    field_80 = Unk_1210250(Unk_GetOwned()) > 1;
    Unk_12164a0()->field_60->Unk_Register(0x2b9e03b8e902d777, field_80, false);
    Unk_12165c0();
}

// 0x71012374d0: none once a name's callable is taken out, if field_80 is set.
Unk_239a418_Ref<Unk_239a418> Unk_2424c48::vf8() {
    if (field_80 && !Unk_12164a0()->field_60->Unk_Take(0xc2a248855176e6d1))
        return Unk_239a418_Ref<Unk_239a418>(this);
    return Unk_239a418_Ref<Unk_239a418>(nullptr);
}

// 0x7101237ac0
Unk_239a418_Ref<Unk_239a418> Unk_2424d50::vf8() {
    if (Unk_12164a0()->field_60->Unk_Take(0xbaa046a2066759ee)) {
        Unk_120ff00(reinterpret_cast<void*>(Unk_GetOwned()));
        Unk_Assign(field_70, Unk_1235e20_Made(field_8));
    }
    if (Unk_12164a0()->field_60->Unk_Take(0x44b3013f578e8a70))
        Unk_Assign(field_70, Unk_1235c80_Made(field_8));
    return Unk_GetNext();
}

// 0x71012386d0
Unk_239a418_Ref<Unk_239a418> Unk_2424f60::vf8() {
    Unk_12165d0(this);
    if (Unk_12164a0()->field_60->Unk_Take(0x1f2bffc3f5599b31))
        Unk_Assign(field_70, Unk_1236ff0_Made(field_8));
    if (Unk_12164a0()->field_60->Unk_Take(0xcf2e38d49d8fd87e))
        Unk_Assign(field_70, Unk_1235e20_Made(field_8));
    if (Unk_12164a0()->field_60->Unk_Take(0x9b968c9774aa6625))
        Unk_Assign(field_70, Unk_1234fd0_Made(field_8));
    return Unk_GetNext();
}

}  // namespace

// The class whose objects hand the seven classes' on (vtable 0x7102424798, on
// Unk_2423d30; its vf_type is in src/unsorted/lifted/Unk_12351f0.cpp).
class Unk_2424798 : public Unk_2423d30 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
};

// 0x7101234dd0
void Unk_2424798::vf7() {
    Unk_2423d30::vf7();
    Unk_120fe00(field_98.m_ptr);
    if (Unk_1216310())
        Unk_Assign(field_90, Unk_1234fd0_Made(field_8));
    else
        Unk_Assign(field_90, Unk_239a418_Ref<Unk_239a418>(Unk_Create<Unk_2424f60>(field_8)));
    static_cast<Unk_2423ec8*>(field_90.m_ptr)->vf7(reinterpret_cast<u64>(this));
}

// Scope: common
//
// A TU of game/pokecamp (0x710127dd90 to its static initialiser at
// 0x7101285150): eight classes on Unk_24284d0 (src/unsorted/Unk_24284d0.h)
// with internal linkage, and the functions that make them. The classes are
// named after their vtables.
//
// Each class has a type whose parent is one type of this file (the static at
// 0x71027ee3a0), so there is a class between them and Unk_24284d0; its vf10
// (0x710127e810) is the one seven of them have. None has a member to destroy:
// their D2 is Unk_24284d0's (clang replaces the one by the other), and their
// D0 and the destructor thunks are copies of it.
//
// Their vf7 sets the object's callables up (Unk_AddCallable, in
// src/unsorted/Unk_24284d0_Make.h). What the callables run is lambdas of the
// vf7s in the original; here they're functions, most of them in
// src/unsorted/lifted and src/unsorted/leaf.
#include "unsorted/Unk_24283e8.h"
#include "unsorted/Unk_24284d0_Make.h"

namespace {

class Unk_127dd90_Base : public Unk_24284d0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_24284d0::Unk_GetType());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    // 0x710127e810
    void vf10() override {
        vf7(Unk_126ac90_getField68(reinterpret_cast<const Unk_126ac90*>(this)));
    }
};

// A class's own type and its getter.
#define UNK_127DD90_TYPE()                                             \
    static const Unk_239a418_Type* Unk_GetType() {                     \
        static Unk_239a418_Type type(Unk_127dd90_Base::Unk_GetType()); \
        return &type;                                                  \
    }                                                                  \
    const Unk_239a418_Type* vf_type() override {                       \
        return Unk_GetType();                                          \
    }

// The vf8 five of them have: field_70, or the object itself.
#define UNK_127DD90_VF8()                          \
    Unk_239a418_Ref<Unk_239a418> vf8() override {  \
        Unk_126b1f0();                             \
        if (field_70.m_ptr)                        \
            return field_70;                       \
        return Unk_239a418_Ref<Unk_239a418>(this); \
    }

// vtable 0x7102429af0: D0 0x710127e1e0, vf_type 0x710127e330, vf8 0x710127e7b0
class Unk_2429af0 : public Unk_127dd90_Base {
public:
    Unk_2429af0() : Unk_127dd90_Base() { field_60 = 1; }

    UNK_127DD90_TYPE()
    void vf7(u64 arg) override;  // 0x710127e490
    UNK_127DD90_VF8()
};

// vtable 0x7102429bc0: D0 0x710127f170, vf_type 0x710127f2c0, vf8 0x710127f5b0
class Unk_2429bc0 : public Unk_127dd90_Base {
public:
    Unk_2429bc0() { field_60 = 7; }

    UNK_127DD90_TYPE()
    void vf7(u64 arg) override;  // 0x710127f420
    UNK_127DD90_VF8()
};

// vtable 0x7102429c90: D0 0x710127fbf0, vf_type 0x710127fd40, vf8 0x71012801f0
class Unk_2429c90 : public Unk_127dd90_Base {
public:
    Unk_2429c90() : Unk_127dd90_Base() { field_60 = 2; }

    UNK_127DD90_TYPE()
    void vf7(u64 arg) override;  // 0x710127fea0
    UNK_127DD90_VF8()
};

// vtable 0x7102429d60: D0 0x71012809b0, vf_type 0x7101280b00, vf8 0x7101280e40
class Unk_2429d60 : public Unk_127dd90_Base {
public:
    Unk_2429d60() : Unk_127dd90_Base() { field_60 = 3; }

    UNK_127DD90_TYPE()
    void vf7(u64 arg) override;  // 0x7101280c60
    UNK_127DD90_VF8()
};

// vtable 0x7102429e30: D0 0x7101281640, vf_type 0x7101281790
class alignas(16) Unk_2429e30 : public Unk_127dd90_Base {
public:
    Unk_2429e30() : Unk_127dd90_Base() { field_60 = 6; }

    UNK_127DD90_TYPE()
    // 0x71012818f0
    void vf7(u64 arg) override {
        Unk_24284d0::vf7(arg);
        Unk_126aca0()->field_70 = 7;
    }
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x7101281920
    // 0x7101281b20
    void vf9() override {
        Unk_24284d0::vf9();
        Unk_126b5b0().m_ptr->Unk_126d2f0();
    }

    bool field_3c0 = true;  // the flag kept under 0x2b9e03b8e902d777
    bool field_3c1 = false;
};
static_assert(sizeof(Unk_2429e30) == 0x3d0, "Unk_2429e30");

// vtable 0x7102429f00: D0 0x7101282620, vf_type 0x7101282770, vf8 0x7101282ab0
class Unk_2429f00 : public Unk_127dd90_Base {
public:
    Unk_2429f00() : Unk_127dd90_Base() { field_60 = 4; }

    UNK_127DD90_TYPE()
    void vf7(u64 arg) override;  // 0x71012828d0
    UNK_127DD90_VF8()
};

// vtable 0x7102429fd0: D0 0x71012832b0, vf_type 0x7101283400
class Unk_2429fd0 : public Unk_127dd90_Base {
public:
    Unk_2429fd0() : Unk_127dd90_Base() { field_60 = 5; }

    UNK_127DD90_TYPE()
    // 0x7101283560
    void vf7(u64 arg) override {
        Unk_24284d0::vf7(arg);
        Unk_126aca0()->field_70 = 2;
    }
    // 0x7101283590
    Unk_239a418_Ref<Unk_239a418> vf8() override { return Unk_239a418_Ref<Unk_239a418>(nullptr); }
    // 0x71012835a0
    void vf9() override {
        Unk_24284d0::vf9();
        Unk_126b5b0().m_ptr->Unk_126d2f0();
    }
};

// vtable 0x710242a0a0: D0 0x7101283ed0, vf_type 0x7101284020
class Unk_242a0a0 : public Unk_127dd90_Base {
public:
    Unk_242a0a0() : Unk_127dd90_Base() { field_60 = 0; }

    UNK_127DD90_TYPE()
    void vf7(u64 arg) override;                   // 0x7101284180
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x71012844a0
    void vf10() override;                         // 0x71012846c0
};

}  // namespace

// The vf7s: each sets its object's callables up.

void Unk_127ed80(Unk_24284d0** captured) UNK_HIDDEN;
UNK_DESTROY(Unk_127ef50);
UNK_COPY(Unk_1283cd0);
UNK_COPY(Unk_1283ce0);
UNK_CALL(Unk_1283cf0);
UNK_DESTROY(Unk_1283d00);
UNK_COPY(Unk_1283d10);
UNK_COPY(Unk_1283d20);
UNK_CALL(Unk_1283d30);
UNK_DESTROY(Unk_1283d40);
UNK_COPY(Unk_1283d50);
UNK_COPY(Unk_1283d60);
void Unk_1283d70(void* captured) UNK_HIDDEN;
UNK_DESTROY(Unk_1283ea0);
UNK_COPY(Unk_1283eb0);
UNK_COPY(Unk_1283ec0);

// 0x710127e490
void Unk_2429af0::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    u32 count = 0;
    Unk_AddCallable(desc.field_0, count, 0x5ea3be811d5324a0, this, &Unk_127ed80,
                    &Unk_127ef50_update, &Unk_1283cd0_set, &Unk_1283ce0_set);
    Unk_AddCallable(desc.field_0, count, 0x5ea3c5811d533085, this, &Unk_1283cf0_call,
                    &Unk_1283d00_update, &Unk_1283d10_set, &Unk_1283d20_set);
    if (Unk_1269900()) {
        Unk_AddCallable(desc.field_0, count, 0x5ea3c2811d532b6c, this, &Unk_1283d30_call,
                        &Unk_1283d40_update, &Unk_1283d50_set, &Unk_1283d60_set);
    }
    Unk_AddCallable(desc.field_0, count, 0x5ea3c3811d532d1f, this, &Unk_1283d70,
                    &Unk_1283ea0_update, &Unk_1283eb0_set, &Unk_1283ec0_set);
    desc.field_2a0 = 0xb0adfe6561ff9956;
    Unk_126adb0(this, desc);
}

void Unk_127fb50(void* captured) UNK_HIDDEN;
UNK_DESTROY(Unk_127fbc0);
UNK_COPY(Unk_127fbd0);
UNK_COPY(Unk_127fbe0);

// 0x710127f420
void Unk_2429bc0::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    desc.field_0.field_20[0].Clear();
    desc.field_2a0 = 0xb0ae016561ff9e6f;
    Unk_SetCallable(desc.field_0.field_20[4], this, &Unk_127fb50, &Unk_127fbc0_update,
                    &Unk_127fbd0_set, &Unk_127fbe0_set);
    Unk_126adb0(this, desc);
}

void Unk_1280790(Unk_24284d0** captured) UNK_HIDDEN;
UNK_DESTROY(Unk_12809a0);
UNK_COPY(Unk_1282360);
UNK_COPY(Unk_1282370);
UNK_CALL(Unk_1282380);
UNK_DESTROY(Unk_1282390);
UNK_COPY(Unk_12823a0);
UNK_COPY(Unk_12823b0);
UNK_CALL(Unk_12823c0);
UNK_DESTROY(Unk_12823d0);
UNK_COPY(Unk_12823e0);
UNK_COPY(Unk_12823f0);
void Unk_1282400(Unk_24284d0** captured) UNK_HIDDEN;
UNK_DESTROY(Unk_1282610);
UNK_COPY(Unk_1283cb0);
UNK_COPY(Unk_1283cc0);

// 0x710127fea0
void Unk_2429c90::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    u32 count = 0;
    Unk_AddCallable(desc.field_0, count, 0x5ea3c1811d5329b9, this, &Unk_1280790,
                    &Unk_12809a0_update, &Unk_1282360_set, &Unk_1282370_set);
    Unk_AddCallable(desc.field_0, count, 0x5ea3c5811d533085, this, &Unk_1282380_call,
                    &Unk_1282390_update, &Unk_12823a0_set, &Unk_12823b0_set);
    if (Unk_1269900()) {
        Unk_AddCallable(desc.field_0, count, 0x5ea3c2811d532b6c, this, &Unk_12823c0_call,
                        &Unk_12823d0_update, &Unk_12823e0_set, &Unk_12823f0_set);
    }
    Unk_AddCallable(desc.field_0, count, 0x5ea3c3811d532d1f, this, &Unk_1282400,
                    &Unk_1282610_update, &Unk_1283cb0_set, &Unk_1283cc0_set);
    desc.field_2a0 = 0xb0b181656202adc6;
    Unk_126adb0(this, desc);
    Unk_126d290(Unk_126b5b0().m_ptr);
}

void Unk_12813e0(void* captured) UNK_HIDDEN;
UNK_DESTROY(Unk_1281510);
UNK_COPY(Unk_12821e0);
UNK_COPY(Unk_12821f0);
void Unk_1282200(void* captured) UNK_HIDDEN;
UNK_DESTROY(Unk_1282330);
UNK_COPY(Unk_1282340);
UNK_COPY(Unk_1282350);

// 0x7101280c60
void Unk_2429d60::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    u32 count = 0;
    Unk_AddCallable(desc.field_0, count, 0x5ea3c9811d533751, this, &Unk_12813e0,
                    &Unk_1281510_update, &Unk_12821e0_set, &Unk_12821f0_set);
    Unk_AddCallable(desc.field_0, count, 0x5ea746811d56418f, this, &Unk_1282200,
                    &Unk_1282330_update, &Unk_1282340_set, &Unk_1282350_set);
    desc.field_2a0 = 0xb0b17f656202aa60;
    Unk_126adb0(this, desc);
}

void Unk_1283050(void* captured) UNK_HIDDEN;
UNK_DESTROY(Unk_1283180);
UNK_COPY(Unk_1283b30);
UNK_COPY(Unk_1283b40);
void Unk_1283b50(void* captured) UNK_HIDDEN;
UNK_DESTROY(Unk_1283c80);
UNK_COPY(Unk_1283c90);
UNK_COPY(Unk_1283ca0);

// 0x71012828d0
void Unk_2429f00::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    u32 count = 0;
    Unk_AddCallable(desc.field_0, count, 0x5ea3c9811d533751, this, &Unk_1283050,
                    &Unk_1283180_update, &Unk_1283b30_set, &Unk_1283b40_set);
    Unk_AddCallable(desc.field_0, count, 0x5ea746811d56418f, this, &Unk_1283b50,
                    &Unk_1283c80_update, &Unk_1283c90_set, &Unk_1283ca0_set);
    desc.field_2a0 = 0xb0b8106562080c71;
    Unk_126adb0(this, desc);
}

void Unk_1284d70(Unk_24284d0** captured) UNK_HIDDEN;
UNK_DESTROY(Unk_1284f40);
UNK_COPY(Unk_1284f50);
UNK_COPY(Unk_1284f60);
UNK_CALL(Unk_1284f70);
UNK_DESTROY(Unk_1284f80);
UNK_COPY(Unk_1284f90);
UNK_COPY(Unk_1284fa0);
UNK_CALL(Unk_1284fb0);
UNK_DESTROY(Unk_1284fc0);
UNK_COPY(Unk_1284fd0);
UNK_COPY(Unk_1284fe0);
void Unk_1284ff0(void* captured) UNK_HIDDEN;
UNK_DESTROY(Unk_1285120);
UNK_COPY(Unk_1285130);
UNK_COPY(Unk_1285140);

// 0x7101284180
void Unk_242a0a0::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    u32 count = 0;
    Unk_AddCallable(desc.field_0, count, 0x5ea3c1811d5329b9, this, &Unk_1284d70,
                    &Unk_1284f40_update, &Unk_1284f50_set, &Unk_1284f60_set);
    Unk_AddCallable(desc.field_0, count, 0x5ea3c5811d533085, this, &Unk_1284f70_call,
                    &Unk_1284f80_update, &Unk_1284f90_set, &Unk_1284fa0_set);
    if (Unk_1269900()) {
        Unk_AddCallable(desc.field_0, count, 0x5ea3c2811d532b6c, this, &Unk_1284fb0_call,
                        &Unk_1284fc0_update, &Unk_1284fd0_set, &Unk_1284fe0_set);
    }
    Unk_AddCallable(desc.field_0, count, 0x5ea3c3811d532d1f, this, &Unk_1284ff0,
                    &Unk_1285120_update, &Unk_1285130_set, &Unk_1285140_set);
    desc.field_2a0 = 0xb0adfe6561ff9956;
    Unk_126adb0(this, desc);
}

// The larger vf8s, a vf10 and two callables.

// The functions that make the classes, as what the callables and the vf8s
// call them for: a reference that they construct.
typedef void Unk_Maker(Unk_239a418_Ref<Unk_24284d0>* out, Unk_239a418_Allocator* allocator);
Unk_Maker Unk_127de10;
Unk_Maker Unk_127f080;
Unk_Maker Unk_127ef60;
Unk_Maker Unk_1281520;
Unk_Maker Unk_127df30;

namespace {

template <Unk_Maker* Make>
struct Unk_Made {
    explicit Unk_Made(Unk_239a418_Allocator* allocator) {
        Make(reinterpret_cast<Unk_239a418_Ref<Unk_24284d0>*>(&ref), allocator);
    }
    ~Unk_Made() { ref.~Unk_239a418_Ref<Unk_239a418>(); }

    union {
        Unk_239a418_Ref<Unk_239a418> ref;
    };
};

// What two callables run (0x710127ed80, 0x7101284d70): an object of
// Unk_2429bc0 becomes the next, with one that First makes after it; or, when
// Unk_1269880 says so, the owner gets an empty callable under `hash` and one
// that Second makes is the next.
template <Unk_Maker* First, Unk_Maker* Second>
inline void Unk_Choose(Unk_24284d0* self, u64 hash) {
    Unk_239a418_Ref<Unk_239a418> next;
    if (!Unk_1269880()) {
        Unk_Assign(next, Unk_Made<&Unk_127f080>(self->field_8).ref);
        static_cast<Unk_24284d0*>(next.m_ptr)->Unk_126ad50(Unk_Made<First>(self->field_8).ref);
    }
    if (next.m_ptr) {
        self->field_70 = next;
    } else {
        self->Unk_126aca0()->field_60->Unk_Register(hash, false);
        Unk_Assign(self->field_70, Unk_Made<Second>(self->field_8).ref);
    }
}

}  // namespace

// 0x710127ed80
void Unk_127ed80(Unk_24284d0** captured) {
    Unk_Choose<&Unk_127de10, &Unk_127ef60>(*captured, 0x2a771cb17a816721);
}

// 0x7101284d70
void Unk_1284d70(Unk_24284d0** captured) {
    Unk_Choose<&Unk_127df30, &Unk_1281520>(*captured, 0x1f2bffc3f5599b31);
}

void Unk_12820b0(void* captured) UNK_HIDDEN;
UNK_DESTROY(Unk_12821b0);
UNK_COPY(Unk_12821c0);
UNK_COPY(Unk_12821d0);

// 0x7101281920
Unk_239a418_Ref<Unk_239a418> Unk_2429e30::vf8() {
    if (Unk_1278500(Unk_126aca0()->field_60, 0x2b9e03b8e902d777,
                    reinterpret_cast<u64>(&field_3c0)) &&
        field_3c0) {
        Unk_126adb0_Arg desc;
        desc.field_0.field_20[0].Clear();
        desc.field_2a0 = 0xb0ae006561ff9cbc;
        desc.field_330 = 1.0f;
        Unk_FillCallable(desc.field_0.field_20[4], this, &Unk_12820b0, &Unk_12821b0_update,
                         &Unk_12821c0_set, &Unk_12821d0_set);
        Unk_126adb0(this, desc);
    }
    Unk_126b1f0();
    if (!field_3c0 || field_3c1)
        return Unk_239a418_Ref<Unk_239a418>(nullptr);
    return Unk_239a418_Ref<Unk_239a418>(this);
}

// 0x71012844a0
Unk_239a418_Ref<Unk_239a418> Unk_242a0a0::vf8() {
    Unk_126b1f0();
    if (Unk_TestArg(this) && !field_78.m_ptr && !field_70.m_ptr) {
        if (Unk_1266170()) {
            Unk_Notify(this);
            Unk_Assign(field_70, Unk_Made<&Unk_127de10>(field_8).ref);
            Unk_126aca0()->field_60->Unk_Register(0x9b968c9774aa6625, false);
        } else {
            Unk_Assign(field_78, Unk_Made<&Unk_127de10>(field_8).ref);
        }
    }
    if (!Unk_TestArg(this) && field_78.m_ptr)
        field_78.Reset();
    if (field_70.m_ptr)
        return field_70;
    return Unk_239a418_Ref<Unk_239a418>(this);
}

// 0x71012846c0
void Unk_242a0a0::vf10() {
    if (field_78.m_ptr) {
        field_70 = field_78;
        field_78.Reset();
        Unk_126aca0()->field_60->Unk_Register(0x9b968c9774aa6625, false);
    } else {
        vf7(Unk_GetArg(this));
    }
}

// vtable 0x7102429a18 (its vf_type is in src/unsorted/types/Unk_127e050.cpp): what holds the first
// of the objects.
class Unk_2429a08 : public Unk_24283e8 {
public:
    ~Unk_2429a08() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
};

// 0x710127dd90
void Unk_2429a08::vf7() {
    Unk_24283e8::vf7();
    if (Unk_1269810())
        Unk_Assign(field_3c0, Unk_Made<&Unk_127de10>(field_8).ref);
    else
        Unk_Assign(field_3c0, Unk_Made<&Unk_127df30>(field_8).ref);
    static_cast<Unk_24284d0*>(field_3c0.m_ptr)->vf7(reinterpret_cast<u64>(this));
}

// The functions that make the classes, in the classes' order rather than
// their own: a class's vtable, its functions and its type's statics are
// emitted where it's first used, and the eight types' statics are laid out
// in the classes' order (clang merges them into one object, and the getters
// address them from the first). In the original that order comes from the
// vf7s and their lambdas (one makes the next).

// 0x710127de10
void Unk_127de10(Unk_239a418_Ref<Unk_24284d0>* out, Unk_239a418_Allocator* allocator) {
    Unk_Make<Unk_2429af0>(out, allocator);
}

// 0x710127f080
void Unk_127f080(Unk_239a418_Ref<Unk_24284d0>* out, Unk_239a418_Allocator* allocator) {
    Unk_Make<Unk_2429bc0>(out, allocator);
}

// 0x710127ef60
void Unk_127ef60(Unk_239a418_Ref<Unk_24284d0>* out, Unk_239a418_Allocator* allocator) {
    Unk_Make<Unk_2429c90>(out, allocator);
}

// 0x7101280790
void Unk_1280790(Unk_24284d0** captured) {
    Unk_Next<Unk_2429d60>(*captured, 0x1f2bffc3f5599b31);
}

// 0x7101281520
void Unk_1281520(Unk_239a418_Ref<Unk_24284d0>* out, Unk_239a418_Allocator* allocator) {
    Unk_Make<Unk_2429e30>(out, allocator);
}

// 0x7101282400
void Unk_1282400(Unk_24284d0** captured) {
    Unk_Next<Unk_2429f00>(*captured, 0xcf2e38d49d8fd87e);
}

// 0x7101283190
void Unk_1283190(Unk_239a418_Ref<Unk_24284d0>* out, Unk_239a418_Allocator* allocator) {
    Unk_Make<Unk_2429fd0>(out, allocator);
}

// 0x710127df30
void Unk_127df30(Unk_239a418_Ref<Unk_24284d0>* out, Unk_239a418_Allocator* allocator) {
    Unk_Make<Unk_242a0a0>(out, allocator);
}

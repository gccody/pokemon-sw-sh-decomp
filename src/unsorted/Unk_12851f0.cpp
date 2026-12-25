// Scope: common
//
// A TU of game/pokecamp (0x71012851f0 to 0x7101290e40): twelve classes on
// Unk_24284d0 (src/unsorted/Unk_24284d0.h) with internal linkage, and the
// functions that make them. Like the TU before it (Unk_127dd90.cpp): a class
// of the TU between the twelve and Unk_24284d0, with a type of its own; here
// it also has a member (+0x3c0, 0xd in every object made), four more virtual
// functions, and a vf10 and a vf14 the twelve share. The classes are named
// after their vtables.
//
// vf11 lets go of field_78; vf12 and vf13 make another class the object
// (field_70 or field_78) hands out; vf14 makes one by the member's value.
//
// Their vf7 sets the object's callables up (Unk_AddCallable, in
// src/unsorted/Unk_24284d0_Make.h). What the callables run is lambdas of the
// vf7s in the original; here they're functions, most of them in
// src/unsorted/lifted and src/unsorted/leaf.
#include "contents/common/framework.h"
#include "unsorted/Unk_24283e8.h"
#include "unsorted/Unk_24284d0_Make.h"

// What an object does with a message's name (src/unsorted/Unk_1127d00.h),
// an instance per size of name: "NoBerryMessage", "OnJoinSelected" and
// "OnQuitSelected" (0x7101286ed0), "OnMessageClosed" (0x7101287c80),
// "OnCookingRequestCanceled" (0x7101288770), "OnCookingRequestClosed"
// (0x71012889b0). Local to the TU in the original.
void Unk_1286ed0(Unk_24284d0* self, const char* name, bool arg2);
void Unk_1287c80(Unk_24284d0* self, const char* name, bool arg2);
bool Unk_1288770(Unk_24284d0* self, const char* name);
bool Unk_12889b0(Unk_24284d0* self, const char* name);

struct Unk_126a9b0;
bool Unk_126a9b0_getFieldaa0(const Unk_126a9b0*);

// The view of the matching's state (its functions are in
// src/unsorted/Unk_125ea60.cpp); its getter is out of line.
class Unk_2428680 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The camp's frame: what its states' field_68 refers to. Its getter is out
// of line (0x710125de00).
class Unk_2427960 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_1127d00_Owner* field_60;
};

// 0x710128c0e0: takes what the owner keeps under `hash` into `out`, with the
// owner locked; whether there was something.
bool Unk_128c0e0(Unk_1127d00_Owner* self, u64 hash, Unk_239a418_Ref<Unk_239a418>* out);

namespace {

class Unk_12851f0_Base : public Unk_24284d0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_24284d0::Unk_GetType());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    // 0x7101286470
    void vf10() override {
        if (field_78.m_ptr) {
            field_70 = field_78;
            field_78.Reset();
        } else {
            vf7(Unk_126ac90_getField68(reinterpret_cast<const Unk_126ac90*>(this)));
        }
    }
    virtual void vf11() {}  // 0x7101286cf0
    virtual void vf12() {}  // 0x7101286d00
    virtual void vf13() {}  // 0x7101286d10
    virtual void vf14();    // 0x7101286600

    u32 field_3c0 = 0xd;
};
static_assert(sizeof(Unk_12851f0_Base) == 0x3d0, "Unk_12851f0_Base");

// A class's own type and its getter.
#define UNK_12851F0_TYPE()                                             \
    static const Unk_239a418_Type* Unk_GetType() {                     \
        static Unk_239a418_Type type(Unk_12851f0_Base::Unk_GetType()); \
        return &type;                                                  \
    }                                                                  \
    const Unk_239a418_Type* vf_type() override {                       \
        return Unk_GetType();                                          \
    }

// vtable 0x710242a258
class Unk_242a258 : public Unk_12851f0_Base {
public:
    Unk_242a258() : Unk_12851f0_Base() { field_60 = 1; }

    UNK_12851F0_TYPE()
    void vf7(u64 arg) override;                   // 0x7101285f40
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x71012862c0
    // 0x7101286500
    void vf11() override { field_78.Reset(); }
    void vf12() override;  // 0x7101286520
    void vf13() override;  // 0x7101286590
};

// vtable 0x710242a348
class Unk_242a348 : public Unk_12851f0_Base {
public:
    Unk_242a348() : Unk_12851f0_Base() { field_60 = 0xc; }

    UNK_12851F0_TYPE()
    void vf7(u64 arg) override;                   // 0x71012873d0
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x7101287560
};

// vtable 0x710242a438
class Unk_242a438 : public Unk_12851f0_Base {
public:
    Unk_242a438() : Unk_12851f0_Base() { field_60 = 0xa; }

    UNK_12851F0_TYPE()
    // 0x7101288180
    void vf7(u64 arg) override {
        Unk_24284d0::vf7(arg);
        Unk_126aca0()->field_70 = 2;
    }
    // 0x71012881b0
    Unk_239a418_Ref<Unk_239a418> vf8() override { return Unk_239a418_Ref<Unk_239a418>(nullptr); }
    // 0x71012881c0
    void vf9() override {
        Unk_24284d0::vf9();
        Unk_126b5b0().m_ptr->Unk_126d2f0();
    }
};

// vtable 0x710242a528
class Unk_242a528 : public Unk_12851f0_Base {
public:
    Unk_242a528() : Unk_12851f0_Base() { field_60 = 8; }

    UNK_12851F0_TYPE()
    void vf7(u64 arg) override;                   // 0x7101288ea0
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x7101289080
};

// vtable 0x710242a618
class Unk_242a618 : public Unk_12851f0_Base {
public:
    Unk_242a618() : Unk_12851f0_Base() { field_60 = 9; }

    UNK_12851F0_TYPE()
    void vf7(u64 arg) override;                   // 0x7101289a00
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x7101289be0
};

// vtable 0x710242a708: made by Unk_12851f0_Base::vf14 alone
class Unk_242a708 : public Unk_12851f0_Base {
public:
    Unk_242a708() : Unk_12851f0_Base() { field_60 = 6; }

    UNK_12851F0_TYPE()
    void vf7(u64 arg) override;                   // 0x710128a7f0
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x710128ab00
    void vf12() override;                         // 0x710128acb0
    void vf13() override;                         // 0x710128ad70
};

// vtable 0x710242a7f8
class Unk_242a7f8 : public Unk_12851f0_Base {
public:
    Unk_242a7f8() : Unk_12851f0_Base() { field_60 = 0xb; }

    UNK_12851F0_TYPE()
    void vf7(u64 arg) override;  // 0x710128b820
    // 0x710128b9d0
    Unk_239a418_Ref<Unk_239a418> vf8() override {
        Unk_126b1f0();
        if (field_3c4)
            return Unk_239a418_Ref<Unk_239a418>(nullptr);
        return Unk_239a418_Ref<Unk_239a418>(this);
    }
    // 0x710128ba20
    void vf9() override {
        Unk_24284d0::vf9();
        Unk_126b5b0().m_ptr->Unk_126d2f0();
    }

    bool field_3c4 = false;
};
static_assert(sizeof(Unk_242a7f8) == 0x3d0, "Unk_242a7f8");

// vtable 0x710242a8e8
class Unk_242a8e8 : public Unk_12851f0_Base {
public:
    Unk_242a8e8() : Unk_12851f0_Base() { field_60 = 5; }

    UNK_12851F0_TYPE()
    void vf7(u64 arg) override;                   // 0x710128c4f0
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x710128c700
    void vf12() override;                         // 0x710128c8b0
    void vf13() override;                         // 0x710128c900
};

// vtable 0x710242a9d8
class Unk_242a9d8 : public Unk_12851f0_Base {
public:
    Unk_242a9d8() : Unk_12851f0_Base() { field_60 = 0; }

    UNK_12851F0_TYPE()
    void vf7(u64 arg) override;                   // 0x710128d430
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x710128d750
    void vf11() override;                         // 0x710128d900
    // 0x710128da20
    void vf12() override { field_78.Reset(); }
    // 0x710128da40
    void vf13() override { field_78.Reset(); }
};

// vtable 0x710242aac8: made by one callable (0x710128dfa0)
class Unk_242aac8 : public Unk_12851f0_Base {
public:
    Unk_242aac8() : Unk_12851f0_Base() { field_60 = 2; }

    UNK_12851F0_TYPE()
    void vf7(u64 arg) override;                   // 0x710128e500
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x710128e6e0
};

// vtable 0x710242abb8: made by one callable (0x710128ed40)
class Unk_242abb8 : public Unk_12851f0_Base {
public:
    Unk_242abb8() : Unk_12851f0_Base() { field_60 = 3; }

    UNK_12851F0_TYPE()
    void vf7(u64 arg) override;                   // 0x710128f220
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x710128f3b0
};

// vtable 0x710242aca8: made by one callable (0x710128fa10)
class Unk_242aca8 : public Unk_12851f0_Base {
public:
    Unk_242aca8() : Unk_12851f0_Base() { field_60 = 4; }

    UNK_12851F0_TYPE()
    void vf7(u64 arg) override;                   // 0x710128fe20
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x7101290100
    void vf11() override;                         // 0x71012902b0
    // 0x71012903f0
    void vf12() override { field_78.Reset(); }
    // 0x7101290410
    void vf13() override { field_78.Reset(); }
};

// References to a new object of one of the classes, one per class that several
// functions make: the constructor (defined further down) makes the object on
// the allocator.
#define UNK_12851F0_MADE(Name)                           \
    struct Name : Unk_239a418_Ref<Unk_239a418> {         \
        explicit Name(Unk_239a418_Allocator* allocator); \
    }

UNK_12851F0_MADE(Unk_12857e0_Made);  // 0x71012857e0
UNK_12851F0_MADE(Unk_1287000_Made);  // 0x7101287000
UNK_12851F0_MADE(Unk_1287db0_Made);  // 0x7101287db0
UNK_12851F0_MADE(Unk_1288890_Made);  // 0x7101288890
UNK_12851F0_MADE(Unk_1288ad0_Made);  // 0x7101288ad0
UNK_12851F0_MADE(Unk_128b440_Made);  // 0x710128b440
UNK_12851F0_MADE(Unk_12855a0_Made);  // 0x71012855a0
UNK_12851F0_MADE(Unk_12856c0_Made);  // 0x71012856c0

// 0x7101286520
void Unk_242a258::vf12() {
    Unk_Assign(Unk_1266170() ? field_70 : field_78, Unk_1288ad0_Made(field_8));
}

// 0x7101286590
void Unk_242a258::vf13() {
    Unk_Assign(Unk_1266170() ? field_70 : field_78, Unk_1288890_Made(field_8));
}

// 0x710128c8b0
void Unk_242a8e8::vf12() {
    Unk_Assign(field_70, Unk_1288ad0_Made(field_8));
}

// 0x710128c900
void Unk_242a8e8::vf13() {
    Unk_Assign(field_70, Unk_1288890_Made(field_8));
}

// 0x7101286600
void Unk_12851f0_Base::vf14() {
    switch (field_3c0) {
        case 1:
            Unk_Assign(field_70, Unk_12857e0_Made(field_8));
            break;
        case 6:
            Unk_Assign(field_70, Unk_239a418_Ref<Unk_239a418>(Unk_Create<Unk_242a708>(field_8)));
            break;
        case 0xa:
            Unk_Assign(field_70, Unk_1287db0_Made(field_8));
            break;
    }
}

}  // namespace

// vtable 0x710242a180 (its other functions are in
// src/unsorted/types/Unk_12859c0.cpp): what holds the first of the objects.
class Unk_242a170 : public Unk_24283e8 {
public:
    ~Unk_242a170() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    Unk_1127d00_Owner* Unk_GetOwner() {
        return Unk_DynamicCast<Unk_2427960>(Unk_HandleObject(field_68))->field_60;
    }

    Unk_239a418_Ref<Unk_239a418> field_b30;
};
PKMN_OFFSET_ASSERT(Unk_242a170, field_b30, 0xb30);

// Makes a reference hold `object`: what it held is let go of last.
inline void Unk_Hold(Unk_239a418_Ref<Unk_239a418>& to, Unk_239a418* object) {
    Unk_239a418_Ref<Unk_239a418> ref(object);
    std::swap(to.m_ptr, ref.m_ptr);
}

// 0x71012851f0
void Unk_242a170::vf7() {
    Unk_Hold(field_428, Unk_StateView<Unk_2428680>(this, "matching_status"));
    Unk_128c0e0(Unk_GetOwner(), 0x6a368cfd19f9e7f9, &field_b30);
    bool flag = false;
    if (Unk_1278500(Unk_GetOwner(), 0xb562943c93a7ecfe, reinterpret_cast<u64>(&flag))) {
        Unk_Assign(field_3c0, Unk_12855a0_Made(field_8));
        field_aa0 = flag;
        if (!flag)
            static_cast<Unk_24284d0*>(field_3c0.m_ptr)->Unk_126ad50(Unk_12856c0_Made(field_8));
    } else if (Unk_GetOwner()->Unk_Take(0x1e6024bab2bcdbec)) {
        Unk_Assign(field_3c0, Unk_12857e0_Made(field_8));
    } else {
        Unk_Assign(field_3c0, Unk_12856c0_Made(field_8));
    }
    static_cast<Unk_24284d0*>(field_3c0.m_ptr)->vf7(reinterpret_cast<u64>(this));
}

// The constructors of the references, after the first function that makes
// objects: a class's functions and its type's statics are emitted where the
// deferred functions first need it, and those are taken in the order of their
// definitions once something has called them. The statics of the types are laid
// out in the order of the classes' vtables.
#define UNK_12851F0_MAKE(Name, Class)            \
    Name::Name(Unk_239a418_Allocator* allocator) \
        : Unk_239a418_Ref<Unk_239a418>(Unk_Create<Class>(allocator)) {}

namespace {

UNK_12851F0_MAKE(Unk_12857e0_Made, Unk_242a258)  // 0x71012857e0
UNK_12851F0_MAKE(Unk_1287000_Made, Unk_242a348)  // 0x7101287000
UNK_12851F0_MAKE(Unk_1287db0_Made, Unk_242a438)  // 0x7101287db0
UNK_12851F0_MAKE(Unk_1288890_Made, Unk_242a528)  // 0x7101288890
UNK_12851F0_MAKE(Unk_1288ad0_Made, Unk_242a618)  // 0x7101288ad0
UNK_12851F0_MAKE(Unk_128b440_Made, Unk_242a7f8)  // 0x710128b440
UNK_12851F0_MAKE(Unk_12855a0_Made, Unk_242a8e8)  // 0x71012855a0
UNK_12851F0_MAKE(Unk_12856c0_Made, Unk_242a9d8)  // 0x71012856c0

}  // namespace

// The vf7s: each sets its object's callables up.

namespace {
void Unk_1286d20(Unk_24284d0** captured);
}
UNK_DESTROY(Unk_1286ec0);
UNK_COPY(Unk_128a2b0);
UNK_COPY(Unk_128a2c0);
UNK_CALL(Unk_128a2d0);
UNK_DESTROY(Unk_128a2e0);
UNK_COPY(Unk_128a2f0);
UNK_COPY(Unk_128a300);
UNK_CALL(Unk_128a310);
UNK_DESTROY(Unk_128a320);
UNK_COPY(Unk_128a330);
UNK_COPY(Unk_128a340);
namespace {
void Unk_128a350(void* captured);
}
UNK_DESTROY(Unk_128a3b0);
UNK_COPY(Unk_128a3c0);
UNK_COPY(Unk_128a3d0);
void Unk_128a3e0(void* captured, void* arg) UNK_HIDDEN;
UNK_DESTROY(Unk_128a510);
UNK_COPY(Unk_128a520);
UNK_COPY(Unk_128a530);

// 0x7101285f40
void Unk_242a258::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    u32 count = 0;
    Unk_AddCallable(desc.field_0, count, 0x5ea3bf811d532653, this, &Unk_1286d20,
                    &Unk_1286ec0_update, &Unk_128a2b0_set, &Unk_128a2c0_set);
    Unk_AddCallable(desc.field_0, count, 0x5ea3c5811d533085, this, &Unk_128a2d0_call,
                    &Unk_128a2e0_update, &Unk_128a2f0_set, &Unk_128a300_set);
    if (Unk_1269900()) {
        Unk_AddCallable(desc.field_0, count, 0x5ea3c2811d532b6c, this, &Unk_128a310_call,
                        &Unk_128a320_update, &Unk_128a330_set, &Unk_128a340_set);
    }
    Unk_AddCallable(desc.field_0, count, 0x5ea3c3811d532d1f, this, &Unk_128a350,
                    &Unk_128a3b0_update, &Unk_128a3c0_set, &Unk_128a3d0_set);
    desc.field_2a0 = 0xb0ae056561ffa53b;
    Unk_SetCallable(desc.field_2b0, this, &Unk_128a3e0, &Unk_128a510_update, &Unk_128a520_set,
                    &Unk_128a530_set);
    Unk_126adb0(this, desc);
}

namespace {
void Unk_1287bd0(void* captured);
}
UNK_DESTROY(Unk_1287c70);
UNK_COPY(Unk_1288750);
UNK_COPY(Unk_1288760);

// 0x71012873d0
void Unk_242a348::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    desc.field_0.field_20[0].Clear();
    desc.field_2a0 = 0xb0ae016561ff9e6f;
    Unk_SetCallable(desc.field_0.field_20[4], this, &Unk_1287bd0, &Unk_1287c70_update,
                    &Unk_1288750_set, &Unk_1288760_set);
    Unk_126adb0(this, desc);
}

namespace {
void Unk_1289690(void* captured);
}
UNK_DESTROY(Unk_1289720);
UNK_COPY(Unk_1289730);
UNK_COPY(Unk_1289740);

// 0x7101288ea0
void Unk_242a528::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_Notify(this);
    Unk_126adb0_Arg desc;
    desc.field_0.field_20[0].Clear();
    desc.field_2a0 = 0xb0ae046561ffa388;
    Unk_SetCallable(desc.field_0.field_20[4], this, &Unk_1289690, &Unk_1289720_update,
                    &Unk_1289730_set, &Unk_1289740_set);
    Unk_126adb0(this, desc);
    Unk_126b5b0().m_ptr->Unk_126d2f0();
}

namespace {
void Unk_128a1f0(void* captured);
}
UNK_DESTROY(Unk_128a280);
UNK_COPY(Unk_128a290);
UNK_COPY(Unk_128a2a0);

// 0x7101289a00
void Unk_242a618::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_Notify(this);
    Unk_126adb0_Arg desc;
    desc.field_0.field_20[0].Clear();
    desc.field_2a0 = 0xb0b80e656208090b;
    Unk_SetCallable(desc.field_0.field_20[4], this, &Unk_128a1f0, &Unk_128a280_update,
                    &Unk_128a290_set, &Unk_128a2a0_set);
    Unk_126adb0(this, desc);
    Unk_126b5b0().m_ptr->Unk_126d2f0();
}

UNK_CALL(Unk_128b350);
UNK_DESTROY(Unk_128b360);
UNK_COPY(Unk_128b370);
UNK_COPY(Unk_128b380);
UNK_CALL(Unk_128b390);
UNK_DESTROY(Unk_128b3a0);
UNK_COPY(Unk_128b3b0);
UNK_COPY(Unk_128b3c0);
void Unk_128b3d0(void* captured) UNK_HIDDEN;
UNK_DESTROY(Unk_128b410);
UNK_COPY(Unk_128b420);
UNK_COPY(Unk_128b430);

// 0x710128a7f0
void Unk_242a708::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    u32 count = 0;
    Unk_AddCallable(desc.field_0, count, 0x5ea3c5811d533085, this, &Unk_128b350_call,
                    &Unk_128b360_update, &Unk_128b370_set, &Unk_128b380_set);
    if (Unk_1269900()) {
        Unk_AddCallable(desc.field_0, count, 0x5ea3c2811d532b6c, this, &Unk_128b390_call,
                        &Unk_128b3a0_update, &Unk_128b3b0_set, &Unk_128b3c0_set);
    }
    Unk_AddCallable(desc.field_0, count, 0x5ea3c3811d532d1f, this, &Unk_128b3d0,
                    &Unk_128b410_update, &Unk_128b420_set, &Unk_128b430_set);
    desc.field_2a0 = 0xb0b180656202ac13;
    Unk_126adb0(this, desc);
    Unk_126d290(Unk_126b5b0().m_ptr);
}

void Unk_128bfb0(void* captured) UNK_HIDDEN;
UNK_DESTROY(Unk_128c0b0);
UNK_COPY(Unk_128c0c0);
UNK_COPY(Unk_128c0d0);

// 0x710128b820
void Unk_242a7f8::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126aca0()->field_70 = 7;
    Unk_126adb0_Arg desc;
    desc.field_0.field_20[0].Clear();
    desc.field_2a0 = 0xb0ae006561ff9cbc;
    desc.field_330 = 1.0f;
    Unk_SetCallable(desc.field_0.field_20[4], this, &Unk_128bfb0, &Unk_128c0b0_update,
                    &Unk_128c0c0_set, &Unk_128c0d0_set);
    Unk_126adb0(this, desc);
}

namespace {
void Unk_128ce90(Unk_24284d0** captured);
}
UNK_DESTROY(Unk_128cf70);
UNK_COPY(Unk_128cf80);
UNK_COPY(Unk_128cf90);
void Unk_128cfa0(void* captured) UNK_HIDDEN;
UNK_DESTROY(Unk_128cff0);
UNK_COPY(Unk_128d000);
UNK_COPY(Unk_128d010);
void Unk_128d020(void* captured, void* arg) UNK_HIDDEN;
UNK_DESTROY(Unk_128d150);
UNK_COPY(Unk_128d160);
UNK_COPY(Unk_128d170);

// 0x710128c4f0
void Unk_242a8e8::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    u32 count = 0;
    Unk_AddCallable(desc.field_0, count, 0x5ea3c8811d53359e, this, &Unk_128ce90,
                    &Unk_128cf70_update, &Unk_128cf80_set, &Unk_128cf90_set);
    Unk_AddCallable(desc.field_0, count, 0x5ea3c3811d532d1f, this, &Unk_128cfa0,
                    &Unk_128cff0_update, &Unk_128d000_set, &Unk_128d010_set);
    desc.field_2a0 = 0xb0b186656202b645;
    Unk_SetCallable(desc.field_2b0, this, &Unk_128d020, &Unk_128d150_update, &Unk_128d160_set,
                    &Unk_128d170_set);
    Unk_126adb0(this, desc);
}

namespace {
void Unk_128dfa0(Unk_24284d0** captured);
}
UNK_DESTROY(Unk_128e240);
UNK_COPY(Unk_1290c20);
UNK_COPY(Unk_1290c30);
UNK_CALL(Unk_1290c40);
UNK_DESTROY(Unk_1290c50);
UNK_COPY(Unk_1290c60);
UNK_COPY(Unk_1290c70);
UNK_CALL(Unk_1290c80);
UNK_DESTROY(Unk_1290c90);
UNK_COPY(Unk_1290ca0);
UNK_COPY(Unk_1290cb0);
namespace {
void Unk_1290cc0(void* captured);
}
UNK_DESTROY(Unk_1290d20);
UNK_COPY(Unk_1290d30);
UNK_COPY(Unk_1290d40);

// 0x710128d430
void Unk_242a9d8::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    u32 count = 0;
    Unk_AddCallable(desc.field_0, count, 0x5ea3c4811d532ed2, this, &Unk_128dfa0,
                    &Unk_128e240_update, &Unk_1290c20_set, &Unk_1290c30_set);
    Unk_AddCallable(desc.field_0, count, 0x5ea3c5811d533085, this, &Unk_1290c40_call,
                    &Unk_1290c50_update, &Unk_1290c60_set, &Unk_1290c70_set);
    if (Unk_1269900()) {
        Unk_AddCallable(desc.field_0, count, 0x5ea3c2811d532b6c, this, &Unk_1290c80_call,
                        &Unk_1290c90_update, &Unk_1290ca0_set, &Unk_1290cb0_set);
    }
    Unk_AddCallable(desc.field_0, count, 0x5ea3c3811d532d1f, this, &Unk_1290cc0,
                    &Unk_1290d20_update, &Unk_1290d30_set, &Unk_1290d40_set);
    desc.field_2a0 = 0xb0adfe6561ff9956;
    Unk_126adb0(this, desc);
}

namespace {
void Unk_128ed40(Unk_24284d0** captured);
}
UNK_DESTROY(Unk_128ef60);
UNK_COPY(Unk_1290aa0);
UNK_COPY(Unk_1290ab0);
namespace {
void Unk_1290ac0(void* captured);
}
UNK_DESTROY(Unk_1290bf0);
UNK_COPY(Unk_1290c00);
UNK_COPY(Unk_1290c10);

// 0x710128e500
void Unk_242aac8::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    u32 count = 0;
    Unk_AddCallable(desc.field_0, count, 0x5ea3c9811d533751, this, &Unk_128ed40,
                    &Unk_128ef60_update, &Unk_1290aa0_set, &Unk_1290ab0_set);
    Unk_AddCallable(desc.field_0, count, 0x5ea746811d56418f, this, &Unk_1290ac0,
                    &Unk_1290bf0_update, &Unk_1290c00_set, &Unk_1290c10_set);
    desc.field_2a0 = 0xb0ae026561ffa022;
    Unk_126adb0(this, desc);
}

namespace {
void Unk_128fa10(Unk_24284d0** captured);
}
UNK_DESTROY(Unk_128fb60);
UNK_COPY(Unk_1290a80);
UNK_COPY(Unk_1290a90);

// 0x710128f220
void Unk_242abb8::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    desc.field_0.field_20[0].Clear();
    desc.field_2a0 = 0xb0ae036561ffa1d5;
    Unk_SetCallable(desc.field_0.field_20[4], this, &Unk_128fa10, &Unk_128fb60_update,
                    &Unk_1290a80_set, &Unk_1290a90_set);
    Unk_126adb0(this, desc);
}

UNK_CALL(Unk_1290970);
UNK_DESTROY(Unk_1290980);
UNK_COPY(Unk_1290990);
UNK_COPY(Unk_12909a0);
UNK_CALL(Unk_12909b0);
UNK_DESTROY(Unk_12909c0);
UNK_COPY(Unk_12909d0);
UNK_COPY(Unk_12909e0);
namespace {
void Unk_12909f0(void* captured);
}
UNK_DESTROY(Unk_1290a50);
UNK_COPY(Unk_1290a60);
UNK_COPY(Unk_1290a70);

// 0x710128fe20
void Unk_242aca8::vf7(u64 arg) {
    Unk_24284d0::vf7(arg);
    Unk_126adb0_Arg desc;
    u32 count = 0;
    Unk_AddCallable(desc.field_0, count, 0x5ea3c5811d533085, this, &Unk_1290970_call,
                    &Unk_1290980_update, &Unk_1290990_set, &Unk_12909a0_set);
    if (Unk_1269900()) {
        Unk_AddCallable(desc.field_0, count, 0x5ea3c2811d532b6c, this, &Unk_12909b0_call,
                        &Unk_12909c0_update, &Unk_12909d0_set, &Unk_12909e0_set);
    }
    Unk_AddCallable(desc.field_0, count, 0x5ea3c3811d532d1f, this, &Unk_12909f0,
                    &Unk_1290a50_update, &Unk_1290a60_set, &Unk_1290a70_set);
    desc.field_2a0 = 0xb0adfe6561ff9956;
    Unk_126adb0(this, desc);
}

// The vf8s, the vf11s to vf13s and two callables.

// What five of the vf8s do with the owner's messages: each runs one of the
// object's functions.
inline void Unk_RunMessages(Unk_12851f0_Base* self) {
    bool flag = false;
    if (Unk_TakeFlag(self, 0xb562943c93a7ecfe, flag))
        self->vf11();
    else if (self->Unk_126aca0()->field_60->Unk_Take(0x21480a97cb258df7))
        self->vf14();
    else if (Unk_12889b0(self, "OnCookingRequestClosed"))
        self->vf12();
    else if (Unk_1288770(self, "OnCookingRequestCanceled"))
        self->vf13();
}

// 0x71012862c0
Unk_239a418_Ref<Unk_239a418> Unk_242a258::vf8() {
    Unk_126b1f0();
    Unk_RunMessages(this);
    if (field_70.m_ptr)
        return field_70;
    return Unk_239a418_Ref<Unk_239a418>(this);
}

// 0x710128ab00
Unk_239a418_Ref<Unk_239a418> Unk_242a708::vf8() {
    Unk_126b1f0();
    Unk_RunMessages(this);
    if (field_70.m_ptr)
        return field_70;
    return Unk_239a418_Ref<Unk_239a418>(this);
}

// 0x710128c700
Unk_239a418_Ref<Unk_239a418> Unk_242a8e8::vf8() {
    Unk_126b1f0();
    Unk_RunMessages(this);
    if (field_70.m_ptr)
        return field_70;
    return Unk_239a418_Ref<Unk_239a418>(this);
}

// 0x710128d750
Unk_239a418_Ref<Unk_239a418> Unk_242a9d8::vf8() {
    Unk_126b1f0();
    Unk_RunMessages(this);
    if (field_70.m_ptr)
        return field_70;
    return Unk_239a418_Ref<Unk_239a418>(this);
}

// 0x7101290100
Unk_239a418_Ref<Unk_239a418> Unk_242aca8::vf8() {
    Unk_126b1f0();
    Unk_RunMessages(this);
    if (field_70.m_ptr)
        return field_70;
    return Unk_239a418_Ref<Unk_239a418>(this);
}

// 0x7101287560
Unk_239a418_Ref<Unk_239a418> Unk_242a348::vf8() {
    Unk_126b1f0();
    bool flag = false;
    if (Unk_TakeFlag(this, 0xb562943c93a7ecfe, flag))
        Unk_Assign(field_78, Unk_12857e0_Made(field_8));
    if (Unk_1288770(this, "OnCookingRequestCanceled"))
        Unk_Assign(field_78, Unk_1288890_Made(field_8));
    if (Unk_12889b0(this, "OnCookingRequestClosed"))
        Unk_Assign(field_78, Unk_1288ad0_Made(field_8));
    if (field_70.m_ptr)
        return field_70;
    return Unk_239a418_Ref<Unk_239a418>(this);
}

// 0x7101289080
Unk_239a418_Ref<Unk_239a418> Unk_242a528::vf8() {
    Unk_126b1f0();
    bool flag = false;
    if (Unk_TakeFlag(this, 0xb562943c93a7ecfe, flag)) {
        Unk_Notify(this);
        Unk_Assign(field_70, Unk_12855a0_Made(field_8));
    }
    if (field_70.m_ptr)
        return field_70;
    return Unk_239a418_Ref<Unk_239a418>(this);
}

// 0x7101289be0
Unk_239a418_Ref<Unk_239a418> Unk_242a618::vf8() {
    Unk_126b1f0();
    bool flag = false;
    if (Unk_TakeFlag(this, 0xb562943c93a7ecfe, flag)) {
        Unk_Notify(this);
        Unk_Assign(field_70, Unk_12855a0_Made(field_8));
    }
    if (field_70.m_ptr)
        return field_70;
    return Unk_239a418_Ref<Unk_239a418>(this);
}

// 0x710128e6e0
Unk_239a418_Ref<Unk_239a418> Unk_242aac8::vf8() {
    Unk_126b1f0();
    bool flag = false;
    if (Unk_TakeFlag(this, 0xb562943c93a7ecfe, flag)) {
        Unk_Notify(this);
        Unk_Assign(field_70, Unk_12855a0_Made(field_8));
        static_cast<Unk_24284d0*>(field_70.m_ptr)->Unk_126ad50(Unk_12856c0_Made(field_8));
    }
    if (field_70.m_ptr)
        return field_70;
    return Unk_Self(*this);
}

// 0x710128f3b0
Unk_239a418_Ref<Unk_239a418> Unk_242abb8::vf8() {
    Unk_126b1f0();
    bool flag = false;
    if (Unk_TakeFlag(this, 0xb562943c93a7ecfe, flag)) {
        Unk_Notify(this);
        Unk_Assign(field_70, Unk_12855a0_Made(field_8));
        static_cast<Unk_24284d0*>(field_70.m_ptr)->Unk_126ad50(Unk_12857e0_Made(field_8));
    }
    if (field_70.m_ptr)
        return field_70;
    return Unk_Self(*this);
}

// 0x710128d900
void Unk_242a9d8::vf11() {
    if (Unk_1266170()) {
        Unk_Notify(this);
        Unk_Assign(field_70, Unk_12855a0_Made(field_8));
        static_cast<Unk_24284d0*>(field_70.m_ptr)->Unk_126ad50(Unk_12856c0_Made(field_8));
    } else {
        Unk_Assign(field_78, Unk_12855a0_Made(field_8));
        static_cast<Unk_24284d0*>(field_78.m_ptr)->Unk_126ad50(Unk_12856c0_Made(field_8));
    }
}

// 0x71012902b0
void Unk_242aca8::vf11() {
    if (Unk_1266170()) {
        Unk_Notify(this);
        Unk_Assign(field_70, Unk_12855a0_Made(field_8));
        static_cast<Unk_24284d0*>(field_70.m_ptr)->Unk_126ad50(Unk_12856c0_Made(field_8));
    } else {
        if (!Unk_126a350(reinterpret_cast<void*>(Unk_GetArg(this))))
            Unk_126a3e0(reinterpret_cast<void*>(Unk_GetArg(this)));
        Unk_Assign(field_78, Unk_12855a0_Made(field_8));
        static_cast<Unk_24284d0*>(field_78.m_ptr)->Unk_126ad50(Unk_12856c0_Made(field_8));
    }
}

// 0x710128acb0
void Unk_242a708::vf12() {
    if (Unk_1266170()) {
        Unk_Assign(field_70, Unk_128b440_Made(field_8));
        Unk_Notify(this);
    } else {
        Unk_Assign(field_78, Unk_128b440_Made(field_8));
        if (!Unk_126a350(reinterpret_cast<void*>(Unk_GetArg(this))))
            Unk_126a3e0(reinterpret_cast<void*>(Unk_GetArg(this)));
    }
}

// 0x710128ad70
void Unk_242a708::vf13() {
    Unk_Assign(Unk_1266170() ? field_70 : field_78, Unk_1288890_Made(field_8));
    if (!Unk_1266170() && !Unk_126a350(reinterpret_cast<void*>(Unk_GetArg(this))))
        Unk_126a3e0(reinterpret_cast<void*>(Unk_GetArg(this)));
}

namespace {

// 0x7101286d20: what a callable of Unk_242a258 runs
inline void Unk_1286d20(Unk_24284d0** captured) {
    Unk_12851f0_Base* self = static_cast<Unk_12851f0_Base*>(*captured);
    if (Unk_1269880()) {
        self->Unk_126aca0()->field_60->Unk_Register(0x8c9861444bc53a2d, false);
        self->field_3c0 = 6;
    } else {
        Unk_1286ed0(self, "NoBerryMessage", false);
        Unk_Assign(self->field_70, Unk_1287000_Made(self->field_8));
        Unk_SetNext(static_cast<Unk_24284d0*>(self->field_70.m_ptr),
                    Unk_12857e0_Made(self->field_8));
    }
}

// 0x7101287bd0: what the callable of Unk_242a348 runs
void Unk_1287bd0(void* captured) {
    Unk_24284d0* self = *static_cast<Unk_24284d0**>(captured);
    Unk_1287c80(self, "OnMessageClosed", false);
    if (self->field_78.m_ptr)
        self->field_70 = self->field_78;
    else
        Unk_Assign(self->field_70, Unk_1287db0_Made(self->field_8));
}

// 0x7101289690: what the callable of Unk_242a528 runs
void Unk_1289690(void* captured) {
    Unk_24284d0* self = *static_cast<Unk_24284d0**>(captured);
    Unk_1287c80(self, "OnMessageClosed", false);
    if (Unk_126a9b0_getFieldaa0(reinterpret_cast<const Unk_126a9b0*>(Unk_GetArg(self))))
        Unk_Assign(self->field_70, Unk_1287db0_Made(self->field_8));
    else
        Unk_Assign(self->field_70, Unk_12856c0_Made(self->field_8));
}

// 0x710128a1f0: what the callable of Unk_242a618 runs
void Unk_128a1f0(void* captured) {
    Unk_24284d0* self = *static_cast<Unk_24284d0**>(captured);
    Unk_1287c80(self, "OnMessageClosed", false);
    if (Unk_126a9b0_getFieldaa0(reinterpret_cast<const Unk_126a9b0*>(Unk_GetArg(self))))
        Unk_Assign(self->field_70, Unk_1287db0_Made(self->field_8));
    else
        Unk_Assign(self->field_70, Unk_12856c0_Made(self->field_8));
}

// 0x710128a350: what a callable of Unk_242a258 runs
void Unk_128a350(void* captured) {
    Unk_24284d0* self = *static_cast<Unk_24284d0**>(captured);
    Unk_1286ed0(self, "OnQuitSelected", false);
    Unk_Assign(self->field_70, Unk_1287db0_Made(self->field_8));
}

// 0x7101290cc0: what a callable of Unk_242a9d8 runs
void Unk_1290cc0(void* captured) {
    Unk_24284d0* self = *static_cast<Unk_24284d0**>(captured);
    Unk_1286ed0(self, "OnQuitSelected", false);
    Unk_Assign(self->field_70, Unk_1287db0_Made(self->field_8));
}

// 0x71012909f0: what a callable of Unk_242aca8 runs
void Unk_12909f0(void* captured) {
    Unk_24284d0* self = *static_cast<Unk_24284d0**>(captured);
    Unk_1286ed0(self, "OnQuitSelected", false);
    Unk_Assign(self->field_70, Unk_1287db0_Made(self->field_8));
}

// 0x7101290ac0: what a callable of Unk_242aac8 runs
void Unk_1290ac0(void* captured) {
    Unk_24284d0* self = *static_cast<Unk_24284d0**>(captured);
    self->Unk_126aca0()->field_60->Unk_Register(0x44b3013f578e8a70, false);
    Unk_Assign(self->field_70, Unk_12856c0_Made(self->field_8));
}

// 0x710128ce90: what a callable of Unk_242a8e8 runs
void Unk_128ce90(Unk_24284d0** captured) {
    Unk_12851f0_Base* self = static_cast<Unk_12851f0_Base*>(*captured);
    if (Unk_1269880()) {
        Unk_1286ed0(self, "OnJoinSelected", false);
        self->field_3c0 = 6;
    } else {
        Unk_1286ed0(self, "NoBerryMessage", false);
        Unk_Assign(self->field_70, Unk_1287000_Made(self->field_8));
        Unk_CopyNext(static_cast<Unk_24284d0*>(self->field_70.m_ptr), self->field_78);
    }
}

// 0x710128dfa0: what a callable of Unk_242a9d8 runs.
// NON_MATCHING: the address of the allocator (self + 8) is kept in a register
// across the two branches (GVN finds it in both and merges it where they
// meet), where the original computes it again from `self` for the last
// constructor; 8 bytes longer. The same statement written in both branches
// isn't merged at all.
void Unk_128dfa0(Unk_24284d0** captured) {
    Unk_24284d0* self = *captured;
    if (Unk_1269880()) {
        Unk_Next<Unk_242aac8>(self, 0xc554692e5686862e);
    } else {
        Unk_1286ed0(self, "NoBerryMessage", false);
        Unk_Assign(self->field_70, Unk_1287000_Made(self->field_8));
    }
    Unk_SetNext(static_cast<Unk_24284d0*>(self->field_70.m_ptr), Unk_12856c0_Made(self->field_8));
}

// 0x710128ed40: what a callable runs
void Unk_128ed40(Unk_24284d0** captured) {
    Unk_Next<Unk_242abb8>(*captured, 0xbaa046a2066759ee);
}

// 0x710128fa10: what a callable runs
void Unk_128fa10(Unk_24284d0** captured) {
    Unk_24284d0* self = *captured;
    Unk_1287c80(self, "OnMessageClosed", false);
    Unk_Assign(self->field_70,
               Unk_239a418_Ref<Unk_239a418>(Unk_Create<Unk_242aca8>(self->field_8)));
}

}  // namespace

// 0x7101286ed0
void Unk_1286ed0(Unk_24284d0* self, const char* name, bool arg2) {
    Unk_1127d00_Send<15>(self->Unk_126aca0(), name, arg2);
}

// 0x7101287c80
void Unk_1287c80(Unk_24284d0* self, const char* name, bool arg2) {
    Unk_1127d00_Send<16>(self->Unk_126aca0(), name, arg2);
}

// 0x7101288770
// Lets go of the callable kept under the name's hash: whether there was one.
// Written out: through Unk_1127d00_Hash the hash and the name change places.
bool Unk_1288770(Unk_24284d0* self, const char* name) {
    Unk_126aca0_Result* target = self->Unk_126aca0();
    u64 hash = 0xcbf29ce484222645;
    for (u64 i = 0; name[i] != '\0'; ++i)
        hash = (hash ^ static_cast<u8>(name[i])) * 0x100000001b3;
    Unk_1127d00_Owner* owner = target->field_60;
    owner->field_60.Lock();
    Unk_1127d00_Entry* entry = owner->Unk_1127fc0(hash);
    if (entry != owner->field_80 + 16) {
        entry->field_10.~Unk_23d4470_Callable();
        owner->field_60.Unlock();
        return true;
    }
    owner->field_60.Unlock();
    return false;
}

// 0x71012889b0
bool Unk_12889b0(Unk_24284d0* self, const char* name) {
    Unk_126aca0_Result* target = self->Unk_126aca0();
    u64 hash = 0xcbf29ce484222645;
    for (u64 i = 0; name[i] != '\0'; ++i)
        hash = (hash ^ static_cast<u8>(name[i])) * 0x100000001b3;
    Unk_1127d00_Owner* owner = target->field_60;
    owner->field_60.Lock();
    Unk_1127d00_Entry* entry = owner->Unk_1127fc0(hash);
    if (entry != owner->field_80 + 16) {
        entry->field_10.~Unk_23d4470_Callable();
        owner->field_60.Unlock();
        return true;
    }
    owner->field_60.Unlock();
    return false;
}

// Scope: common
//
// A TU of game/pokecamp (0x7101238d90 to 0x7101240830): twelve classes on
// Unk_2423ec8 (src/unsorted/Unk_2423ec8.h) with internal linkage, the states
// of a cooking request by the names of the messages they send. Written like
// the TUs of the classes on Unk_24284d0 (Unk_127dd90.cpp, Unk_12851f0.cpp): a
// class of the TU between the twelve and Unk_2423ec8, with a type of its own,
// a member (+0x80, 0xd in every object made) and the vf7 and vf17 they share.
// The classes are named after their vtables.
//
// vf11, vf14 and vf15 answer a message (the request received, closed,
// canceled): most send one on and make another class what the object hands
// out next (field_70, or field_78 while something else has the turn).
//
// The TU's first function is the vf7 of the class whose objects hold them
// (Unk_2425068). The types' statics are laid out in the order the classes are
// emitted in: from that vf7 on, each class's functions make the next ones,
// through a constructor local to the TU (Unk_Made).
//
// Most vf8s take field_70 by reference first: without it the next object is
// loaded again after it's stored.
#include "gflib3/Unk_239a418_Make.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_1240830_2423d30.h"
#include "unsorted/Unk_2423ec8.h"

// Not decompiled yet: 0x7101266170 (a test without arguments).
bool Unk_1266170();

// Of Unk_2423ec8's, not decompiled yet (0x71012165d0), and its getters
// written as leaves (src/unsorted/leaf/Unk_1211400.cpp): the owner (field_68),
// the state of an object on it (field_60), and something of the owner's.
void Unk_12165d0(Unk_2423ec8* self);
struct Unk_1216490;
u64 Unk_1216490_getField68(const Unk_1216490* self);
struct Unk_1215d60;
bool Unk_1215d60_getFielda0(const Unk_1215d60* self);
struct Unk_1215350;
u32 Unk_1215350_getField60(const Unk_1215350* self);
struct Unk_12165b0;
u64 Unk_12165b0_get(const Unk_12165b0* self);

// Not decompiled yet: 0x710120ff40, given what Unk_12165b0_get gives and a
// flag.
struct Unk_120ff40_Self;
void Unk_120ff40(Unk_120ff40_Self* self, bool arg);

// Of Unk_2423d30's (0x7101215d70, not decompiled yet): `next` becomes its
// object, which is told (vf9 to the one before, vf7 to the new one).
void Unk_1215d70(Unk_2423d30* self, Unk_239a418_Ref<Unk_239a418> next);

// src/unsorted/leaf/Unk_11575f0.cpp: fields of what the camp's callables get
// (the first a flag: its callers test bit 0).
struct Unk_115ba20;
bool Unk_115ba20_getField3b0(const Unk_115ba20* self);
struct Unk_115b9f0;
u8* Unk_115b9f0_getField328Ptr(Unk_115b9f0* self);

// 0x710123dad0: keeps a callable holding `ref` (a copy)
// under `hash`, with the owner locked.
void Unk_123dad0(Unk_1127d00_Owner* owner,
                 u64 hash,
                 const Unk_239a418_Ref<Unk_239a418>& ref,
                 bool arg);

// An object of the camp's (on gflib3's object) that runs a callable.
class Unk_1158640_Owner : public Unk_239a418 {
public:
    // Not decompiled yet: 0x7101158640.
    Unk_239a418_Ref<Unk_239a418> Unk_1158640(const Unk_23d4470_Callable& callable);
};

// What Unk_2423ec8::Unk_12164a0 finds also holds one.
struct Unk_12415b0_Result {
    u8 _0[0x358];
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
};
PKMN_OFFSET_ASSERT(Unk_12415b0_Result, field_358, 0x358);

// The functions of a callable that calls another one (it holds a pointer to
// it), from another TU: the call is 0x7101124210.
struct Unk_1124210;
struct Unk_1124210_arg1;
void Unk_1124210_call(Unk_1124210* self, Unk_1124210_arg1* arg);
void Unk_11243c0_update();
struct Unk_11246a0;
struct Unk_11246a0_arg1;
void Unk_11246a0_set(const Unk_11246a0* self, Unk_11246a0_arg1* value);
struct Unk_11246b0;
struct Unk_11246b0_arg1;
void Unk_11246b0_set(const Unk_11246b0* self, Unk_11246b0_arg1* value);

class Unk_1124210_Callable : public Unk_23d4470_Callable {
public:
    // What it holds goes in first, then its functions.
    explicit Unk_1124210_Callable(Unk_23d4470_Callable& target) {
        *reinterpret_cast<Unk_23d4470_Callable**>(field_20) = &target;
        field_0 = reinterpret_cast<u64>(&Unk_1124210_call);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11243c0_update);
        field_10 = reinterpret_cast<u64>(&Unk_11246a0_set);
        field_18 = reinterpret_cast<u64>(&Unk_11246b0_set);
    }
};

// Has the object run `callable` (through a callable that calls it), letting
// go of what it gives back.
inline void Unk_1158640_Run(Unk_1158640_Owner* owner, Unk_23d4470_Callable& callable) {
    Unk_239a418_Ref<Unk_239a418> result = owner->Unk_1158640(Unk_1124210_Callable(callable));
}

// What Unk_2423ec8::Unk_12164a0 finds is one (src/unsorted/types/Unk_1180870.cpp:
// its getter is out of line, 0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// Whether an object's type is T's or one derived from it (the same template
// as tools/typegen.py's).
template <class T>
bool Unk_61a530(Unk_239a498* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// What an object does with a message's name (src/unsorted/Unk_1127d00.h), an
// instance per size of name: "OnCookingRequestClosed" (0x710123b9d0),
// "OnCookingRequestCanceled" (0x710123c2e0), the names of 14 characters taken
// out ("NoBerryMessage", "OnJoinSelected", "OnQuitSelected": 0x710123a6b0),
// and "OnCookingRequestFirstReceived" kept with a flag (0x710123b880: taken
// by reference, and the callers pass a temporary, whose stack slot is used
// again after the call). Local to the TU in the original.
template <u64 N>
void Unk_123b880(Unk_2423ec8* self, const char (&name)[N], const bool& arg2, bool arg3) {
    Unk_1127d00_Send<N>(self->Unk_12164a0(), name, arg2, arg3);
}
void Unk_123b9d0(Unk_2423ec8* self, const char* name, bool arg2);
void Unk_123c2e0(Unk_2423ec8* self, const char* name, bool arg2);
bool Unk_123a6b0(Unk_2423ec8* self, const char* name);
// 0x710123b760: what Unk_123a6b0 is for a name of 15 characters
// ("OnMessageClosed").
bool Unk_123b760(Unk_2423ec8* self, const char* name);

namespace {

// A reference to a new object of one of the classes, made on the allocator.
template <class T>
struct Unk_Made : Unk_239a418_Ref<Unk_239a418> {
    explicit Unk_Made(Unk_239a418_Allocator* allocator)
        : Unk_239a418_Ref<Unk_239a418>(Unk_Create<T>(allocator)) {}
};

class Unk_2425200;
class Unk_2425308;
class Unk_2425410;
class Unk_2425518;
class Unk_2425620;
class Unk_2425938;
class Unk_2425a40;

}  // namespace

// The seven that aren't inlined where they're called: 0x7101239340,
// 0x710123a7d0, 0x710123a990, 0x710123bb00, 0x710123c410, 0x7101239180 and
// 0x7101239500.
using Unk_1239340_Made = Unk_Made<Unk_2425200>;
using Unk_123a7d0_Made = Unk_Made<Unk_2425308>;
using Unk_123a990_Made = Unk_Made<Unk_2425410>;
using Unk_123bb00_Made = Unk_Made<Unk_2425518>;
using Unk_123c410_Made = Unk_Made<Unk_2425620>;
using Unk_1239180_Made = Unk_Made<Unk_2425938>;
using Unk_1239500_Made = Unk_Made<Unk_2425a40>;

namespace {

// A reference to an object that is there: nothing is tested.
inline Unk_239a418_Ref<Unk_239a418> Unk_Self(Unk_2423ec8& object) {
    Unk_239a418_Ref<Unk_239a418> self;
    self.m_ptr = &object;
    static_cast<Unk_239a458&>(object).vf4();
    return self;
}

class Unk_1238d90_Base : public Unk_2423ec8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2423ec8::Unk_GetType());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    // 0x7101239ca0
    void vf7(u64 arg) override { Unk_2423ec8::vf7(arg); }
    void vf17() override;  // 0x710123a080

    u32 field_80 = 0xd;

protected:
    // Whether the next object is in one of the states 5, 8, 9 and 11.
    static bool Unk_IsClosing(const Unk_239a418_Ref<Unk_239a418>& next) {
        if (next.m_ptr == nullptr)
            return false;
        switch (Unk_1215350_getField60(reinterpret_cast<const Unk_1215350*>(next.m_ptr))) {
            case 5:
            case 8:
            case 9:
            case 0xb:
                return true;
            default:
                return false;
        }
    }
    // Tells what the owner refers to.
    void Unk_Tell(bool arg) {
        Unk_120ff40(reinterpret_cast<Unk_120ff40_Self*>(
                        Unk_12165b0_get(reinterpret_cast<const Unk_12165b0*>(this))),
                    arg);
    }
    // The next object, or this one.
    Unk_239a418_Ref<Unk_239a418> Unk_GetNext() {
        if (field_70.m_ptr)
            return field_70;
        return Unk_Self(*this);
    }
};
static_assert(sizeof(Unk_1238d90_Base) == 0x88, "Unk_1238d90_Base");

// A class's own type and its getter.
#define UNK_1238D90_TYPE()                                             \
    static const Unk_239a418_Type* Unk_GetType() {                     \
        static Unk_239a418_Type type(Unk_1238d90_Base::Unk_GetType()); \
        return &type;                                                  \
    }                                                                  \
    const Unk_239a418_Type* vf_type() override {                       \
        return Unk_GetType();                                          \
    }

// vtable 0x7102425200
class Unk_2425200 : public Unk_1238d90_Base {
public:
    Unk_2425200() : Unk_1238d90_Base() { field_60 = 1; }

    UNK_1238D90_TYPE()
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x7101239cb0
    // 0x7101239f20
    void vf11() override {
        if (!Unk_1266170()) {
            Unk_123b880(this, "OnCookingRequestFirstReceived", false, false);
            field_78.Reset();
        }
    }
    // 0x7101239f80
    void vf14() override {
        Unk_123b9d0(this, "OnCookingRequestClosed", false);
        Unk_Assign(Unk_1266170() ? field_70 : field_78, Unk_123bb00_Made(field_8));
    }
    // 0x710123a000
    void vf15() override {
        Unk_123c2e0(this, "OnCookingRequestCanceled", false);
        Unk_Assign(Unk_1266170() ? field_70 : field_78, Unk_123c410_Made(field_8));
    }
};

// vtable 0x7102425308
class Unk_2425308 : public Unk_1238d90_Base {
public:
    Unk_2425308() : Unk_1238d90_Base() { field_60 = 0xa; }

    UNK_1238D90_TYPE()
    // 0x710123ad50
    void vf7(u64 arg) override {
        Unk_2423ec8::vf7(arg);
        Unk_12164a0()->field_78 = 3;
    }
    // 0x710123ad80
    Unk_239a418_Ref<Unk_239a418> vf8() override { return Unk_239a418_Ref<Unk_239a418>(nullptr); }
    // 0x710123ad90
    void vf9() override { Unk_2423ec8::vf9(); }
};

// vtable 0x7102425410
class Unk_2425410 : public Unk_1238d90_Base {
public:
    Unk_2425410() : Unk_1238d90_Base() { field_60 = 0xc; }

    UNK_1238D90_TYPE()
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x710123b260
    // 0x710123b360
    void vf11() override {
        Unk_123b880(this, "OnCookingRequestFirstReceived", false, false);
        Unk_Assign(field_78, Unk_1239340_Made(field_8));
    }
    // 0x710123b3d0
    void vf14() override {
        Unk_123b9d0(this, "OnCookingRequestClosed", false);
        Unk_Assign(field_78, Unk_123bb00_Made(field_8));
    }
    // 0x710123b430
    void vf15() override {
        Unk_123c2e0(this, "OnCookingRequestCanceled", false);
        Unk_Assign(field_78, Unk_123c410_Made(field_8));
    }
    // 0x710123b490
    void vf17() override {}
};

// vtable 0x7102425518
class Unk_2425518 : public Unk_1238d90_Base {
public:
    Unk_2425518() : Unk_1238d90_Base() { field_60 = 9; }

    UNK_1238D90_TYPE()
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x710123bec0
    // 0x710123bfb0
    void vf11() override {
        Unk_123b880(this, "OnCookingRequestFirstReceived", false, false);
        Unk_Assign(field_70, Unk_1239180_Made(field_8));
    }
};

// vtable 0x7102425620
class Unk_2425620 : public Unk_1238d90_Base {
public:
    Unk_2425620() : Unk_1238d90_Base() { field_60 = 8; }

    UNK_1238D90_TYPE()
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x710123c7c0
    // 0x710123c8b0
    void vf11() override {
        Unk_123b880(this, "OnCookingRequestFirstReceived", false, false);
        Unk_Assign(field_70, Unk_1239180_Made(field_8));
    }
};

// vtable 0x7102425728: what the shared vf17 makes when field_80 is 6.
class Unk_2425728 : public Unk_1238d90_Base {
public:
    Unk_2425728() : Unk_1238d90_Base() { field_60 = 6; }

    UNK_1238D90_TYPE()
    // 0x710123cde0: when "OnQuitSelected"'s callable is taken out and the
    // next object (field_70) isn't in one of the states 5, 8, 9 and 11, tells
    // the owner's and makes field_80 10. The next object, or this one.
    Unk_239a418_Ref<Unk_239a418> vf8() override {
        Unk_12165d0(this);
        if (Unk_123a6b0(this, "OnQuitSelected") && !Unk_IsClosing(field_70)) {
            Unk_120ff40(reinterpret_cast<Unk_120ff40_Self*>(
                            Unk_12165b0_get(reinterpret_cast<const Unk_12165b0*>(this))),
                        false);
            field_80 = 0xa;
        }
        return Unk_GetNext();
    }
    void vf14() override;  // 0x710123ce90
    // 0x710123d090
    void vf15() override {
        Unk_123c2e0(this, "OnCookingRequestCanceled", false);
        Unk_Assign(Unk_1266170() ? field_70 : field_78, Unk_123c410_Made(field_8));
    }
};

// vtable 0x7102425830: what Unk_2425728's vf14 makes.
class Unk_2425830 : public Unk_1238d90_Base {
public:
    Unk_2425830() : Unk_1238d90_Base() { field_60 = 0xb; }

    UNK_1238D90_TYPE()
    // 0x710123d5d0
    void vf7(u64 arg) override {
        Unk_2423ec8::vf7(arg);
        Unk_12164a0()->field_78 = 7;
        Unk_12165c0();
    }
    // 0x710123d610: none once a name's callable is taken out (its hash is
    // folded), else this object.
    Unk_239a418_Ref<Unk_239a418> vf8() override {
        if (Unk_12164a0()->field_60->Unk_Take(0xc2a248855176e6d1))
            return Unk_239a418_Ref<Unk_239a418>(nullptr);
        return Unk_239a418_Ref<Unk_239a418>(this);
    }
    // 0x710123d730
    void vf9() override { Unk_2423ec8::vf9(); }
};

// 0x710123ce90
void Unk_2425728::vf14() {
    Unk_123b9d0(this, "OnCookingRequestClosed", false);
    Unk_Assign(Unk_1266170() ? field_70 : field_78,
               Unk_239a418_Ref<Unk_239a418>(Unk_Create<Unk_2425830>(field_8)));
}

// vtable 0x7102425938
class Unk_2425938 : public Unk_1238d90_Base {
public:
    Unk_2425938() : Unk_1238d90_Base() { field_60 = 5; }

    UNK_1238D90_TYPE()
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x710123df40
    // 0x710123e110
    void vf14() override {
        Unk_123b9d0(this, "OnCookingRequestClosed", false);
        Unk_Assign(field_70, Unk_123bb00_Made(field_8));
    }
    // 0x710123e170
    void vf15() override {
        Unk_123c2e0(this, "OnCookingRequestCanceled", false);
        Unk_Assign(field_70, Unk_123c410_Made(field_8));
    }
};

// vtable 0x7102425a40
class Unk_2425a40 : public Unk_1238d90_Base {
public:
    Unk_2425a40() : Unk_1238d90_Base() { field_60 = 0; }

    UNK_1238D90_TYPE()
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x710123e690
    // 0x710123ead0
    void vf11() override {
        Unk_123b880(this, "OnCookingRequestFirstReceived", false, false);
        Unk_239a418_Ref<Unk_239a418>& slot = Unk_1266170() ? field_70 : field_78;
        Unk_Assign(slot, Unk_1239180_Made(field_8));
        static_cast<Unk_2423ec8*>(slot.m_ptr)->Unk_1216550(Unk_1239500_Made(field_8));
    }
    // 0x710123eb90
    void vf14() override {
        if (!Unk_1266170()) {
            Unk_123b9d0(this, "OnCookingRequestClosed", false);
            field_78.Reset();
        }
    }
    // 0x710123ebf0
    void vf15() override {
        if (!Unk_1266170()) {
            Unk_123c2e0(this, "OnCookingRequestCanceled", false);
            field_78.Reset();
        }
    }
};

// vtable 0x7102425b48: what Unk_2425a40's vf8 makes.
class Unk_2425b48 : public Unk_1238d90_Base {
public:
    Unk_2425b48() : Unk_1238d90_Base() { field_60 = 2; }

    UNK_1238D90_TYPE()
    Unk_239a418_Ref<Unk_239a418> vf8() override;  // 0x710123f110
    // 0x710123f520
    void vf11() override {
        Unk_123b880(this, "OnCookingRequestFirstReceived", false, false);
        Unk_Assign(field_70, Unk_1239180_Made(field_8));
        static_cast<Unk_2423ec8*>(field_70.m_ptr)->Unk_1216550(Unk_1239500_Made(field_8));
    }
};

// vtable 0x7102425d58
class Unk_2425d58 : public Unk_1238d90_Base {
public:
    Unk_2425d58() : Unk_1238d90_Base() { field_60 = 4; }

    UNK_1238D90_TYPE()
    // 0x7101240230: when "OnQuitSelected"'s callable is taken out and the
    // next object isn't closing, makes the next one Unk_2425308. The next
    // object, or this one.
    Unk_239a418_Ref<Unk_239a418> vf8() override {
        Unk_239a418_Ref<Unk_239a418>& next = field_70;
        Unk_12165d0(this);
        if (Unk_123a6b0(this, "OnQuitSelected") && !Unk_IsClosing(next))
            Unk_Assign(next, Unk_123a7d0_Made(field_8));
        if (next.m_ptr)
            return next;
        return Unk_Self(*this);
    }
    // 0x7101240300
    void vf11() override {
        Unk_123b880(this, "OnCookingRequestFirstReceived", false, false);
        Unk_239a418_Ref<Unk_239a418>& slot = Unk_1266170() ? field_70 : field_78;
        Unk_Assign(slot, Unk_1239180_Made(field_8));
        static_cast<Unk_2423ec8*>(slot.m_ptr)->Unk_1216550(Unk_1239340_Made(field_8));
    }
    // 0x71012403c0
    void vf14() override {
        if (!Unk_1266170()) {
            Unk_123b9d0(this, "OnCookingRequestClosed", false);
            field_78.Reset();
        }
    }
    // 0x7101240420
    void vf15() override {
        if (!Unk_1266170()) {
            Unk_123c2e0(this, "OnCookingRequestCanceled", false);
            field_78.Reset();
        }
    }
};

// vtable 0x7102425c50
class Unk_2425c50 : public Unk_1238d90_Base {
public:
    Unk_2425c50() : Unk_1238d90_Base() { field_60 = 3; }

    UNK_1238D90_TYPE()
    // 0x710123fa80: when "OnMessageClosed"'s callable is taken out and the
    // next object isn't closing, makes the next one Unk_2425d58. The next
    // object, or this one.
    Unk_239a418_Ref<Unk_239a418> vf8() override {
        Unk_239a418_Ref<Unk_239a418>& next = field_70;
        Unk_12165d0(this);
        if (Unk_123b760(this, "OnMessageClosed") && !Unk_IsClosing(next)) {
            Unk_Assign(next, Unk_239a418_Ref<Unk_239a418>(Unk_Create<Unk_2425d58>(field_8)));
        }
        if (next.m_ptr)
            return next;
        return Unk_Self(*this);
    }
    // 0x710123fcd0
    void vf11() override {
        Unk_123b880(this, "OnCookingRequestFirstReceived", false, false);
        Unk_Assign(field_70, Unk_1239180_Made(field_8));
        static_cast<Unk_2423ec8*>(field_70.m_ptr)->Unk_1216550(Unk_1239340_Made(field_8));
    }
};

}  // namespace

// 0x710123a080: keeps a callable under a name's hash (folded), makes the
// next object by field_80 and has the owner take it.
void Unk_1238d90_Base::vf17() {
    Unk_239a418_Ref<Unk_239a418>& next = field_70;
    Unk_12164a0()->field_60->Unk_Register(0x21480a97cb258df7, false);
    switch (field_80) {
        case 1:
            Unk_Assign(next, Unk_1239340_Made(field_8));
            break;
        case 6:
            Unk_Assign(next, Unk_239a418_Ref<Unk_239a418>(Unk_Create<Unk_2425728>(field_8)));
            break;
        case 0xa:
            Unk_Assign(next, Unk_123a7d0_Made(field_8));
            break;
    }
    if (next.m_ptr) {
        Unk_1215d70(reinterpret_cast<Unk_2423d30*>(
                        Unk_1216490_getField68(reinterpret_cast<const Unk_1216490*>(this))),
                    next);
    }
}

// 0x7101239cb0
Unk_239a418_Ref<Unk_239a418> Unk_2425200::vf8() {
    Unk_12165d0(this);
    if (Unk_12164a0()->field_60->Unk_Take(0x8c9861444bc53a2d) && !Unk_IsClosing(field_70)) {
        Unk_Tell(true);
        field_80 = 6;
    }
    if (Unk_123a6b0(this, "OnQuitSelected") && !Unk_IsClosing(field_70))
        Unk_Assign(field_70, Unk_123a7d0_Made(field_8));
    if (Unk_123a6b0(this, "NoBerryMessage") && !Unk_IsClosing(field_70)) {
        Unk_Assign(field_70, Unk_123a990_Made(field_8));
        static_cast<Unk_2423ec8*>(field_70.m_ptr)->Unk_1216550(Unk_1239340_Made(field_8));
    }
    return Unk_GetNext();
}

// 0x710123b260
// NON_MATCHING: field_70 is loaded again after it's stored (one instruction
// more). With the reference the other vf8s take first it isn't, but then not
// after the copy of field_78 either, where the original does.
Unk_239a418_Ref<Unk_239a418> Unk_2425410::vf8() {
    if (Unk_123b760(this, "OnMessageClosed") && !Unk_IsClosing(field_70)) {
        if (field_78.m_ptr)
            field_70 = field_78;
        else
            Unk_Assign(field_70, Unk_123a7d0_Made(field_8));
    }
    return Unk_GetNext();
}

// 0x710123bec0
Unk_239a418_Ref<Unk_239a418> Unk_2425518::vf8() {
    Unk_239a418_Ref<Unk_239a418>& next = field_70;
    if (Unk_123b760(this, "OnMessageClosed") && !Unk_IsClosing(next)) {
        if (Unk_1215d60_getFielda0(reinterpret_cast<const Unk_1215d60*>(
                Unk_1216490_getField68(reinterpret_cast<const Unk_1216490*>(this)))))
            Unk_Assign(next, Unk_123a7d0_Made(field_8));
        else
            Unk_Assign(next, Unk_1239500_Made(field_8));
    }
    if (next.m_ptr)
        return next;
    return Unk_Self(*this);
}

// 0x710123c7c0
Unk_239a418_Ref<Unk_239a418> Unk_2425620::vf8() {
    Unk_239a418_Ref<Unk_239a418>& next = field_70;
    if (Unk_123b760(this, "OnMessageClosed") && !Unk_IsClosing(next)) {
        if (Unk_1215d60_getFielda0(reinterpret_cast<const Unk_1215d60*>(
                Unk_1216490_getField68(reinterpret_cast<const Unk_1216490*>(this)))))
            Unk_Assign(next, Unk_123a7d0_Made(field_8));
        else
            Unk_Assign(next, Unk_1239500_Made(field_8));
    }
    if (next.m_ptr)
        return next;
    return Unk_Self(*this);
}

// 0x710123df40
Unk_239a418_Ref<Unk_239a418> Unk_2425938::vf8() {
    if (Unk_123a6b0(this, "OnJoinSelected") && !Unk_IsClosing(field_70)) {
        Unk_Tell(true);
        field_80 = 6;
    }
    if (Unk_123a6b0(this, "OnQuitSelected") && !Unk_IsClosing(field_70)) {
        Unk_Tell(false);
        if (Unk_1215d60_getFielda0(reinterpret_cast<const Unk_1215d60*>(
                Unk_1216490_getField68(reinterpret_cast<const Unk_1216490*>(this)))))
            field_80 = 0xa;
        else
            field_80 = 1;
    }
    if (Unk_123a6b0(this, "NoBerryMessage") && !Unk_IsClosing(field_70)) {
        Unk_Tell(false);
        Unk_Assign(field_70, Unk_123a990_Made(field_8));
        static_cast<Unk_2423ec8*>(field_70.m_ptr)->Unk_1216550(field_78);
    }
    return Unk_GetNext();
}

// Not decompiled yet: 0x71012101e0, given what Unk_12165b0_get gives.
struct Unk_12101e0_Self;
void Unk_12101e0(Unk_12101e0_Self* self);

// 0x710123e690: makes Unk_2425b48 the next object when a name's callable is
// taken out (its hash folded), then Unk_2425308 on "OnQuitSelected" and
// Unk_2425410 on "NoBerryMessage", each unless the next object is closing.
// The next object, or this one.
Unk_239a418_Ref<Unk_239a418> Unk_2425a40::vf8() {
    Unk_12165d0(this);
    if (Unk_12164a0()->field_60->Unk_Take(0xc554692e5686862e) && !Unk_IsClosing(field_70)) {
        Unk_Assign(field_70, Unk_239a418_Ref<Unk_239a418>(Unk_Create<Unk_2425b48>(field_8)));
        static_cast<Unk_2423ec8*>(field_70.m_ptr)->Unk_1216550(Unk_1239500_Made(field_8));
    }
    if (Unk_123a6b0(this, "OnQuitSelected") && !Unk_IsClosing(field_70))
        Unk_Assign(field_70, Unk_123a7d0_Made(field_8));
    if (Unk_123a6b0(this, "NoBerryMessage") && !Unk_IsClosing(field_70)) {
        Unk_Assign(field_70, Unk_123a990_Made(field_8));
        static_cast<Unk_2423ec8*>(field_70.m_ptr)->Unk_1216550(Unk_1239500_Made(field_8));
    }
    return Unk_GetNext();
}

// 0x710123f110: makes Unk_2425c50 the next object (telling what
// Unk_12165b0_get gives first), then Unk_2425a40, each when a name's callable
// is taken out (the names' hashes are folded) and the next object isn't
// closing. The next object, or this one.
Unk_239a418_Ref<Unk_239a418> Unk_2425b48::vf8() {
    if (Unk_12164a0()->field_60->Unk_Take(0xbaa046a2066759ee) && !Unk_IsClosing(field_70)) {
        Unk_12101e0(reinterpret_cast<Unk_12101e0_Self*>(
            Unk_12165b0_get(reinterpret_cast<const Unk_12165b0*>(this))));
        Unk_Assign(field_70, Unk_239a418_Ref<Unk_239a418>(Unk_Create<Unk_2425c50>(field_8)));
    }
    if (Unk_12164a0()->field_60->Unk_Take(0x44b3013f578e8a70) && !Unk_IsClosing(field_70))
        Unk_Assign(field_70, Unk_1239500_Made(field_8));
    if (field_70.m_ptr)
        return field_70;
    return Unk_Self(*this);
}

namespace {

// What the owner's handle (Unk_23f43c8::field_68) refers to, when it's an
// Unk_241cb78: what Unk_2423ec8::Unk_12164a0 finds through its owner.
Unk_12164a0_Result* Unk_123da00_Find(Unk_2423d30* owner) {
    Unk_239a418* handle = owner->field_68.m_ptr;
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* object =
        reinterpret_cast<Unk_239a498*>(reinterpret_cast<Unk_239a418_Handle*>(handle)->field_60);
    if (object == nullptr || !Unk_61a530<Unk_241cb78>(object))
        return nullptr;
    return reinterpret_cast<Unk_12164a0_Result*>(static_cast<Unk_241cb78*>(object));
}

// What an object does with a reference: the owner keeps a callable holding
// it under `hash`. `target` is read after the reference is.
template <class Target>
void Unk_123da00_Keep(Target* target, u64 hash, const Unk_239a418_Ref<Unk_239a418>& ref, bool arg) {
    Unk_123dad0(target->field_60, hash, reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(ref),
                arg);
}

// 0x710123da00: the callable Unk_2425068's vf7 hands out, on
// an object of the camp's. When the object has its flag, keeps a callable
// holding the object's reference under a name's hash (folded). Local to the
// TU in the original.
bool Unk_123da00(Unk_2423d30* const* captured, Unk_115ba20* const* object) {
    Unk_115ba20* p = *object;
    Unk_2423d30* self = *captured;
    if (!Unk_115ba20_getField3b0(p))
        return false;
    Unk_123da00_Keep(Unk_123da00_Find(self), 0x6a368cfd19f9e7f9,
                     *reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>*>(
                         Unk_115b9f0_getField328Ptr(reinterpret_cast<Unk_115b9f0*>(p))),
                     true);
    return true;
}

// The other functions of that callable: what it holds needs nothing to go,
// and it's copied (two functions, the same code).
// 0x710123dac0
void Unk_123dac0_update() {}
// 0x710123dd20
void Unk_123dd20_set(Unk_2423d30* const* self, Unk_2423d30** value) {
    *value = *self;
}
// 0x710123dd30
void Unk_123dd30_set(Unk_2423d30* const* self, Unk_2423d30** value) {
    *value = *self;
}

class Unk_123da00_Callable : public Unk_23d4470_Callable {
public:
    // What it holds goes in first, then its functions.
    explicit Unk_123da00_Callable(Unk_2423d30* self) {
        *reinterpret_cast<Unk_2423d30**>(field_20) = self;
        field_0 = reinterpret_cast<u64>(&Unk_123da00);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_123dac0_update);
        field_10 = reinterpret_cast<u64>(&Unk_123dd20_set);
        field_18 = reinterpret_cast<u64>(&Unk_123dd30_set);
    }
};

}  // namespace

// src/unsorted/leaf: field_140 of the object the owner refers to.
struct Unk_1210230;
u32 Unk_1210230_getField140(const Unk_1210230* self);

// The class whose objects hold the twelve classes' (vtable 0x7102425068; its
// vf_type is in src/unsorted/lifted).
class Unk_2425068 : public Unk_2423d30 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    bool field_a0;
};

// 0x7101238d90
void Unk_2425068::vf7() {
    Unk_12164a0_Result* found = Unk_123da00_Find(this);
    Unk_2423d30::vf7();
    Unk_239a418_Ref<Unk_1158640_Owner> owner =
        reinterpret_cast<Unk_12415b0_Result*>(found)->field_358;
    {
        Unk_123da00_Callable callable(this);
        Unk_1158640_Run(owner.m_ptr, callable);
    }
    if (Unk_1210230_getField140(reinterpret_cast<const Unk_1210230*>(field_98.m_ptr)) == 2) {
        found->field_60->Unk_Register(0xb562943c93a7ecfe, true, false);
        Unk_Assign(field_90, Unk_1239180_Made(field_8));
        field_a0 = true;
    } else if (Unk_1210230_getField140(reinterpret_cast<const Unk_1210230*>(field_98.m_ptr)) == 7) {
        found->field_60->Unk_Register(0x1e6024bab2bcdbec, false);
        Unk_Assign(field_90, Unk_1239340_Made(field_8));
    } else {
        Unk_Assign(field_90, Unk_1239500_Made(field_8));
    }
    static_cast<Unk_2423ec8*>(field_90.m_ptr)->vf7(reinterpret_cast<u64>(this));
}

// 0x710123b760
// As 0x710123a6b0 below.
bool Unk_123b760(Unk_2423ec8* self, const char* name) {
    Unk_12164a0_Result* target = self->Unk_12164a0();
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

// 0x710123b9d0
void Unk_123b9d0(Unk_2423ec8* self, const char* name, bool arg2) {
    Unk_1127d00_Send<23>(self->Unk_12164a0(), name, arg2);
}

// 0x710123c2e0
void Unk_123c2e0(Unk_2423ec8* self, const char* name, bool arg2) {
    Unk_1127d00_Send<25>(self->Unk_12164a0(), name, arg2);
}

// 0x710123a6b0
// Lets go of the callable kept under the name's hash: whether there was one.
// Written out: through Unk_1127d00_Hash the hash and the name change places.
bool Unk_123a6b0(Unk_2423ec8* self, const char* name) {
    Unk_12164a0_Result* target = self->Unk_12164a0();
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

// 0x710123b880: the instance for a name of 29 characters. An instance of a
// template, not a function of its own: a caller's code depends on it (what
// LLVM learns from a plain function's body, that the flag's address isn't
// kept, lets the caller's last call be a tail call; an instance may be
// replaced by another TU's, so nothing is learned from it).
template void Unk_123b880<30>(Unk_2423ec8*, const char (&)[30], const bool&, bool);

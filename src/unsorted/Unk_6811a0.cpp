// Scope: common
// A player's state stepped through a timed table (0x71006811a0, 0x7100681290),
// and gflib3's ui2d system singleton (Unk_23a10b8, held in Unk_24ba130): it
// sets ui2d up with a binder (src/unsorted/Unk_6818f0.h) and an object of
// its own, and keeps a list of entries. Placeholder names: rename once the
// classes are known.
#include <utility>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_6811a0.h"
#include "unsorted/Unk_6818f0.h"
#include "unsorted/Unk_Table.h"

// What the state is stepped against: the owner's callback, asked whether the
// state may end (null when there's none), and its argument.
struct Unk_6811a0_Owner;
using Unk_6811a0_Callback = bool (*)(void* arg, struct Unk_6811a0_State* state);

struct Unk_6811a0_Owner {
    u8 _0[0x1a0];
    Unk_6811a0_Callback field_1a0;
    u8 _1a8[0x18];
    u64 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_6811a0_Owner, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_6811a0_Owner, field_1c0, 0x1c0);

// The state: its table (u32 fields 2 and 3 are the times its phases start,
// field 4 is 1 for one that asks its owner before it ends) and its phase
// (0 before the first time, 1 between them, 2 waiting on the owner, 3 done).
struct Unk_6811a0_State {
    const Unk_Table* field_0;
    u8 _8[0x40];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6811a0_State, field_48, 0x48);

// 0x71006811a0
// NON_MATCHING: ordering: the original reads field 4 and compares it with 1
// before it tests `owner`; clang tests `owner` first.
void Unk_6811a0(Unk_6811a0_State* self, f32 time, Unk_6811a0_Owner* owner) {
    const Unk_Table* table = self->field_0;
    if (time < static_cast<f32>(table->Get<u32>(8, 0))) {
        self->field_48 = 0;
    } else if (time >= static_cast<f32>(table->Get<u32>(10, 0))) {
        if (table->Get<u32>(12, 0) == 1 && owner != nullptr && self->field_48 != 3 &&
            owner->field_1a0 != nullptr && !owner->field_1a0(&owner->field_1c0, self))
            self->field_48 = 2;
        else
            self->field_48 = 3;
    } else if (self->field_48 != 3) {
        self->field_48 = 1;
    }
}

// 0x7100681290
void Unk_681290(Unk_6811a0_State* self, f32 time) {
    self->field_48 = static_cast<f32>(self->field_0->Get<u32>(10, 0)) > time ? 0 : 3;
}

// src/gflib3/Unk_New.h (declared here: its instances, 0x7100681730,
// 0x7100681810 and 0x71006818f0, are emitted in src/unsorted/Unk_681730.cpp;
// the original calls them).
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};

// The list's entries, as src/gflib3/families/Unk_5ac520.cpp has them (its
// placeholder for the class Unk_23a1108 is on).
struct Unk_681b90 : Unk_239a418 {};

// The primary base of gflib3's system singletons (the shape of
// src/gflib3/families/Unk_7c20.cpp's), on the reference-counted objects' root.
class Unk_23a10b8_Base : public Unk_236d378 {
public:
    virtual void vf2();
    virtual void vf3();
};

// Their interface at +0x48: the same two functions.
class Unk_23a10b8_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

// The singleton (vtable 0x71023a10b8, 0x98 bytes, made by Unk_New::Create,
// 0x710000cc90).
// claims Unk_23a10b8
class Unk_23a10b8 : public Unk_23a10b8_Base, public Unk_23a10b8_Interface {
public:
    ~Unk_23a10b8() override;
    void vf2() override;
    void vf3() override;

    // Makes a T from its allocator.
    template <class T, class... Args>
    T* Unk_Create(Args&&... args) {
        return Unk_New().Create<T>(field_8, std::forward<Args>(args)...);
    }

    Unk_239a418_Ref<Unk_23a11d8> field_50;
    std::vector<Unk_239a418_Ref2<Unk_681b90>, Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_681b90>>>
        field_58;
    u32 field_88;
    Unk_6818f0_Ref<Unk_23a1170> field_90;
};
PKMN_SIZE_ASSERT(Unk_23a10b8, 0x98);
PKMN_OFFSET_ASSERT(Unk_23a10b8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a10b8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a10b8, field_90, 0x90);

extern Unk_23a10b8* Unk_24ba130;

// What 0x7100005d50 gives Unk_24ba130's object: the first is kept, the other
// four are ui2d's counts (Unk_179cd50). Placeholder fields.
struct Unk_681320_Arg {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
static_assert(sizeof(Unk_681320_Arg) == 0x14, "Unk_681320_Arg");

// NintendoWare ui2d's counts (lib/nx_middleware/gfx/Unk_179cc10.cpp).
void Unk_179cd50(s32 count0, s32 count1, s32 count2, s32 count3);

// 0x7100681320
void Unk_681320(Unk_23a10b8* self, const Unk_681320_Arg* arg) {
    self->field_88 = arg->field_0;
    self->field_90 = Unk_6818f0_Ref<Unk_23a1170>(self->Unk_Create<Unk_23a1170>());
    Unk_179cd50(arg->field_4, arg->field_8, arg->field_c, arg->field_10);
    self->field_50 = Unk_239a418_Ref<Unk_23a11d8>(self->Unk_Create<Unk_23a11d8>());
}

// 0x71006812e0: with the default counts.
void Unk_6812e0(Unk_23a10b8* self) {
    Unk_681320_Arg arg;
    arg.field_0 = 1;
    arg.field_4 = 8;
    arg.field_8 = 8;
    arg.field_c = 0x10;
    arg.field_10 = 4;
    Unk_681320(self, &arg);
}

// 0x71006813f0, 0x71006814e0 (the D0: the family's operator delete is empty)
Unk_23a10b8::~Unk_23a10b8() {
    Unk_681fa0(field_90.m_ptr);
    field_50.Reset();
}

// 0x71006814f0: adds an entry.
// NON_MATCHING: stack slots: the original keeps Unk_New's temporary above
// `value` and the entry below it, apart; here the temporary shares the
// entry's slot (an inlined helper returning the entry may be what keeps them
// apart).
void Unk_6814f0(Unk_23a10b8* self, u64 value, Unk_239a418_Ref<Unk_239a418> ref) {
    Unk_239a418_Ref2<Unk_681b90> entry(
        reinterpret_cast<Unk_681b90*>(self->Unk_Create<Unk_23a1108>(value, std::move(ref))));
    self->field_58.push_back(std::move(entry));
}

// 0x71006815e0: the handle of the object it made for ui2d.
// NON_MATCHING: ordering: the original stores the returned reference after
// it adds one; the copy constructor stores it first.
Unk_239a418_Ref<Unk_239a418_Handle> Unk_6815e0(Unk_23a10b8* self) {
    return self->field_50.m_ptr->m_handle;
}

// 0x7100681630, its thunk from +0x48 0x71006816b0
void Unk_23a10b8::vf2() {}

// 0x7100681640, its thunk from +0x48 0x71006816c0
void Unk_23a10b8::vf3() {
    Unk_23a10b8* p = Unk_24ba130;
    Unk_24ba130 = nullptr;
    if (p != nullptr) {
        Unk_239a418_Allocator* allocator = p->field_8;
        u64 arg1 = p->field_10;
        u64 arg2 = p->field_18;
        u64 arg3 = p->field_20;
        p->~Unk_23a10b8();
        allocator->vf3(arg1, arg2, arg3);
    }
}

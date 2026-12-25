// Scope: common
// The battle's bag: the parts of its item list. Placeholder names: rename once
// the classes are known.
#include <new>

#include <types.h>

#include "unsorted/Unk_23d3240_Parts.h"

class Unk_23f4760;

// What an item of the list is made from.
struct Unk_923a20_Params {
    Unk_23d3240_Parts field_0;
    s32 field_64;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_923a20_Params, field_68, 0x68);

struct Unk_923a20_Item {
    u8 _0[0xa8];
};

struct Unk_9225f0_List {
    u8 _0[0x18];
    Unk_23d3240_Parts field_18;
    Unk_923a20_Item* field_80;
};
PKMN_OFFSET_ASSERT(Unk_9225f0_List, field_80, 0x80);

// The items' parts and what they're told by.
extern const char* const Unk_23beac8[8] __attribute__((visibility("hidden")));
extern const u64 Unk_1f1af90[8] __attribute__((visibility("hidden")));

void Unk_923a20(void* item, void* params);

// NON_MATCHING: the loop is told by the counter, not by the item's offset.
// 0x71009225f0
void Unk_9225f0(Unk_9225f0_List* self, const Unk_23d3240_Parts* parts) {
    self->field_18 = *parts;
    for (s32 i = 0; i < 8; ++i) {
        Unk_923a20_Params params{};
        params.field_64 = i;
        params.field_0 = Unk_23d3240_SubCopied(self->field_18, Unk_23beac8[i]);
        params.field_68 = Unk_1f1af90[i];
        Unk_923a20(&self->field_80[i], &params);
    }
}

// The functions a callable keeps its storage with: they call it (+0x0), dispose
// of it (+0x8), copy it (+0x10) and move it (+0x18).
struct Unk_e84250_Functions {
    void* field_0;
    void (*field_8)(void* storage);
    void (*field_10)(const void* storage, void* to);
    void* field_18;
};

// What a view of a button calls.
struct Unk_e84250_Callable {
    // One that has the object only.
    template <class I, class D, class C, class M>
    Unk_e84250_Callable(void* object, I invoke, D dispose, C copy, M move) : field_0() {
        ::new (static_cast<void*>(field_20)) void*(object);
        field_0.field_0 = reinterpret_cast<void*>(invoke);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(copy);
        field_0.field_18 = reinterpret_cast<void*>(move);
    }
    ~Unk_e84250_Callable() { Dispose(); }

    Unk_e84250_Callable& operator=(const Unk_e84250_Callable& other) {
        Dispose();
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    void Dispose() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Unk_e84250_Functions();
            dispose(field_20);
        }
    }

    Unk_e84250_Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_e84250_Callable, 0x80);

struct Unk_e84250_Button {
    u8 _0[0x540];
    Unk_e84250_Callable field_540;
};
PKMN_OFFSET_ASSERT(Unk_e84250_Button, field_540, 0x540);

void* Unk_e84250(void* view, void* name);
void* Unk_e84190(Unk_23f4760* view, const u64& name);
void* Unk_e83e60(Unk_23f4760* view, const u64& name);
void Unk_14e1a00(void* pane, bool shown);

struct Unk_9218a0_Self {
    u8 _0[0x10];
    Unk_23f4760* field_10;
    Unk_23d3240_Parts field_18;
    Unk_9225f0_List* field_80;
    u8 _88[0x18];
    bool field_a0;
    void* field_a8;
    Unk_e84250_Button* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_9218a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9218a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_9218a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9218a0_Self, field_a8, 0xa8);

void Unk_901450(u32);
void Unk_14e6550(u64, void*, bool, bool);
extern u8 Unk_27d3c60 __attribute__((visibility("hidden")));

struct Unk_921f80;
struct Unk_921f80_arg1;
struct Unk_921f90;
struct Unk_921f90_arg1;
bool Unk_921f20(void* storage) __attribute__((visibility("hidden")));
void Unk_921f70_update() __attribute__((visibility("hidden")));
void Unk_921f80_set(const Unk_921f80* self, Unk_921f80_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_921f90_set(const Unk_921f90* self, Unk_921f90_arg1* value)
    __attribute__((visibility("hidden")));

// What the list's button calls: it keeps the list's owner.
// 0x7100921f20
bool Unk_921f20(void* storage) {
    Unk_9218a0_Self* self = *static_cast<Unk_9218a0_Self**>(storage);
    Unk_901450(10);
    Unk_14e6550(reinterpret_cast<u64>(self->field_a8), &Unk_27d3c60, true, false);
    self->field_a0 = true;
    return false;
}

// 0x7100921f70
void Unk_921f70_update() {}

struct Unk_921f80 {
    u64 field_0;
};

struct Unk_921f80_arg1 {
    u64 field_0;
};

// 0x7100921f80
void Unk_921f80_set(const Unk_921f80* self, Unk_921f80_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_921f90 {
    u64 field_0;
};

struct Unk_921f90_arg1 {
    u64 field_0;
};

// 0x7100921f90
void Unk_921f90_set(const Unk_921f90* self, Unk_921f90_arg1* value) {
    value->field_0 = self->field_0;
}

// The names of its parts.
static const u64 Unk_Button = 0x94708635773f422c;
static const u64 Unk_List = 0xc0cab768e3a2aa51;
static const u64 Unk_Mark0 = 0x26f0b60e72ae5c64;
static const u64 Unk_Mark1 = 0x26f0b70e72ae5e17;

// 0x71009218a0
void Unk_9218a0(Unk_9218a0_Self* self, const Unk_23d3240_Parts* parts) {
    Unk_23f4760* view = self->field_10;
    self->field_18 = *parts;
    Unk_23d3240_Parts list{};
    list = Unk_23d3240_SubCopied(self->field_18, Unk_23d3240_Name{});
    Unk_9225f0(self->field_80, &list);
    self->field_b0 =
        static_cast<Unk_e84250_Button*>(Unk_e84250(view, const_cast<u64*>(&Unk_Button)));
    self->field_b0->field_540 =
        Unk_e84250_Callable(self, Unk_921f20, Unk_921f70_update, Unk_921f80_set, Unk_921f90_set);
    self->field_a8 = Unk_e84190(view, Unk_List);
    Unk_14e1a00(Unk_e83e60(view, Unk_Mark0), false);
    Unk_14e1a00(Unk_e83e60(view, Unk_Mark1), false);
}

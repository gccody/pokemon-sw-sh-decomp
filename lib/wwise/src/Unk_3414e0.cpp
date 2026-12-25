// Scope: common
// Wwise: the action (Unk_33d920.h) with the vtable 0x710237f440, made for an
// object it keeps. Placeholder names.
#include "Unk_2383cc0.h"
#include "Unk_33d920.h"

struct Unk_378d40_Array;
struct Unk_38acc0_Item;
typedef Unk_Array<Unk_38acc0_Item*> Unk_38acc0_Array;

struct Unk_35b5c0;
void Unk_35b5c0_set(Unk_35b5c0* self);  // one more user
void Unk_35b5d0(void* self);  // one less
extern void* Unk_237f440[];
void Unk_33f090(Unk_33f430_T* self, u32 type, u32 id);
void Unk_33f0d0(void* self);
extern u64 Unk_24bbbe8;
extern Unk_38acc0_Array* Unk_24bbbf0;
void Unk_3be1a0(u64 a0, void* a1, void* a2);
u32 Unk_38acc0(Unk_38acc0_Array* self, Unk_38acc0_Item* a1);
u32 Unk_3c47b0(Unk_3c44e0_T* self);  // one reference less
void Unk_3790e0(Unk_378d40_Array* self);

// An object that is counted: vf3 takes one away.
struct Unk_3414e0_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// What is told when nothing uses an Unk_3c44e0_T any more.
struct Unk_3414e0_Owner {
    virtual void vf0(Unk_3c44e0_T* unused);
};

struct Unk_3414e0_T : Unk_33f430_T {
    struct __attribute__((packed, aligned(4))) Data {
        u64 field_0;
        u64 field_8;
        u64 field_10;
    };

    void* field_40;
    void* field_48;
    Unk_38acc0_Item* field_50;
    u32 field_58;
    u8 _5c[4];
    Unk_35b5c0* field_60;  // the object
    u32 field_68;
    u8 _6c[0x40];
    Data field_ac;
    bool field_c4;
    bool field_c5;
    u8 _c6[2];
    u32 field_c8;
    u8 field_cc_0 : 1;
    u32 field_d0;
    void* field_d8;
    Unk_3414e0_Obj* field_e0;
    u32 field_e8;
    Unk_3414e0_Obj* field_f0;
    u32 field_f8;
    u32 field_fc;
    u8 field_100;
    u8 _101[3];
    u8 field_104;
    u8 field_105;
    Unk_3c44e0_T* field_108;  // what it is a user of
    u64 field_110;  // an array with field_118
    u64 field_118;

    Unk_378d40_Array* Unk_Items() { return reinterpret_cast<Unk_378d40_Array*>(&field_110); }
};
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_3414e0_T, field_108, 0x108);
PKMN_SIZE_ASSERT(Unk_3414e0_T, 0x120);

static inline void Unk_RemoveUser(Unk_3c44e0_T* used, void* user) {
    for (auto it = used->field_68.BeginEx(); it != used->field_68.End(); ++it) {
        if ((*it).item == user) {
            used->field_68.Erase(it);
            break;
        }
    }
    if (used->field_10 != nullptr && used->field_40.field_24 == 0 && used->field_68.field_24 == 0)
        reinterpret_cast<Unk_3414e0_Owner*>(used->field_10)->vf0(used);
}

// The destructor.
// 0x7100341330
void Unk_341330(void* a0) {
    Unk_3414e0_T* self = static_cast<Unk_3414e0_T*>(a0);
    Unk_SetVtable(self, Unk_237f440);
    if (self->field_40 != nullptr && self->field_d8 != nullptr)
        Unk_3be1a0(Unk_24bbbe8, self->field_40, self->field_d8);
    self->field_40 = nullptr;
    if (self->field_48 != nullptr && self->field_d8 != nullptr)
        Unk_3be1a0(Unk_24bbbe8, self->field_48, self->field_d8);
    self->field_48 = nullptr;
    if (self->field_50 != nullptr)
        Unk_38acc0(Unk_24bbbf0, self->field_50);
    if (self->field_f0 != nullptr) {
        self->field_f0->vf3();
        self->field_f0 = nullptr;
    }
    if (self->field_e0 != nullptr)
        self->field_e0->vf3();
    if (self->field_108 != nullptr) {
        Unk_RemoveUser(self->field_108, self);
        Unk_3c47b0(self->field_108);
        self->field_108 = nullptr;
    }
    Unk_3790e0(self->Unk_Items());
    if (self->field_60 != nullptr) {
        Unk_35b5d0(self->field_60);
        self->field_60 = nullptr;
    }
    Unk_33f0d0(self);
}

// 0x71003414e0
void* Unk_3414e0(u32 type, u32 id, void* object) {
    Unk_3414e0_T* self = static_cast<Unk_3414e0_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_3414e0_T)));
    if (self != nullptr) {
        Unk_33f090(self, type, id);
        Unk_SetVtable(self, Unk_237f440);
        self->field_40 = nullptr;
        self->field_48 = nullptr;
        self->field_60 = *static_cast<Unk_35b5c0**>(object);
        if (self->field_60 != nullptr)
            Unk_35b5c0_set(self->field_60);
        self->field_ac.field_0 = 0;
        self->field_ac.field_8 = 0;
        self->field_ac.field_10 = 0;
        self->field_c4 = true;
        self->field_c5 = false;
        self->field_c8 = 0;
        self->field_cc_0 = 0;
        self->field_d0 = 1;
        self->field_d8 = nullptr;
        self->field_e0 = nullptr;
        self->field_e8 = 0;
        self->field_f0 = nullptr;
        self->field_f8 = 0;
        self->field_fc = 4;
        self->field_100 = 0;
        self->field_104 = 0;
        self->field_105 = 0xff;
        self->field_108 = nullptr;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_68 = 0;
        self->field_50 = nullptr;
        self->field_58 = 0;
        Unk_33dac0(self);
    }
    return self;
}

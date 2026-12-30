// Scope: common
// A source whose samples an effect makes (on the class of 0x7102384dd0):
// the effect at 0xf0, an array of what it was given at 0x78 and a buffer at
// 0x38. Written from the executable. Placeholder names.
#include "Unk_FastMath.h"
#include "Unk_3dd7b0.h"
#include "Unk_334be0.h"
#include "Unk_360c20.h"
#include "containers.h"

struct Unk_390500;
void Unk_390500_call(Unk_390500* self);
u32 Unk_304740(int poolId, void* ptr);
u32 Unk_3ddc60(Unk_3dd7b0_T* self, u32* count);

// The effect.
struct Unk_3e0020_Plugin {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void* alloc);
    virtual u32 vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    // starts it: with the source's second base, the parameters and the format
    virtual u32 vf7(void* alloc, void* source, void* params, void* format);
    virtual f32 vf8();
    virtual f32 vf9();
    virtual u32 vf10();
    virtual void vf11();
    virtual u32 vf12(u32* count);
};

// What the effect was given: 0x20 bytes.
struct Unk_3e0020_Item {
    u64 field_0;
    void* field_8;
    u64 field_10;
    void* field_18;
};

bool Unk_3c99e0(void* key, void** arg1, Unk_3e0020_Plugin* plugin);

// What an effect starts with (vtable 0x7102380be8): 0x68 bytes.
struct Unk_360c20_Params;
struct Unk_3dfec0_Base {
    void* const* field_0;  // vptr
    Unk_360c20_Params* field_8;
    u8 _10[0x50];
    u32 field_60;  // the ID of the effect
};
PKMN_SIZE_ASSERT(Unk_3dfec0_Base, 0x68);

// With the effect after it.
struct Unk_3dfec0_T : Unk_3dfec0_Base {
    Unk_3e0020_Plugin* field_68;
};
PKMN_SIZE_ASSERT(Unk_3dfec0_T, 0x70);

// The samples' format: 12 bytes.
struct Unk_3e0020_Format {
    u32 field_0;  // the sample rate
    u32 field_4;  // the channels
    u32 field_8_0 : 6;  // bits a sample
    u32 field_8_6 : 10;  // bytes a frame
    u32 field_8_16 : 2;
    u32 field_8_18 : 1;
    u32 field_8_19 : 5;

    // With a constructor it is copied without the byte that is left.
    Unk_3e0020_Format() {}

    void Set(u32 rate, u32 channels, u32 bits, u32 bytes, u32 a5, u32 a6) {
        field_0 = rate;
        field_4 = channels;
        field_8_0 = bits;
        field_8_6 = bytes;
        field_8_16 = a5;
        field_8_18 = a6;
    }
};
PKMN_SIZE_ASSERT(Unk_3e0020_Format, 0xc);

struct Unk_3e0020_T {
    void** field_0;  // vptr
    u8 _8[0x20];
    void** field_28;  // the second and third tables of functions
    void** field_30;
    void* field_38;  // samples
    u8 _40[0x28];
    Unk_3e0020_Format field_68;
    Unk_Array<Unk_3e0020_Item> field_78;
    // What the effect starts with and the effect: two members here (the
    // address of the first is computed where it is passed on).
    Unk_3dfec0_Base field_88;
    Unk_3e0020_Plugin* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_3e0020_T, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3e0020_T, field_88, 0x88);

struct Unk_362360_T;
struct Unk_3c9550_Item;

extern void* const Unk_2380be8[8];
extern void* Unk_23852e8[];
void Unk_362360(Unk_362360_T* self);
void Unk_3c9550(Unk_Array<Unk_3c9550_Item, Unk_PoolDefault>* self);

static inline void Unk_3e0020_FreeSamples(Unk_3e0020_T* self) {
    if (self->field_38 != nullptr) {
        if (self->field_68.field_8_18) {
            Unk_390500_call(reinterpret_cast<Unk_390500*>(&self->field_38));
        } else {
            Unk_304740(Unk_2381488, self->field_38);
            self->field_38 = nullptr;
        }
    }
}

// The effect goes, and what it started with is told.
static inline void Unk_3dfe70_Term(Unk_3e0020_T* self) {
    if (self->field_f0 != nullptr) {
        self->field_f0->vf2(&Unk_2380d10);
        self->field_f0 = nullptr;
    }
    Unk_362360(reinterpret_cast<Unk_362360_T*>(&self->field_88));
}

// The destructor: the function at 3 of the table (0x71003e0020) is called
// as this class's own.
static inline void Unk_3df910_Dtor(Unk_3e0020_T* self) {
    self->field_0 = Unk_23852e8 + 2;
    self->field_28 = Unk_23852e8 + 0x3c;
    self->field_30 = Unk_23852e8 + 0x4f;
    Unk_3e0020_FreeSamples(self);
    Unk_3dfe70_Term(self);
    self->field_88.field_0 = Unk_2380be8 + 2;
    reinterpret_cast<void (*)(Unk_3dfec0_Base*)>(Unk_2380be8[7])(&self->field_88);
    Unk_3c9550(reinterpret_cast<Unk_Array<Unk_3c9550_Item, Unk_PoolDefault>*>(&self->field_78));
}

// 0x71003df910
void Unk_3df910(Unk_3e0020_T* self) {
    Unk_3df910_Dtor(self);
}

// 0x71003df9e0: the same from the second table of functions (the object's
// address is a number less, as the bus's from its second base)
void Unk_3df9e0(void* self) {
    Unk_3df910_Dtor(reinterpret_cast<Unk_3e0020_T*>(reinterpret_cast<u64>(self) - 0x28));
}

// 0x71003dfab0: and from the third
void Unk_3dfab0(void* self) {
    Unk_3df910_Dtor(reinterpret_cast<Unk_3e0020_T*>(reinterpret_cast<u64>(self) - 0x30));
}

// 0x71003dfb80: the deleting destructor
void Unk_3dfb80(void* arg) {
    Unk_3e0020_T* self = static_cast<Unk_3e0020_T*>(arg);
    Unk_3df910_Dtor(self);
    operator delete(self);
}

// 0x71003dfe70
void Unk_3dfe70(Unk_3e0020_T* self) {
    reinterpret_cast<Unk_3dd7b0_T*>(self)->vf3();
    Unk_3dfe70_Term(self);
}

// 0x71003dfec0
void Unk_3dfec0(Unk_3dfec0_T* self) {
    if (self->field_68 != nullptr) {
        self->field_68->vf2(&Unk_2380d10);
        self->field_68 = nullptr;
    }
    Unk_362360(reinterpret_cast<Unk_362360_T*>(self));
}

// 0x71003e0020: its samples go
void Unk_3e0020(Unk_3e0020_T* self) {
    Unk_3e0020_FreeSamples(self);
}

// 0x71003e0080
void Unk_3e0080(Unk_3e0020_T* self, u32 arg1) {
    if (arg1 == 0 && self->field_f0 != nullptr)
        self->field_f0->vf3();
}

// 0x71003e00a0
u32 Unk_3e00a0(Unk_3e0020_T* self, u32* count) {
    if (self->field_f0 == nullptr)
        return 0x2d;
    u32 result = self->field_f0->vf12(count);
    if (result != 0)
        return result;
    return Unk_3ddc60(reinterpret_cast<Unk_3dd7b0_T*>(self), count);
}

// 0x71003e0100
f32 Unk_3e0100(Unk_3e0020_T* self) {
    if (self->field_f0 != nullptr)
        return self->field_f0->vf8();
    return 0.0f;
}

// 0x71003e01c0
u32 Unk_3e01c0(Unk_3e0020_T* self) {
    if (self->field_f0 != nullptr)
        return self->field_f0->vf10();
    return 2;
}

// 0x71003e02d0
bool Unk_3e02d0(Unk_3e0020_T* self, void* key) {
    for (auto it = self->field_78.Begin(); it != self->field_78.End(); ++it) {
        if ((*it).field_18 == key && !Unk_3c99e0(key, &(*it).field_8, self->field_f0))
            return true;
    }
    return false;
}

// 0x71003e0360: whether an item has `key`
bool Unk_3e0360(Unk_3e0020_T* self, void* key) {
    for (auto it = self->field_78.Begin(); it != self->field_78.End(); ++it) {
        if ((*it).field_8 == key)
            return true;
    }
    return false;
}

// 0x71003e0120
f32 Unk_3e0120(Unk_3e0020_T* self) {
    if (self->field_f0 == nullptr)
        return 0.0f;
    return Unk_ToDecibels(self->field_f0->vf9());
}

struct Unk_35f000_Obj;
// What an effect says of itself.
struct Unk_3dfc70_Info {
    u32 field_0 = 0;  // the kind
    u32 field_4 = 0;  // the version
    bool field_8 = true;
    bool field_9 = false;
    bool field_a = false;
};
extern u32 Unk_2382e68;
u32 Unk_35f000(u32 id, Unk_35f000_Obj** out, void* info);
u32 Unk_35f280(void* a0, u32 kind, const u32* info);
struct Unk_369950_Sound;
Unk_360c20_Params* Unk_361400(Unk_362360_T* self, Unk_360c20_T* object, Unk_369950_Sound* sound);

// A playing context has another base class at 0x18.
struct Unk_3dfc70_First {
    u8 _0[0x18];
};
struct Unk_3dfc70_Second {
    u8 _0[8];
};
struct Unk_3dfc70_Playing : Unk_3dfc70_First, Unk_3dfc70_Second {};

// 0x71003dfc70: makes the effect whose settings the sound names, and starts it
u32 Unk_3dfc70(Unk_3e0020_T* self) {
    Unk_3e0020_Plugin* plugin = nullptr;
    Unk_3dfc70_Info info;
    u32 result = 2;
    const u32* id = reinterpret_cast<const u32*>(reinterpret_cast<Unk_3dd7b0_T*>(self)->field_18->field_1f8);
    Unk_3476d0_Obj* object = reinterpret_cast<Unk_334be0_T*>(Unk_24bbbb8)->field_268.GetAndAddRef(*id);
    if (object != nullptr) {
        Unk_360c20_T* settings = reinterpret_cast<Unk_360c20_T*>(object);
        self->field_88.field_60 = settings->field_30;
        result = Unk_35f000(self->field_88.field_60, reinterpret_cast<Unk_35f000_Obj**>(&plugin), &info);
        if (result == 1) {
            self->field_f0 = plugin;
            result = 2;
            if (Unk_35f280(reinterpret_cast<void*>(static_cast<u64>(self->field_88.field_60)), 2, &info.field_0) == 0) {
                Unk_3dfc70_Playing* playing = reinterpret_cast<Unk_3dfc70_Playing*>(reinterpret_cast<Unk_3dd7b0_T*>(self)->field_18);
                if (Unk_361400(reinterpret_cast<Unk_362360_T*>(&self->field_88), settings, reinterpret_cast<Unk_369950_Sound*>(static_cast<Unk_3dfc70_Second*>(playing))) != nullptr) {
                    self->field_68.Set(Unk_2382e68, 0x4101, 32, 4, 1, 1);
                    result = self->field_f0->vf7(&Unk_2380d10, &self->field_28, self->field_88.field_8, &self->field_68);
                    if (result == 1) {
                        result = self->field_f0->vf3();
                        if (result == 1) {
                            *reinterpret_cast<Unk_3e0020_Format*>(&reinterpret_cast<Unk_3dd7b0_T*>(self)->field_18->field_208) = self->field_68;
                        }
                    }
                }
            }
        }
    }
    if (result != 1)
        reinterpret_cast<Unk_3dd7b0_T*>(self)->vf11();
    if (object != nullptr)
        object->vf3();
    return result;
}

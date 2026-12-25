// Scope: common
// Gives what an object keeps to three of the parts it is found with.
#include <types.h>

struct Unk_397bc0_Result_38_28 {
    u8 _0[0x69];
    u8 field_69;
    u8 _6a[0x46];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_28, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_28, field_b0, 0xb0);

struct Unk_3e4e00_Local58 {
    u32 _0[0x9];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_3e4e00_Local58, field_24, 0x24);

struct Unk_397bc0_Result_38;
struct Unk_397bc0_Result {
    virtual void vf0();
    u8 _8[0x30];
    Unk_397bc0_Result_38* field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_50, 0x50);

struct Unk_3e4e00_Self {
    u64 field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3e4e00_Self, field_8, 0x8);

struct Unk_397bc0_Result_38 {
    void* field_0;
    u8 _8[0x8];
    void* field_10;
    u8 _18[0x10];
    Unk_397bc0_Result_38_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38, field_28, 0x28);

Unk_397bc0_Result* Unk_397bc0(void*, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_3961e0(void*, u64, u32, u32);
void Unk_3047c0(s32, void*);
void Unk_32bda0(void*, void*);
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;
static inline void Unk_3e4e00_Set(Unk_397bc0_Result_38_28* p, const void* pos) {
    memcpy(p->field_b0, pos, 0x24);
}

template <typename T>
static inline T* Unk_3e4e00_Get(const Unk_397bc0_Result* r, u32 i) {
    return i < r->field_40 ? static_cast<T*>(reinterpret_cast<void* const*>(r->field_38)[i])
                           : nullptr;
}

// 0x71003e4e00
void Unk_3e4e00(void* a0) {
    Unk_3e4e00_Self* self = static_cast<Unk_3e4e00_Self*>(a0);
    Unk_397bc0_Result* r = Unk_397bc0(Unk_24bbbd8, self->field_0);
    if (r == nullptr)
        return;
    Unk_397bc0_Result_38_28* p = Unk_3e4e00_Get<Unk_397bc0_Result_38_28>(r, 5);
    if (p != nullptr) {
        Unk_3e4e00_Set(p, self->field_8);
        p->field_69 = 1;
    }
    void* q = Unk_3e4e00_Get<void>(r, 2);
    if (q != nullptr)
        Unk_32bda0(q, self->field_8);
    void* s = Unk_3e4e00_Get<void>(r, 0);
    if (s != nullptr) {
        Unk_3e4e00_Local58 l0;
        memcpy(&l0, self->field_8, 0x24);
        l0.field_24 = -1;
        Unk_3961e0(s, reinterpret_cast<u64>(&l0), 1, 0);
    }
    if (--r->field_50 == 0) {
        u32 pool = Unk_237e820;
        r->vf0();
        Unk_3047c0(pool, r);
    }
}

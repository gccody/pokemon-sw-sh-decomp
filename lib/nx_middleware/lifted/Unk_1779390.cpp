// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_177cd90;
struct Unk_1779390_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual s32 vf6();
};
struct Unk_1779390_Self {
    u8 _0[0x10];
    f32 field_10;
    u8 _14[0x14];
    Unk_1779390_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1779390_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1779390_Self, field_28, 0x28);
struct Unk_17797a0_Self {
    u8 _0[0x98];
    s32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_17797a0_Self, field_98, 0x98);
struct Unk_177d330_Self {
    u8 _0[0x10];
    void* field_10;
    u8 _18[0x17];
    u8 field_2f;
    u8 field_30;
    u8 _31[0x1];
    u16 field_32;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_177d330_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177d330_Self, field_2f, 0x2f);
PKMN_OFFSET_ASSERT(Unk_177d330_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_177d330_Self, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_177d330_Self, field_34, 0x34);
struct Unk_177e530_Self {
    u8 _0[0x1c50];
    u8 field_1c50[0xd8];
    u8 field_1d28[0x48];
    u8 field_1d70[0x130];
    u8 field_1ea0[0x20];
    u64 field_1ec0;
};
PKMN_OFFSET_ASSERT(Unk_177e530_Self, field_1c50, 0x1c50);
PKMN_OFFSET_ASSERT(Unk_177e530_Self, field_1d28, 0x1d28);
PKMN_OFFSET_ASSERT(Unk_177e530_Self, field_1d70, 0x1d70);
PKMN_OFFSET_ASSERT(Unk_177e530_Self, field_1ea0, 0x1ea0);
PKMN_OFFSET_ASSERT(Unk_177e530_Self, field_1ec0, 0x1ec0);
struct Unk_246ab18 {
    virtual ~Unk_246ab18();
    Unk_246ab18() {}
};
struct Unk_246a758 {
    virtual ~Unk_246a758();
    virtual void vf2();
    virtual void vf3();
    Unk_246a758() {}
};
struct Unk_1781840_Self {
    u8 _0[0x8];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1781840_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1781840_Self, field_10, 0x10);
bool Unk_1780a10(void*, u32, u16);
void Unk_177cd90_set(Unk_177cd90*, u64, u16, u16, u16, u8, bool);
void Unk_1789c00_update(u64);
void Unk_1790c90_update(void*);
void Unk_1790b50_update(u64);

// 0x7101779390
f32 Unk_1779390(void* a0) {
    Unk_1779390_Self* self = static_cast<Unk_1779390_Self*>(a0);
    Unk_1779390_Self_28* p0 = self->field_28;
    s32 r0 = p0->vf6();
    f32 v0 = self->field_10;
    return v0 * static_cast<f32>(r0);
}

// 0x71017797a0
void Unk_17797a0(void* a0) {
    Unk_17797a0_Self* self = static_cast<Unk_17797a0_Self*>(a0);
    if (self->field_98 < 1) {
        return;
    }
    self->field_98 = 0;
}

// 0x710177d330
bool Unk_177d330(void* a0, u32 a1) {
    Unk_177d330_Self* self = static_cast<Unk_177d330_Self*>(a0);
    u32 v0 = self->field_30 != 0 && a1 == 0x2011 ? 0x2d : a1;
    if (self->field_2f == 0) {
        return false;
    }
    if (!Unk_1780a10(self->field_10, v0, self->field_32)) {
        return false;
    }
    self->field_34 = v0;
    return true;
}

// 0x710177e530
void Unk_177e530(void* a0) {
    Unk_177e530_Self* self = static_cast<Unk_177e530_Self*>(a0);
    new (self) Unk_246ab18;
    new (reinterpret_cast<u8*>(self) + 0x1ea0) Unk_246a758;
    Unk_177cd90_set(reinterpret_cast<Unk_177cd90*>(self->field_1ea0), 0, 0xc, 0, 0, 0, true);
    self->field_1ec0 = static_cast<u64>(-1);
    reinterpret_cast<u8*>(self)[0x1eb8] = 0;
    Unk_1789c00_update(reinterpret_cast<u64>(self->field_1d70));
    Unk_1790c90_update(self->field_1d28);
    Unk_1790b50_update(reinterpret_cast<u64>(self->field_1c50));
    operator delete(self);
}

// 0x71017816f0
u32 Unk_17816f0(u16 a0) {
    u32 v0 = a0;
    if (v0 > 0x400) {
        return 0;
    }
    if (v0 > 0x200) {
        return 0xa;
    }
    u32 v1 = a0;
    if (v1 > 0x100) {
        return 9;
    }
    if (v1 > 0x80) {
        return 8;
    }
    u32 v2 = a0;
    if (v2 > 0x40) {
        return 7;
    }
    if (v2 > 0x20) {
        return 6;
    }
    return a0 > 0x10 ? 5 : 4;
}

// 0x7101781770
u32 Unk_1781770(u32 a0) {
    return 1 << a0;
}

// 0x7101781840
void Unk_1781840(void* a0, u64 a1, u64 a2) {
    Unk_1781840_Self* self = static_cast<Unk_1781840_Self*>(a0);
    reinterpret_cast<void (*)(u64, u64)>(a1)(self->field_10, a2);
    self->field_8 = 0;
    self->field_10 = 0;
}

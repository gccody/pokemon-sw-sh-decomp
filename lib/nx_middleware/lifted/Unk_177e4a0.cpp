// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_177cd90;
struct Unk_1790b60_Texture;
struct Unk_177e4a0_Self {
    u64 _0[0x38a];
    u8 field_1c50[0xd8];
    u8 field_1d28[0x48];
    u8 field_1d70[0x130];
    u8 field_1ea0[0x18];
    bool field_1eb8;
    u8 _1eb9[0x7];
    u64 field_1ec0;
};
PKMN_OFFSET_ASSERT(Unk_177e4a0_Self, field_1c50, 0x1c50);
PKMN_OFFSET_ASSERT(Unk_177e4a0_Self, field_1d28, 0x1d28);
PKMN_OFFSET_ASSERT(Unk_177e4a0_Self, field_1d70, 0x1d70);
PKMN_OFFSET_ASSERT(Unk_177e4a0_Self, field_1ea0, 0x1ea0);
PKMN_OFFSET_ASSERT(Unk_177e4a0_Self, field_1eb8, 0x1eb8);
PKMN_OFFSET_ASSERT(Unk_177e4a0_Self, field_1ec0, 0x1ec0);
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
struct Unk_177e530_Self {
    u64 _0[0x38a];
    u8 field_1c50[0xd8];
    u8 field_1d28[0x48];
    u8 field_1d70[0x130];
    u8 field_1ea0[0x18];
    bool field_1eb8;
    u8 _1eb9[0x7];
    u64 field_1ec0;
};
PKMN_OFFSET_ASSERT(Unk_177e530_Self, field_1c50, 0x1c50);
PKMN_OFFSET_ASSERT(Unk_177e530_Self, field_1d28, 0x1d28);
PKMN_OFFSET_ASSERT(Unk_177e530_Self, field_1d70, 0x1d70);
PKMN_OFFSET_ASSERT(Unk_177e530_Self, field_1ea0, 0x1ea0);
PKMN_OFFSET_ASSERT(Unk_177e530_Self, field_1eb8, 0x1eb8);
PKMN_OFFSET_ASSERT(Unk_177e530_Self, field_1ec0, 0x1ec0);
void Unk_177cd90_set(Unk_177cd90*, u64, u16, u16, u16, u8, bool);
void Unk_1789c00_update(u64);
void Unk_1790c90_update(void*);
void Unk_1790b50(Unk_1790b60_Texture*);

// 0x710177e4a0
void Unk_177e4a0(void* a0) {
    Unk_177e4a0_Self* self = static_cast<Unk_177e4a0_Self*>(a0);
    new (self) Unk_246ab18;
    new (reinterpret_cast<u8*>(self) + 0x1ea0) Unk_246a758;
    Unk_177cd90_set(reinterpret_cast<Unk_177cd90*>(self->field_1ea0), 0, 0xc, 0, 0, 0, true);
    self->field_1ec0 = static_cast<u64>(-1);
    self->field_1eb8 = false;
    Unk_1789c00_update(reinterpret_cast<u64>(self->field_1d70));
    Unk_1790c90_update(self->field_1d28);
    Unk_1790b50(reinterpret_cast<Unk_1790b60_Texture*>(self->field_1c50));
}

// 0x710177e530
void Unk_177e530(void* a0) {
    Unk_177e530_Self* self = static_cast<Unk_177e530_Self*>(a0);
    new (self) Unk_246ab18;
    new (reinterpret_cast<u8*>(self) + 0x1ea0) Unk_246a758;
    Unk_177cd90_set(reinterpret_cast<Unk_177cd90*>(self->field_1ea0), 0, 0xc, 0, 0, 0, true);
    self->field_1ec0 = static_cast<u64>(-1);
    self->field_1eb8 = false;
    Unk_1789c00_update(reinterpret_cast<u64>(self->field_1d70));
    Unk_1790c90_update(self->field_1d28);
    Unk_1790b50(reinterpret_cast<Unk_1790b60_Texture*>(self->field_1c50));
    operator delete(self);
}

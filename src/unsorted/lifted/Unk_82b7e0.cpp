// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_7ee6b0_Field;
struct Unk_7fe1e0;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82b7e0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_82b7e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82b7e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82b7e0_Self, field_18, 0x18);
struct Unk_23accf8 {
    virtual ~Unk_23accf8();
    Unk_23accf8() {}
};
bool Unk_7ffe20(const Unk_7ee6b0_Field*, u32);
void* Unk_7fe1e0_getField28(const Unk_7fe1e0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_812980(const Unk_811d90_Self*, u32, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80ef50(const Unk_80e920_Self*, u32, u64*);
struct Unk_7f8790;
u32 Unk_7f88e0(const Unk_7f8790*);
void Unk_80f050(const Unk_80e920_Self*, u32, u32);

// 0x710082b7e0
void Unk_82b7e0(void* a0) {
    Unk_82b7e0_Self* self = static_cast<Unk_82b7e0_Self*>(a0);
    new (self) Unk_23accf8;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1e) = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_8 = 0;
}

// 0x710082baf0
bool Unk_82baf0(void* a0, u32 a1, void* a2, bool a3) {
    bool r0 = Unk_7ffe20(
        static_cast<const Unk_7ee6b0_Field*>(Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(
            Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
        a1);
    if (!r0 && Unk_812980(static_cast<const Unk_811d90_Self*>(
                              Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                          a1, 0)) {
        Unk_80ef50(static_cast<const Unk_80e920_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   a1, static_cast<u64*>(a2));
        return true;
    }
    if (!(a3 & 1)) {
        return false;
    }
    u32 r1 = Unk_7f88e0(static_cast<const Unk_7f8790*>(a2));
    if (static_cast<u8>(r1) == 0x1f) {
        return false;
    }
    Unk_80f050(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               a1, r1);
    return true;
}

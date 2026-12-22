// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15bbc70;
struct Unk_15bbd10_arg1;
struct Unk_10f0840_Self {
    u64 _0[0xd];
    u16 field_68;
    u8 _6a[0xe];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_10f0840_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10f0840_Self, field_78, 0x78);
struct Unk_10f0900_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0xe];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_10f0900_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10f0900_Self, field_18, 0x18);
bool Unk_15bbc70_check(const Unk_15bbc70*, const u32*);
void Unk_104c0e0(u64, const Unk_15bbd10_arg1&);
extern u64 Unk_24ba150;

// 0x71010f0840
void Unk_10f0840(void* a0, void* a1) {
    Unk_10f0840_Self* self = static_cast<Unk_10f0840_Self*>(a0);
    u32 l0;
    l0 = 0x80690004;
    if (Unk_15bbc70_check(static_cast<const Unk_15bbc70*>(a1), reinterpret_cast<const u32*>(&l0))) {
        self->field_78 = 1;
    } else {
        u32 l1;
        l1 = 0x8069000b;
        if (Unk_15bbc70_check(static_cast<const Unk_15bbc70*>(a1),
                              reinterpret_cast<const u32*>(&l1))) {
            self->field_78 = 2;
            Unk_104c0e0(Unk_24ba150, *static_cast<Unk_15bbd10_arg1*>(a1));
        } else {
            u32 l2;
            l2 = 0x80690003;
            if (Unk_15bbc70_check(static_cast<const Unk_15bbc70*>(a1),
                                  reinterpret_cast<const u32*>(&l2))) {
                self->field_78 = 3;
                Unk_104c0e0(Unk_24ba150, *static_cast<Unk_15bbd10_arg1*>(a1));
            } else {
                self->field_78 = 0;
                Unk_104c0e0(Unk_24ba150, *static_cast<Unk_15bbd10_arg1*>(a1));
            }
        }
    }
    self->field_68 = 1;
}

// 0x71010f0900
void Unk_10f0900(void* a0, void* a1) {
    Unk_10f0900_Self* self = static_cast<Unk_10f0900_Self*>(a0);
    u32 l0;
    l0 = 0x80690004;
    if (Unk_15bbc70_check(static_cast<const Unk_15bbc70*>(a1), reinterpret_cast<const u32*>(&l0))) {
        self->field_18 = 1;
    } else {
        u32 l1;
        l1 = 0x8069000b;
        if (Unk_15bbc70_check(static_cast<const Unk_15bbc70*>(a1),
                              reinterpret_cast<const u32*>(&l1))) {
            self->field_18 = 2;
            Unk_104c0e0(Unk_24ba150, *static_cast<Unk_15bbd10_arg1*>(a1));
        } else {
            u32 l2;
            l2 = 0x80690003;
            if (Unk_15bbc70_check(static_cast<const Unk_15bbc70*>(a1),
                                  reinterpret_cast<const u32*>(&l2))) {
                self->field_18 = 3;
                Unk_104c0e0(Unk_24ba150, *static_cast<Unk_15bbd10_arg1*>(a1));
            } else {
                self->field_18 = 0;
                Unk_104c0e0(Unk_24ba150, *static_cast<Unk_15bbd10_arg1*>(a1));
            }
        }
    }
    self->field_8 = 1;
}

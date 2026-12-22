// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_32a270_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(u64, u32, u64);
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u8 field_58;
    u8 _59[0x3b];
    u32 field_94;
    bool field_98;
    u8 field_99;
    u8 field_9a;
    u8 _9b[0x1];
    u8 field_9c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_32a270_Self, field_9c, 0x9c);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u8 Unk_1b1ce7c __attribute__((visibility("hidden")));

// 0x710032a270
bool Unk_32a270(void* a0, u64, u64 a2, u64 a3) {
    Unk_32a270_Self* self = static_cast<Unk_32a270_Self*>(a0);
    if (static_cast<u32>(a3) != 0) {
        return self->vf6(a2, static_cast<u32>(a3), a3);
    }
    self->field_8 = 0x401000003f99999a;
    self->field_10 = 0x4334000042c80000;
    self->field_18 = 0x42c8000000000000;
    self->field_20 = 0x3f800000;
    self->field_28 = 0x3f800000447a0000;
    self->field_30 = 0x461c400000000000;
    self->field_38 = 0x3f8000003f800000;
    self->field_40 = 0x3f8000003f800000;
    self->field_48 = 0x3f8000003784f34f;
    self->field_50 = 0x3d90fcc03dcccccd;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x5c) = 0x41c8000000000017;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x64) = 0x4220000000000000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x6c) = 0x42c8000042a00000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x74) = 0x3f80000000000008;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 0x33784f34f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x84) = 0x300000000;
    self->field_99 = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) = 0x300000001;
    self->field_94 = 2;
    self->field_98 = false;
    memcpy(self->field_9c, reinterpret_cast<const void*>(&Unk_1b1ce7c), 0x2c);
    self->field_58 = 1;
    self->field_9a = 1;
    return true;
}

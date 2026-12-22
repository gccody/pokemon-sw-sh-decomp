// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_768ef0;
struct Unk_770cd0;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_76f490_Local40_8;
struct Unk_76f490_Local40 {
    u64 field_0;
    struct {
        Unk_76f490_Local40_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_76f490_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_76f490_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76f490_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76f490_Local40, field_18, 0x18);
struct Unk_76f490_Self_80;
struct Unk_76f490_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x18];
    u64 field_78;
    struct {
        Unk_76f490_Self_80* field_80;
        u64 field_88;
        u64 field_90;
    };
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_76f490_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_76f490_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_76f490_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_76f490_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_76f490_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_76f490_Self, field_98, 0x98);
struct Unk_76f490_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_76f490_Local40_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
Unk_76f490_Local40 Unk_770860(void*, u32);
u32 Unk_768ef0_call(const Unk_768ef0*);
void Unk_770cd0_set(Unk_770cd0*, u64, u64);

// 0x710076f490
void Unk_76f490(void* a0, void* a1) {
    Unk_76f490_Self* self = static_cast<Unk_76f490_Self*>(a0);
    Unk_76f490_Local40 l0 =
        Unk_770860(a1, Unk_768ef0_call(reinterpret_cast<const Unk_768ef0*>(self)));
    u64 v0 = l0.field_0;
    l0.field_0 = 0;
    u64 v1 = self->field_78;
    self->field_78 = v0;
    if (v1 != 0) {
        self->field_80->vf3(v1, self->field_88, self->field_90);
        u64 v2 = l0.field_0;
        *reinterpret_cast<Unk_Block<0x18>*>(&self->field_80) =
            *reinterpret_cast<Unk_Block<0x18>*>(&l0.field_8);
        l0.field_0 = 0;
        if (v2 != 0) {
            l0.field_8->vf3(v2, l0.field_10, l0.field_18);
        }
    } else {
        *reinterpret_cast<Unk_Block<0x18>*>(&self->field_80) =
            *reinterpret_cast<Unk_Block<0x18>*>(&l0.field_8);
        l0.field_0 = 0;
    }
    Unk_770cd0_set(static_cast<Unk_770cd0*>(self->field_98), self->field_58, self->field_78);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_93cb20_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();
};
struct Unk_93cb20_Self_78 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_93cb20_Self_78, field_58, 0x58);
struct Unk_93cb20_Self {
    u64 _0[0xd];
    Unk_93cb20_Self_68* field_68;
    u8 _70[0x8];
    Unk_93cb20_Self_78* field_78;
    u8 _80[0x10];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_93cb20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_93cb20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_93cb20_Self, field_90, 0x90);
void Unk_67dc50(void*);

// 0x710093cb20
u32 Unk_93cb20(void* a0, bool a1) {
    Unk_93cb20_Self* self = static_cast<Unk_93cb20_Self*>(a0);
    Unk_93cb20_Self_68* p0;
    u32 r0;
    Unk_93cb20_Self_78* p1;
    u8 v0;
label0:;
    p0 = self->field_68;
    if (p0 != nullptr) {
    label1:;
        if (a1) {
        label2:;
            Unk_67dc50(p0);
        }
    label3:;
        r0 = self->field_68->vf10();
        if (self->field_90 != 0) {
        label4:;
            return r0;
        }
    label5:;
        p1 = self->field_78;
        v0 = p1->field_58;
        if (r0 == 2) {
        label6:;
            p1->field_58 = v0 | 1;
            return r0;
        }
    label7:;
        p1->field_58 = v0 & 0xfe;
        return r0;
    }
label8:;
    return 4;
}

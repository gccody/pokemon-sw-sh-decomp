// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762d50;
struct Unk_762d70;
struct Unk_783a90_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(u32);
};
struct Unk_783a90_Arg3 {
    u32 field_0;
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_783a90_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_783a90_Arg3, field_4, 0x4);
struct Unk_7840a0_Self {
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
    virtual u64 vf10(u32);
    u8 _8[0x80];
    u8 field_88;
    u8 field_89;
};
PKMN_OFFSET_ASSERT(Unk_7840a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7840a0_Self, field_89, 0x89);
u16 Unk_762d70_call(const Unk_762d70*);
bool Unk_767950(void*, u32);
u32 Unk_762930_call(const Unk_762930*);
bool Unk_762d50_call(const Unk_762d50*);
class Unk_23a7aa8;
void Unk_76f6c0(void*, Unk_23a7aa8&);

// 0x7100783a90
bool Unk_783a90(void* a0, void* a1, void* a2, void* a3) {
    Unk_783a90_Self* self = static_cast<Unk_783a90_Self*>(a0);
    Unk_783a90_Arg3* p3_ = static_cast<Unk_783a90_Arg3*>(a3);
    u32 v0;
    u32 r0;
    u32 r1;
label0:;
    v0 = p3_->field_0;
    if (v0 != 5) {
    label1:;
        if (v0 != 7) {
        label2:;
            if (v0 == 6) {
            label3:;
                return Unk_762d70_call(static_cast<const Unk_762d70*>(a1)) == p3_->field_4;
            }
        } else {
        label4:;
            if (a2 != nullptr && !self->vf5(Unk_762d70_call(static_cast<const Unk_762d70*>(a2))) &&
                !Unk_767950(a2, 2)) {
            label5:;
                r0 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
                if (r0 == 0x268 && Unk_762930_call(static_cast<const Unk_762930*>(a2)) == 0x24c) {
                label6:;
                    return true;
                }
            label7:;
                r1 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
                if (r1 == 0x24c && Unk_762930_call(static_cast<const Unk_762930*>(a2)) == 0x268) {
                label8:;
                    return true;
                }
            }
        }
    label9:;
        return false;
    }
label10:;
    return true;
}

// 0x71007840a0
bool Unk_7840a0(void* a0, void* a1) {
    Unk_7840a0_Self* self = static_cast<Unk_7840a0_Self*>(a0);
    if (Unk_762d50_call(static_cast<const Unk_762d50*>(a1))) {
        return false;
    }
    u8 v0 = self->field_88;
    if (v0 <= 5) {
        if (self->vf10(v0) != 0) {
            Unk_76f6c0(reinterpret_cast<void*>(self->vf10(self->field_88)),
                       *reinterpret_cast<Unk_23a7aa8*>(a1));
            ++self->field_88;
            if (Unk_767950(reinterpret_cast<void*>(self->vf10(self->field_89)), 2)) {
                if (self->field_88 != 0) {
                    u32 v1 = 0;
                    for (;;) {
                        if (!Unk_767950(reinterpret_cast<void*>(self->vf10(v1)), 2)) {
                            break;
                        }
                        u32 v2 = v1 + 1;
                        if (v2 >= self->field_88) {
                            self->field_89 = 0;
                            return true;
                        }
                        v1 = v2;
                    }
                    self->field_89 = v1;
                    return true;
                }
                self->field_89 = 0;
                return true;
            }
            return true;
        }
        return false;
    }
    return false;
}

// Scope: common
#include <types.h>
struct Unk_3476d0_Obj;
struct Unk_34b140_Self {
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
    virtual void vf10();
    virtual u32 vf11(u32);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u32 vf17();
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0xa4];
    u64 field_b8;
    u8 _c0[0x4];
    u32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_34b140_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34b140_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_34b140_Self, field_c4, 0xc4);
u32 Unk_385430(void*, u8**, u32*, bool);
u64 Unk_3045e0(s32, u64);
void Unk_349be0_update(u64, u32, u32, u32);
extern u32 Unk_237e820;
extern u64 Unk_24bbbe0;

// 0x710034b140
u32 Unk_34b140(Unk_3476d0_Obj* a0, u32* a1, u32 a2) {
    Unk_34b140_Self* self = reinterpret_cast<Unk_34b140_Self*>(a0);
    u32* l1;
    u32 l0;
    l0 = a2;
    l1 = a1;
    if (self->vf17() == 1) {
        l1 = a1 + 1;
        u32 r0 = Unk_385430(self, reinterpret_cast<u8**>(&l1), &l0, false);
        if (r0 == 1) {
            u32* p0 = l1;
            u32 v0 = *p0;
            l1 = p0 + 1;
            if (v0 == 0) {
                return 1;
            }
            u64 r1 = Unk_3045e0(Unk_237e820, static_cast<u64>(v0) << 3);
            self->field_b8 = r1;
            if (r1 == 0) {
                return 0x34;
            }
            self->field_c4 = v0;
            u32 r2;
            for (u32 i = 0; i < v0; ++i) {
                u32* p1 = l1;
                u32 v2 = *p1;
                l1 = p1 + 1;
                r2 = self->vf11(v2);
                if (r2 != 0xf && r2 != 1) {
                    break;
                }
            }
            return r2;
        }
        return r0;
    }
    u64 v4 = Unk_24bbbe0;
    u32 v5 = self->field_10;
    Unk_349be0_update(v4, v5, 1, self->vf17());
    return 0x5a;
}

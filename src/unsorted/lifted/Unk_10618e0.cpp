// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_174de50;
struct Unk_240c9d8;
struct Unk_6ae880;
struct Unk_10618e0_Self {
    u64 _0[0x12];
    u8 field_90[0x48];
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_10618e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_10618e0_Self, field_d8, 0xd8);
struct Unk_10618e0_Local48 {
    u32 field_0;
    u32 field_4;
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u8 _e[0x2];
    u32 field_10;
    bool field_14;
    u8 _15[0x3];
};
PKMN_OFFSET_ASSERT(Unk_10618e0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10618e0_Local48, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_10618e0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10618e0_Local48, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_10618e0_Local48, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_10618e0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10618e0_Local48, field_14, 0x14);
struct Unk_6ae880_Result {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    virtual u32 vf3();
    virtual u16 vf4();
    virtual u16 vf5();
    virtual u16 vf6();
    virtual bool vf7();
};
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7(u64);
};
struct Unk_1061a40_Local50 {
    Unk_1061a40_Local50() {}
    Unk_1061a40_Local50(const Unk_1061a40_Local50&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1061a40_Local50, field_0, 0x0);
struct Unk_1061a40_Local40 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_1061a40_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1061a40_Local40, field_8, 0x8);
struct Unk_1061a40_Return {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1061a40_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1061a40_Return, field_8, 0x8);
Unk_6ae880_Result* Unk_6ae880_call(const Unk_6ae880*, u32);
void Unk_1061bf0(void*, void*);
extern void* Unk_24ba170;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_1061a40_Local50 Unk_16b0030(u64, void*);
extern void* Unk_27fc2d8;

// 0x71010618e0
void* Unk_10618e0(Unk_240c9d8* a0) {
    Unk_10618e0_Self* self = reinterpret_cast<Unk_10618e0_Self*>(a0);
    void* p0 = self->field_90;
    self->field_d8 = 0;
    void** p1 = &Unk_24ba170;
    void* p2 = Unk_24ba170;
    if (p2 != nullptr) {
        u32 v0 = 0;
        do {
            Unk_6ae880_Result* r0 = Unk_6ae880_call(static_cast<const Unk_6ae880*>(p2), v0);
            if (r0 == nullptr) {
                break;
            }
            Unk_10618e0_Local48 l0;
            l0.field_0 = v0;
            l0.field_4 = r0->vf3();
            l0.field_8 = r0->vf4();
            l0.field_a = r0->vf5();
            l0.field_c = r0->vf6();
            l0.field_10 = r0->vf2();
            l0.field_14 = r0->vf7();
            Unk_1061bf0(p0, &l0);
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (v0 < 0x20);
    }
    return p0;
}

// 0x7101061a40
Unk_1061a40_Return Unk_1061a40(u64, u64 a1) {
    void* p0 = Unk_27fc2d8;
    if (p0 != nullptr) {
        Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(p0));
        if (r0 != nullptr) {
            u64 r1 = r0->vf7(a1);
            if (a1 != 0) {
                if (r1 != 0) {
                    Unk_1061a40_Local40 l1;
                    Unk_1061a40_Local50 l0 = Unk_16b0030(r1, &l1);
                    u32 v0 = l0.field_0;
                    u64 v1 = l1.field_0;
                    u64 v2 = l1.field_8;
                    return {reinterpret_cast<void*>(v0 != 0 ? 0 : v1), v0 != 0 ? 0 : v2};
                }
                return {nullptr, 0};
            }
            return {nullptr, 0};
        }
        return {r0, 0};
    }
    return {nullptr, 0};
}

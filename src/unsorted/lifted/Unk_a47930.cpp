// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_960610;
struct Unk_ee3500_Color;
struct Unk_23c4ef0_Owner {
    u32 Unk_952670(u32, s32);
    u32 Unk_9606c0(u32);
    s32 Unk_9526f0(bool);
    void* Unk_95bb50();
};
void Unk_140bd40(void*, void*, u32);
void Unk_140bca0(void*, void*, bool);
void Unk_140b690(u64, void*, u32);
void Unk_ee3bd0();
bool Unk_960610_call(Unk_960610*, u32, u32);
void Unk_ee3bb0(const Unk_ee3500_Color*);
void Unk_8ea3a0_call(void*, u32, bool, bool);
void Unk_8ea250(void*, u32, bool, bool);

// 0x7100a47930
void Unk_a47930(void* a0, Unk_23c4ef0_Owner* a1, const u64*) {
    float32x4_t l1;
    u8 l0;
    Unk_140bd40(a0, &l0, 1);
    Unk_140bca0(a0, &l1, true);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    u32 l3;
    Unk_140b690(reinterpret_cast<u64>(a0), &l3, 1);
    u8 v0 = l0;
    if (v0 != 0) {
        Unk_ee3bd0();
        return;
    }
    u32 v1 = l3;
    u32 r0 = a1->Unk_952670(v1, 0);
    u32 v2 = l3;
    u32 r1 = a1->Unk_9606c0(v2);
    u8 v3 = l2;
    if (v3 != 0 && Unk_960610_call(reinterpret_cast<Unk_960610*>(a1), r0, r1)) {
        float32x4_t v4 = l1;
        l1 = vsetq_lane_f32(-vgetq_lane_f32(v4, 0), v4, 0);
    }
    Unk_ee3bb0(reinterpret_cast<const Unk_ee3500_Color*>(&l1));
}

// 0x7100a51f00
void Unk_a51f00(void* a0, Unk_23c4ef0_Owner* a1, const u64*) {
    u32 l0;
    Unk_140b690(reinterpret_cast<u64>(a0), &l0, 1);
    u8 l1;
    Unk_140bd40(a0, &l1, 1);
    u32 l2;
    Unk_140bd40(a0, &l2, 1);
    u32 v0;
    if (l0 == 1) {
        s32 r0 = a1->Unk_9526f0(true);
        if (r0 < 1) {
            return;
        }
        v0 = r0;
    } else {
        v0 = 1;
    }
    u32 v1 = 0;
    do {
        u32 r1 = a1->Unk_952670(l0, v1);
        u8 v2 = l1;
        void* r2 = a1->Unk_95bb50();
        if (v2 != 0) {
            Unk_8ea3a0_call(r2, r1, true, false);
        } else {
            Unk_8ea250(r2, r1, false, false);
        }
        u32 v3 = v1 + 1;
        v1 = v3;
    } while (v0 != v1);
}

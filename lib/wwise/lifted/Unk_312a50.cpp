// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3187b0_T;
struct Unk_312a50_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_312a50_Self, field_78, 0x78);
struct Unk_318830_Result {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_318830_Result, field_10, 0x10);
struct Unk_312a50_S0 {
    u64 _0[0x26];
};
u64 Unk_315d60();
Unk_318830_Result* Unk_318830(void*, void*);
void Unk_3187b0(Unk_3187b0_T*, void*, bool);
u64 Unk_315a80(void*, void*, u32, void*, u32, void*, void*);
void Unk_318820_update(void*);

// 0x7100312a50
u64 Unk_312a50(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_312a50_Self* self = static_cast<Unk_312a50_Self*>(a0);
    u32* p3_ = static_cast<u32*>(a3);
    void** p4_ = static_cast<void**>(a4);
    void* l0;
    Unk_312a50_S0 l1;
    u32 l2;
    u32 v0;
    u64 r0;
    Unk_318830_Result* r1;
    u32 v1;
    u32 v2;
    Unk_318830_Result* r2;
    u32 v3;
    u32 v4;
    void* p0;
    u64 r3;
    label0:;
    *p4_ = nullptr;
    v0 = *p3_ + 1;
    *p3_ = v0;
    if (v0 >= 0x41) {
        label1:;
        r0 = Unk_315d60();
        label2:;
        return r0;
    }
    label3:;
    r1 = Unk_318830(a1, &l0);
    if (r1 != nullptr) {
        label4:;
        v1 = r1->field_10;
        v2 = v1;
    } else {
        label5:;
        v2 = 0;
    }
    label6:;
    Unk_3187b0(reinterpret_cast<Unk_3187b0_T*>(&l1), a2, true);
    r2 = Unk_318830(&l1, p4_);
    if (r2 != nullptr) {
        label7:;
        v3 = r2->field_10;
        v4 = v3;
    } else {
        label8:;
        v4 = 0;
    }
    label9:;
    p0 = self->field_78;
    r3 = Unk_315a80(p0, p0, v2, l0, v4, *p4_, &l2);
    Unk_318820_update(&l1);
    label10:;
    return r3;
}

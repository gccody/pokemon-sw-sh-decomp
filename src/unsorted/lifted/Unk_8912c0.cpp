// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c5910;
struct Unk_7cac80;
struct Unk_7cc3d0;
struct Unk_7ecc90_Con;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_8912c0_Self {
    bool field_0;
    bool field_1;
};
PKMN_OFFSET_ASSERT(Unk_8912c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8912c0_Self, field_1, 0x1);
struct Unk_8912c0_Arg1 {
    bool field_0;
    bool field_1;
};
PKMN_OFFSET_ASSERT(Unk_8912c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8912c0_Arg1, field_1, 0x1);
struct Unk_8912c0_Arg2 {
    bool field_0;
    bool field_1;
};
PKMN_OFFSET_ASSERT(Unk_8912c0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8912c0_Arg2, field_1, 0x1);
bool Unk_7c5910_call(const Unk_7c5910*, u32);
u32 Unk_7cac80_call(const Unk_7cac80*, u8);
void* Unk_7ed1b0(const Unk_7ecc90_Con*, u32);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
u32 Unk_7fc2f0(const Unk_7fc430_Party*);
bool Unk_7cc3d0_check(const Unk_7cc3d0*);
u16 Unk_803a50(void*, u8);

// 0x71008912c0
void Unk_8912c0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_8912c0_Self* self = static_cast<Unk_8912c0_Self*>(a0);
    Unk_8912c0_Arg1* p1_ = static_cast<Unk_8912c0_Arg1*>(a1);
    Unk_8912c0_Arg2* p2_ = static_cast<Unk_8912c0_Arg2*>(a2);
    self->field_0 = false;
    p1_->field_0 = false;
    p2_->field_0 = false;
    self->field_1 = false;
    p1_->field_1 = false;
    p2_->field_1 = false;
    bool r0 = Unk_7c5910_call(static_cast<const Unk_7c5910*>(a3), 0);
    if (r0) {
        u32 r1 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(a3), 0);
        void* r2 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a4), 0);
        u8 r3 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r2));
        if (r3 != 0) {
            u32 r4 = Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(r2));
            u64 v0 = static_cast<u8>(static_cast<u64>(r1));
            u8 v1 = reinterpret_cast<u8*>(self)[v0];
            reinterpret_cast<u8*>(self)[v0] = v1 + r4;
            u8 r5 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r2));
            u8 v2 = reinterpret_cast<u8*>(p1_)[v0];
            reinterpret_cast<u8*>(p1_)[v0] = v2 + r5;
        }
        bool r6 = Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(a3));
        if (r6 && Unk_803a50(a5, 0) == 0) {
            u64 v3 = static_cast<u8>(static_cast<u64>(r1));
            u8 v4 = reinterpret_cast<u8*>(p2_)[v3];
            reinterpret_cast<u8*>(p2_)[v3] = v4 + 1;
        }
    }
    bool r7 = Unk_7c5910_call(static_cast<const Unk_7c5910*>(a3), 1);
    if (r7) {
        u32 r8 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(a3), 1);
        void* r9 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a4), 1);
        u8 r10 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r9));
        if (r10 != 0) {
            u32 r11 = Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(r9));
            u64 v5 = static_cast<u8>(static_cast<u64>(r8));
            u8 v6 = reinterpret_cast<u8*>(self)[v5];
            reinterpret_cast<u8*>(self)[v5] = v6 + r11;
            u8 r12 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r9));
            u8 v7 = reinterpret_cast<u8*>(p1_)[v5];
            reinterpret_cast<u8*>(p1_)[v5] = v7 + r12;
        }
        bool r13 = Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(a3));
        if (r13 && Unk_803a50(a5, 1) == 0) {
            u64 v8 = static_cast<u8>(static_cast<u64>(r8));
            u8 v9 = reinterpret_cast<u8*>(p2_)[v8];
            reinterpret_cast<u8*>(p2_)[v8] = v9 + 1;
        }
    }
    bool r14 = Unk_7c5910_call(static_cast<const Unk_7c5910*>(a3), 2);
    if (r14) {
        u32 r15 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(a3), 2);
        void* r16 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a4), 2);
        u8 r17 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r16));
        if (r17 != 0) {
            u32 r18 = Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(r16));
            u64 v10 = static_cast<u8>(static_cast<u64>(r15));
            u8 v11 = reinterpret_cast<u8*>(self)[v10];
            reinterpret_cast<u8*>(self)[v10] = v11 + r18;
            u8 r19 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r16));
            u8 v12 = reinterpret_cast<u8*>(p1_)[v10];
            reinterpret_cast<u8*>(p1_)[v10] = v12 + r19;
        }
        bool r20 = Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(a3));
        if (r20 && Unk_803a50(a5, 2) == 0) {
            u64 v13 = static_cast<u8>(static_cast<u64>(r15));
            u8 v14 = reinterpret_cast<u8*>(p2_)[v13];
            reinterpret_cast<u8*>(p2_)[v13] = v14 + 1;
        }
    }
    bool r21 = Unk_7c5910_call(static_cast<const Unk_7c5910*>(a3), 3);
    if (r21) {
        u32 r22 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(a3), 3);
        void* r23 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a4), 3);
        u8 r24 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r23));
        if (r24 != 0) {
            u32 r25 = Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(r23));
            u64 v15 = static_cast<u8>(static_cast<u64>(r22));
            u8 v16 = reinterpret_cast<u8*>(self)[v15];
            reinterpret_cast<u8*>(self)[v15] = v16 + r25;
            u8 r26 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r23));
            u8 v17 = reinterpret_cast<u8*>(p1_)[v15];
            reinterpret_cast<u8*>(p1_)[v15] = v17 + r26;
        }
        bool r27 = Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(a3));
        if (r27 && Unk_803a50(a5, 3) == 0) {
            u64 v18 = static_cast<u8>(static_cast<u64>(r22));
            u8 v19 = reinterpret_cast<u8*>(p2_)[v18];
            reinterpret_cast<u8*>(p2_)[v18] = v19 + 1;
        }
    }
    bool r28 = Unk_7c5910_call(static_cast<const Unk_7c5910*>(a3), 4);
    if (!r28) {
        return;
    }
    u32 r29 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(a3), 4);
    void* r30 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a4), 4);
    u8 r31 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r30));
    if (r31 != 0) {
        u32 r32 = Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(r30));
        u64 v20 = static_cast<u8>(static_cast<u64>(r29));
        u8 v21 = reinterpret_cast<u8*>(self)[v20];
        reinterpret_cast<u8*>(self)[v20] = v21 + r32;
        u8 r33 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r30));
        u8 v22 = reinterpret_cast<u8*>(p1_)[v20];
        reinterpret_cast<u8*>(p1_)[v20] = v22 + r33;
    }
    bool r34 = Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(a3));
    if (!r34) {
        return;
    }
    u16 r35 = Unk_803a50(a5, 4);
    if (r35 != 0) {
        return;
    }
    u64 v23 = static_cast<u8>(static_cast<u64>(r29));
    u8 v24 = reinterpret_cast<u8*>(p2_)[v23];
    reinterpret_cast<u8*>(p2_)[v23] = v24 + 1;
}

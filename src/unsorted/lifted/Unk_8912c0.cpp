// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
bool Unk_7c5910(void*, u8);
u32 Unk_7cac80_call(const Unk_7cac80*, u8);
void* Unk_7ed1b0(const Unk_7ecc90_Con*, u32);
u32 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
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
    if (Unk_7c5910(a3, 0)) {
        u32 r0 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(a3), 0);
        void* r1 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a4), 0);
        if (static_cast<bool>(
                static_cast<u8>(Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r1))))) {
            u32 r2 = Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(r1));
            u64 v0 = static_cast<u8>(static_cast<u64>(r0));
            reinterpret_cast<u8*>(self)[v0] = reinterpret_cast<u8*>(self)[v0] + r2;
            u32 r3 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r1));
            reinterpret_cast<u8*>(p1_)[v0] = reinterpret_cast<u8*>(p1_)[v0] + r3;
        }
        bool r4 = Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(a3));
        if (r4 && !Unk_803a50(a5, 0)) {
            u64 v1 = static_cast<u8>(static_cast<u64>(r0));
            reinterpret_cast<u8*>(p2_)[v1] = reinterpret_cast<u8*>(p2_)[v1] + 1;
        }
    }
    if (Unk_7c5910(a3, 1)) {
        u32 r5 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(a3), 1);
        void* r6 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a4), 1);
        if (static_cast<bool>(
                static_cast<u8>(Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r6))))) {
            u32 r7 = Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(r6));
            u64 v2 = static_cast<u8>(static_cast<u64>(r5));
            reinterpret_cast<u8*>(self)[v2] = reinterpret_cast<u8*>(self)[v2] + r7;
            u32 r8 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r6));
            reinterpret_cast<u8*>(p1_)[v2] = reinterpret_cast<u8*>(p1_)[v2] + r8;
        }
        bool r9 = Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(a3));
        if (r9 && !Unk_803a50(a5, 1)) {
            u64 v3 = static_cast<u8>(static_cast<u64>(r5));
            reinterpret_cast<u8*>(p2_)[v3] = reinterpret_cast<u8*>(p2_)[v3] + 1;
        }
    }
    if (Unk_7c5910(a3, 2)) {
        u32 r10 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(a3), 2);
        void* r11 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a4), 2);
        if (static_cast<bool>(
                static_cast<u8>(Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r11))))) {
            u32 r12 = Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(r11));
            u64 v4 = static_cast<u8>(static_cast<u64>(r10));
            reinterpret_cast<u8*>(self)[v4] = reinterpret_cast<u8*>(self)[v4] + r12;
            u32 r13 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r11));
            reinterpret_cast<u8*>(p1_)[v4] = reinterpret_cast<u8*>(p1_)[v4] + r13;
        }
        bool r14 = Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(a3));
        if (r14 && !Unk_803a50(a5, 2)) {
            u64 v5 = static_cast<u8>(static_cast<u64>(r10));
            reinterpret_cast<u8*>(p2_)[v5] = reinterpret_cast<u8*>(p2_)[v5] + 1;
        }
    }
    if (Unk_7c5910(a3, 3)) {
        u32 r15 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(a3), 3);
        void* r16 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a4), 3);
        if (static_cast<bool>(
                static_cast<u8>(Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r16))))) {
            u32 r17 = Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(r16));
            u64 v6 = static_cast<u8>(static_cast<u64>(r15));
            reinterpret_cast<u8*>(self)[v6] = reinterpret_cast<u8*>(self)[v6] + r17;
            u32 r18 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r16));
            reinterpret_cast<u8*>(p1_)[v6] = reinterpret_cast<u8*>(p1_)[v6] + r18;
        }
        bool r19 = Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(a3));
        if (r19 && !Unk_803a50(a5, 3)) {
            u64 v7 = static_cast<u8>(static_cast<u64>(r15));
            reinterpret_cast<u8*>(p2_)[v7] = reinterpret_cast<u8*>(p2_)[v7] + 1;
        }
    }
    if (!Unk_7c5910(a3, 4)) {
        return;
    }
    u32 r20 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(a3), 4);
    void* r21 = Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(a4), 4);
    if (static_cast<bool>(
            static_cast<u8>(Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r21))))) {
        u32 r22 = Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(r21));
        u64 v8 = static_cast<u8>(static_cast<u64>(r20));
        reinterpret_cast<u8*>(self)[v8] = reinterpret_cast<u8*>(self)[v8] + r22;
        u32 r23 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r21));
        reinterpret_cast<u8*>(p1_)[v8] = reinterpret_cast<u8*>(p1_)[v8] + r23;
    }
    if (!Unk_7cc3d0_check(static_cast<const Unk_7cc3d0*>(a3))) {
        return;
    }
    if (static_cast<bool>(Unk_803a50(a5, 4))) {
        return;
    }
    u64 v9 = static_cast<u8>(static_cast<u64>(r20));
    reinterpret_cast<u8*>(p2_)[v9] = reinterpret_cast<u8*>(p2_)[v9] + 1;
}

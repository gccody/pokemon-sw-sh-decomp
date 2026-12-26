// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_14aaec0_Parts;
struct Unk_762d50;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_1343380_Arg1_0 {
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
    virtual void* vf10(u32);
};
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_1343380_Self_4c8;
struct Unk_1343380_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x210];
    Unk_1343380_Self_4c8* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_1343380_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1343380_Self, field_4c8, 0x4c8);
struct Unk_1f33bf0_Data {
    u64 _0[0x2];
    u8 field_10[0x10];
    u8 field_20[0x10];
    u8 field_30[0x10];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f33bf0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f33bf0_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f33bf0_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1f33bf0_Data, field_40, 0x40);
struct Unk_1343380_Self_4c8 {
    u64 _0[0x7c];
    u8 field_3e0[0x3e0];
    u8 field_7c0[0x3e0];
    u8 field_ba0[0x3e0];
    u8 field_f80[0x3e0];
    u8 field_1360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1343380_Self_4c8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_1343380_Self_4c8, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_1343380_Self_4c8, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_1343380_Self_4c8, field_f80, 0xf80);
PKMN_OFFSET_ASSERT(Unk_1343380_Self_4c8, field_1360, 0x1360);
bool Unk_762d50_call(const Unk_762d50*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
Unk_14aad40_Result* Unk_14bbb20(void*, void*, u32);
extern u8 Unk_1f33be0 __attribute__((visibility("hidden")));
extern Unk_1f33bf0_Data Unk_1f33bf0 __attribute__((visibility("hidden")));
extern u8 Unk_1f33c00 __attribute__((visibility("hidden")));
extern u8 Unk_1f33c10 __attribute__((visibility("hidden")));
extern u8 Unk_1f33c20 __attribute__((visibility("hidden")));
extern u8 Unk_1f33c30 __attribute__((visibility("hidden")));

// 0x7101343380
Unk_14aad40_Result* Unk_1343380(void* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_1343380_Self* self = static_cast<Unk_1343380_Self*>(a0);
    Unk_1343380_Arg1_0** p1_ = reinterpret_cast<Unk_1343380_Arg1_0**>(&a1);
    Unk_1343380_Self_4c8* p0 = self->field_4c8;
    void* r0 = (*p1_)->vf10(0);
    bool r1 = Unk_762d50_call(static_cast<const Unk_762d50*>(r0));
    Unk_14aad40_Result* r2 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                         *reinterpret_cast<u64*>(&Unk_1f33be0));
    u8 v0 = r2->field_58;
    Unk_14aad40_Result* p1;
    u32 v6;
    if (p0 != nullptr) {
        if (r1) {
            r2->field_58 = v0 & 0xfe;
        } else {
            r2->field_58 = v0 | 1;
            Unk_14bbb20(p0, r0, 0);
        }
        void* r3 = (*p1_)->vf10(1);
        bool r4 = Unk_762d50_call(static_cast<const Unk_762d50*>(r3));
        Unk_14aad40_Result* r5 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                             *reinterpret_cast<u64*>(&Unk_1f33bf0));
        u8 v1 = r5->field_58;
        if (r4) {
            r5->field_58 = v1 & 0xfe;
        } else {
            r5->field_58 = v1 | 1;
            Unk_14bbb20(p0->field_3e0, r3, 0);
        }
        void* r6 = (*p1_)->vf10(2);
        bool r7 = Unk_762d50_call(static_cast<const Unk_762d50*>(r6));
        Unk_14aad40_Result* r8 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                             *reinterpret_cast<u64*>(&Unk_1f33c00));
        u8 v2 = r8->field_58;
        if (r7) {
            r8->field_58 = v2 & 0xfe;
        } else {
            r8->field_58 = v2 | 1;
            Unk_14bbb20(p0->field_7c0, r6, 0);
        }
        void* r9 = (*p1_)->vf10(3);
        bool r10 = Unk_762d50_call(static_cast<const Unk_762d50*>(r9));
        Unk_14aad40_Result* r11 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                        *reinterpret_cast<u64*>(&Unk_1f33c10));
        u8 v3 = r11->field_58;
        if (r10) {
            r11->field_58 = v3 & 0xfe;
        } else {
            r11->field_58 = v3 | 1;
            Unk_14bbb20(p0->field_ba0, r9, 0);
        }
        void* r12 = (*p1_)->vf10(4);
        bool r13 = Unk_762d50_call(static_cast<const Unk_762d50*>(r12));
        Unk_14aad40_Result* r14 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                        *reinterpret_cast<u64*>(&Unk_1f33c20));
        u8 v4 = r14->field_58;
        if (r13) {
            r14->field_58 = v4 & 0xfe;
        } else {
            r14->field_58 = v4 | 1;
            Unk_14bbb20(p0->field_f80, r12, 0);
        }
        void* r15 = (*p1_)->vf10(5);
        bool r16 = Unk_762d50_call(static_cast<const Unk_762d50*>(r15));
        Unk_14aad40_Result* r17 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                        *reinterpret_cast<u64*>(&Unk_1f33c30));
        u8 v5 = r17->field_58;
        if (!r16) {
            r17->field_58 = v5 | 1;
            return Unk_14bbb20(p0->field_1360, r15, 0);
        }
        p1 = r17;
        p1->field_58 = v5 & 0xfe;
    } else {
        r2->field_58 = !r1 ? v0 | 1 : v0 & 0xfe;
        bool r18 = Unk_762d50_call(static_cast<const Unk_762d50*>((*p1_)->vf10(1)));
        Unk_14aad40_Result* r19 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                        *reinterpret_cast<u64*>(&Unk_1f33bf0));
        u8 v7 = r19->field_58;
        r19->field_58 = !r18 ? v7 | 1 : v7 & 0xfe;
        bool r20 = Unk_762d50_call(static_cast<const Unk_762d50*>((*p1_)->vf10(2)));
        Unk_14aad40_Result* r21 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                        *reinterpret_cast<u64*>(Unk_1f33bf0.field_10));
        u8 v8 = r21->field_58;
        r21->field_58 = !r20 ? v8 | 1 : v8 & 0xfe;
        bool r22 = Unk_762d50_call(static_cast<const Unk_762d50*>((*p1_)->vf10(3)));
        Unk_14aad40_Result* r23 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                        *reinterpret_cast<u64*>(Unk_1f33bf0.field_20));
        r23->field_58 = !r22 ? r23->field_58 | 1 : r23->field_58 & 0xfe;
        u8 v9 = r23->field_58;
        bool r24 = Unk_762d50_call(static_cast<const Unk_762d50*>((*p1_)->vf10(4)));
        Unk_14aad40_Result* r25 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                        *reinterpret_cast<u64*>(Unk_1f33bf0.field_30));
        u8 v10 = r25->field_58;
        r25->field_58 = !r24 ? v10 | 1 : v10 & 0xfe;
        bool r26 = Unk_762d50_call(static_cast<const Unk_762d50*>((*p1_)->vf10(5)));
        Unk_14aad40_Result* r27 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                        *reinterpret_cast<u64*>(Unk_1f33bf0.field_40));
        u8 v11 = Unk_Get(r27->field_58);
        p1 = r27;
        p1->field_58 = !r26 ? v11 | 1 : v11 & 0xfe;
    }
    return p1;
}

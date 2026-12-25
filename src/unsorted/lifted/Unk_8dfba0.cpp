// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8dfba0_Self_180 {
    u64 _0[0x220];
    u32 field_1100;
    u8 _1104[0x1240];
    u8 field_2344;
    u8 _2345[0x1];
    u8 field_2346;
    u8 field_2347;
    u8 field_2348;
    u8 field_2349;
    u8 field_234a;
    u8 field_234b;
    u8 _234c[0x6];
    u8 field_2352;
    u8 _2353[0x2];
    u8 field_2355;
    u8 field_2356;
    u8 field_2357;
    u8 _2358[0x3];
    u8 field_235b;
};
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_180, field_1100, 0x1100);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_180, field_2344, 0x2344);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_180, field_2346, 0x2346);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_180, field_2347, 0x2347);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_180, field_2348, 0x2348);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_180, field_2349, 0x2349);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_180, field_234a, 0x234a);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_180, field_234b, 0x234b);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_180, field_2352, 0x2352);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_180, field_2355, 0x2355);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_180, field_2356, 0x2356);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_180, field_2357, 0x2357);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_180, field_235b, 0x235b);
struct Unk_8dfba0_Self_188 {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x534];
    u16 field_598;
    u16 field_59a;
    u8 field_59c;
    u8 field_59d;
    u8 field_59e;
    u8 field_59f;
    u8 field_5a0;
    u8 field_5a1;
    u8 _5a2[0x1];
    u8 field_5a3;
    u8 field_5a4;
    u8 field_5a5;
    u8 field_5a6;
    u8 _5a7[0x69];
    u32 field_610;
    u8 _614[0x4];
    u32 field_618;
    u32 field_61c;
    u32 field_620;
    u32 field_624;
};
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_59a, 0x59a);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_59c, 0x59c);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_59d, 0x59d);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_59e, 0x59e);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_59f, 0x59f);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_5a1, 0x5a1);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_5a3, 0x5a3);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_5a4, 0x5a4);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_5a5, 0x5a5);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_5a6, 0x5a6);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_61c, 0x61c);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self_188, field_624, 0x624);
struct Unk_8dfba0_Self {
    u64 _0[0x30];
    Unk_8dfba0_Self_180* field_180;
    Unk_8dfba0_Self_188* field_188;
};
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_8dfba0_Self, field_188, 0x188);
u8 Unk_7c2280();

// 0x71008dfba0
u32 Unk_8dfba0(u64 a0, u32 a1) {
    Unk_8dfba0_Self_180* p0;
    Unk_8dfba0_Self_180* p1;
    Unk_8dfba0_Self_180* p2;
    Unk_8dfba0_Self_188* p3;
    u8 v0;
    u8 v1;
    u32 v2;
    switch (static_cast<u8>(a1)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xd: {
            p0 = reinterpret_cast<Unk_8dfba0_Self*>(a0)->field_180;
            if (p0 != nullptr) {
                switch (static_cast<u8>(a1)) {
                    default: {
                    label0:;
                        if (reinterpret_cast<Unk_8dfba0_Self*>(a0)->field_188 == nullptr) {
                            return 0;
                        }
                        p1 = reinterpret_cast<Unk_8dfba0_Self*>(a0)->field_180;
                        p2 = p1;
                    label1:;
                        p3 = reinterpret_cast<Unk_8dfba0_Self*>(a0)->field_188;
                        switch (static_cast<u8>(a1)) {
                            case 0:
                                return p2->field_2346;
                            default:
                                return 0;
                            case 1:
                                return p2->field_2347;
                            case 2:
                                return p2->field_2348;
                            case 3:
                                return p2->field_2349;
                            case 4:
                                return p2->field_234a;
                            case 5:
                                return p2->field_234b;
                            case 6: {
                                v0 = p2->field_2355;
                                if (p3 != nullptr) {
                                    if (p3->field_5a1 == 8) {
                                        return p3->field_618;
                                    }
                                    return v0;
                                }
                                return v0;
                            }
                            case 7: {
                                v1 = p2->field_2356;
                                if (p3 != nullptr) {
                                    if (p3->field_5a1 == 8) {
                                        return p3->field_61c;
                                    }
                                    return v1;
                                }
                                return v1;
                            }
                            case 8:
                                return p2->field_2357;
                            case 9:
                                return p2->field_235b;
                            case 0xa:
                                return p2->field_2344;
                            case 0xb:
                                return p2->field_2352;
                            case 0xc:
                                return p3->field_60;
                            case 0xd:
                                return p2->field_1100;
                            case 0xe:
                                return p3->field_5a3;
                            case 0xf:
                                return p3->field_5a4;
                            case 0x10:
                                return p3->field_5a5;
                            case 0x11:
                                return p3->field_5a6;
                            case 0x12:
                                return p3->field_598;
                            case 0x13:
                                return p3->field_59c;
                            case 0x14:
                                return p3->field_59d;
                            case 0x15:
                                return p3->field_59a;
                            case 0x16:
                                return p3->field_59e;
                            case 0x17:
                                return p3->field_59f;
                            case 0x18:
                                return p3->field_5a0;
                            case 0x19:
                                return p3->field_610;
                            case 0x1a:
                                return p3->field_624;
                            case 0x1b:
                                if (p3->field_620 == 0) {
                                    v2 = Unk_7c2280();
                                    return v2;
                                }
                                return p3->field_620;
                        }
                    }
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    case 0xa:
                    case 0xb:
                    case 0xd: {
                        p2 = p0;
                        goto label1;
                    }
                }
            }
            return 0;
        }
    }
    goto label0;
}

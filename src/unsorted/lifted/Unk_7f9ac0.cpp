// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

extern const u32 Unk_1f11ab8[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11b58[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11b44[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11b1c[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11b30[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11ae0[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11b08[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11af4[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f11acc[] __attribute__((visibility("hidden")));

enum class Unk_7f9ac0_Kind : u8 {
    Value_0,
    Value_1,
    Value_2,
    Value_3,
    Value_4,
    Value_5,
    Value_6,
    Value_7,
};

// 0x71007f9ac0
u32 Unk_7f9ac0(u32 a0, u8 a1, u8 a2) {
    switch (a0) {
        case 0:
            if (!(a2 > 4)) {
                return Unk_1f11ab8[a2];
            }
            return 5;
        case 2:
            if (!(a2 > 4)) {
                switch (static_cast<Unk_7f9ac0_Kind>(a1)) {
                    case Unk_7f9ac0_Kind::Value_0:
                    case Unk_7f9ac0_Kind::Value_5:
                    case Unk_7f9ac0_Kind::Value_6:
                    case Unk_7f9ac0_Kind::Value_7:
                        return Unk_1f11b58[a2];
                    case Unk_7f9ac0_Kind::Value_2:
                    case Unk_7f9ac0_Kind::Value_4:
                        return Unk_1f11b44[a2];
                    case Unk_7f9ac0_Kind::Value_1:
                        return Unk_1f11b1c[a2];
                    case Unk_7f9ac0_Kind::Value_3:
                        return Unk_1f11b30[a2];
                    default:
                        return 5;
                }
            }
            return 5;
        case 1:
            if (!(a2 > 4)) {
                switch (static_cast<Unk_7f9ac0_Kind>(a1)) {
                    case Unk_7f9ac0_Kind::Value_1:
                    case Unk_7f9ac0_Kind::Value_2:
                    case Unk_7f9ac0_Kind::Value_3:
                        return Unk_1f11ae0[a2];
                    case Unk_7f9ac0_Kind::Value_5:
                        return Unk_1f11b08[a2];
                    case Unk_7f9ac0_Kind::Value_4:
                        return Unk_1f11af4[a2];
                    default:
                        return Unk_1f11acc[a2];
                }
            }
            return 5;
        default:
            return 5;
    }
}

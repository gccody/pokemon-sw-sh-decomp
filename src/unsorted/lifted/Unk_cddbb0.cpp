// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>

class Unk_Random128 {
public:
    using result_type = u64;
    static constexpr u64 min() { return 0; }
    static constexpr u64 max() { return ~0ull; }

    u64 operator()() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    u64 field_0;
    u64 field_8;
};
template <typename T = u32>
inline T Unk_RandomUpTo(Unk_Random128& random, T max) {
    return std::uniform_int_distribution<T>(0, max)(random);
}
struct Unk_cddbb0_Arg2 {
    u32 _0[0x1];
    u8 field_4;
    u8 _5[0x3];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_cddbb0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_cddbb0_Arg2, field_8, 0x8);
struct Unk_cddbb0_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_cddbb0_Arg1, field_4, 0x4);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100cddbb0
void Unk_cddbb0(void* a0, void* a1, void* a2) {
    Unk_cddbb0_Arg1* p1_ = static_cast<Unk_cddbb0_Arg1*>(a1);
    Unk_cddbb0_Arg2* p2_ = static_cast<Unk_cddbb0_Arg2*>(a2);
    Unk_Random128* p0;
    u32 v7;
    u8 v8;
    u32 v9;
    p0 = Unk_24ba5a8->field_98;
    v7 = Unk_RandomUpTo(*p0, 0x63);
    v8 = p2_->field_4;
    switch (v8) {
        default:
            switch (v8) {
                case 0x1c: {
                    v9 = p1_->field_4 | 8;
                label0:;
                    p1_->field_4 = v9;
                label1:;
                    return;
                }
                case 0x23: {
                label2:;
                    v9 = p1_->field_4 | 1;
                    p1_->field_4 = v9;
                    return;
                }
                case 0xe: {
                label3:;
                    v9 = p1_->field_4 | 4;
                    p1_->field_4 = v9;
                    return;
                }
                default:
                    if (v8 != 0x97) {
                    label4:;
                        if (v7 + 1 > 0x42 || v8 != 0x38) {
                            if (v7 >= 0x31) {
                                switch (v8) {
                                    case 9:
                                    case 0x1f: {
                                        v9 = p1_->field_4 | 0x80;
                                        p1_->field_4 = v9;
                                        break;
                                    }
                                    default:
                                        switch (v8) {
                                            default:
                                                return;
                                            case 0x8b: {
                                                v9 = p1_->field_4 | 0x400;
                                                p1_->field_4 = v9;
                                                return;
                                            }
                                            case 0x72: {
                                                v9 = p1_->field_4 | 0x200;
                                                p1_->field_4 = v9;
                                                return;
                                            }
                                        }
                                    case 0x12: {
                                        v9 = p1_->field_4 | 0x100;
                                        p1_->field_4 = v9;
                                        break;
                                    }
                                    case 0x2a: {
                                        v9 = p1_->field_4 | 0x40;
                                        p1_->field_4 = v9;
                                        break;
                                    }
                                }
                            }
                            return;
                        }
                        if (p2_->field_8 == 2) {
                            return;
                        }
                        v9 = p1_->field_4 | 0x20;
                        p1_->field_4 = v9;
                        return;
                    }
                case 1: {
                label5:;
                    v9 = p1_->field_4 | 2;
                    p1_->field_4 = v9;
                    goto label1;
                }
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
                case 0xc:
                case 0xd:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x15:
                case 0x16:
                case 0x17:
                case 0x18:
                case 0x19:
                case 0x1a:
                case 0x1b:
                case 0x1d:
                case 0x1e:
                case 0x1f:
                case 0x20:
                case 0x21:
                case 0x22:
                    goto label4;
            }
        case 0x47:
        case 0x63:
            goto label2;
        case 0x69:
            goto label3;
        case 0x49:
        case 0x5f:
            goto label5;
        case 0x48:
        case 0x4a:
        case 0x4b:
        case 0x4c:
        case 0x4d:
        case 0x4e:
        case 0x4f:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53:
        case 0x54:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
        case 0x5e:
        case 0x60:
        case 0x61:
        case 0x62:
        case 0x64:
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
            goto label4;
    }
}

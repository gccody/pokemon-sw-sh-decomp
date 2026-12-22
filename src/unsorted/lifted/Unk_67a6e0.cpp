// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_67a6e0_Arg2 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x10];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_67a6e0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_67a6e0_Arg2, field_18, 0x18);
struct Unk_67a6e0_Self_18;
struct Unk_67a6e0_Self_20;
struct Unk_67a6e0_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0xe];
    Unk_67a6e0_Self_18* field_18;
    Unk_67a6e0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_67a6e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67a6e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67a6e0_Self, field_20, 0x20);
struct Unk_67a6e0_Self_18 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67a6e0_Self_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67a6e0_Self_18, field_4, 0x4);
struct Unk_67a6e0_S0 {
    u32 _0[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_67a6e0_S0, field_10, 0x10);
struct Unk_67a6e0_Self_20 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67a6e0_Self_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67a6e0_Self_20, field_4, 0x4);
struct Unk_67a6e0_S1 {
    u32 _0[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_67a6e0_S1, field_10, 0x10);

// 0x710067a6e0
void* Unk_67a6e0(void* a0, u32 a1, void* a2) {
    Unk_67a6e0_Self* self = static_cast<Unk_67a6e0_Self*>(a0);
    Unk_67a6e0_Arg2* p2_ = static_cast<Unk_67a6e0_Arg2*>(a2);
    if (p2_->field_4 == 0) {
        Unk_67a6e0_Self_18* p0 = self->field_18;
        if (p0 != nullptr) {
            u32 v0 = p0->field_0;
            if (v0 != 0) {
                u32 v2;
                if (p2_->field_18 != 0) {
                    u16 v1 = self->field_8;
                    v2 = v1;
                } else {
                    v2 = 0;
                }
                void* p1 = p0->field_4;
                s32 v3 = 0;
                s32 v4 = v0 - 1;
                do {
                    s32 v5 = v4 - v3;
                    s64 v6 = static_cast<s64>(v3 + v5 / 2);
                    s32 v7 = v3 + v5 / 2;
                    u32 v8 = *reinterpret_cast<u32*>(
                        static_cast<u8*>(reinterpret_cast<void*>(static_cast<s64>(v7) *
                                                                 static_cast<s64>(0x14))) +
                        reinterpret_cast<u64>(p1));
                    s32 v9;
                    s32 v10;
                    if (v8 > a1) {
                        v9 = v3;
                        v10 = v7 - 1;
                    } else {
                        if (v8 >= a1) {
                            u32 v11 = static_cast<Unk_67a6e0_S0*>(p1)[v6].field_10;
                            if (v11 > v2) {
                                v9 = v3;
                                v10 = v7 - 1;
                            } else {
                                if (v11 >= v2) {
                                    return static_cast<u8*>(reinterpret_cast<void*>(
                                               static_cast<s64>(v7) * static_cast<s64>(0x14))) +
                                           reinterpret_cast<u64>(p1);
                                }
                                v9 = v7 + 1;
                                v10 = v4;
                            }
                        } else {
                            v9 = v7 + 1;
                            v10 = v4;
                        }
                    }
                    v3 = v9;
                    v4 = v10;
                } while (v3 <= v4);
                return nullptr;
            }
        }
    }
    Unk_67a6e0_Self_20* p2 = self->field_20;
    if (p2 != nullptr) {
        u32 v12 = p2->field_0;
        if (v12 != 0) {
            u32 v14;
            if (p2_->field_18 != 0) {
                u16 v13 = self->field_8;
                v14 = v13;
            } else {
                v14 = 0;
            }
            void* p3 = p2->field_4;
            s32 v15 = 0;
            s32 v16 = v12 - 1;
            do {
                s32 v17 = v16 - v15;
                s32 v18 = v15 + v17 / 2;
                s64 v19 = static_cast<s64>(v18);
                u32 v20 =
                    *reinterpret_cast<u32*>(static_cast<u8*>(reinterpret_cast<void*>(
                                                static_cast<s64>(v18) * static_cast<s64>(0x14))) +
                                            reinterpret_cast<u64>(p3));
                s32 v21;
                s32 v22;
                if (v20 > a1) {
                    v21 = v15;
                    v22 = v18 - 1;
                } else {
                    if (v20 >= a1) {
                        u32 v23 = static_cast<Unk_67a6e0_S1*>(p3)[v19].field_10;
                        if (v23 > v14) {
                            v21 = v15;
                            v22 = v18 - 1;
                        } else {
                            if (v23 >= v14) {
                                return static_cast<u8*>(reinterpret_cast<void*>(
                                           static_cast<s64>(v18) * static_cast<s64>(0x14))) +
                                       reinterpret_cast<u64>(p3);
                            }
                            v21 = v18 + 1;
                            v22 = v16;
                        }
                    } else {
                        v21 = v18 + 1;
                        v22 = v16;
                    }
                }
                v15 = v21;
                v16 = v22;
            } while (v15 <= v16);
        }
    }
    return nullptr;
}

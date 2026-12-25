// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_61ad00_S0;
struct Unk_61ad00_S1 {
    u64 _0[0x10];
    Unk_61ad00_S0* field_80;
    u8 _88[0x98];
};
PKMN_OFFSET_ASSERT(Unk_61ad00_S1, field_80, 0x80);
struct Unk_61ad00_S3;
struct Unk_61ad00_S2 {
    u64 _0[0x2];
    Unk_61ad00_S3* field_10;
};
PKMN_OFFSET_ASSERT(Unk_61ad00_S2, field_10, 0x10);
struct Unk_61ad00_S3 {
    u32 _0[0x1];
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_61ad00_S3, field_4, 0x4);
struct Unk_61ad00_Arg2_48;
struct Unk_61ad00_Arg2 {
    u64 _0[0x9];
    Unk_61ad00_Arg2_48* field_48;
    Unk_61ad00_Arg2_48* field_50;
};
PKMN_OFFSET_ASSERT(Unk_61ad00_Arg2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_61ad00_Arg2, field_50, 0x50);
struct Unk_61ad00_S0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_61ad00_S0, field_78, 0x78);
struct Unk_61ad00_S4;
struct Unk_61ad00_S5 {
    Unk_61ad00_S4* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_61ad00_S5, field_0, 0x0);
struct Unk_61ad00_S4 {
    u8 _0[0x2];
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_61ad00_S4, field_2, 0x2);
struct Unk_61ad00_Arg2_48 {
    u64 _0[0x4];
    u8 field_20[0x8];
    void* field_28;
    u8 _30[0x10];
    u8 field_40[0x200];
};
PKMN_OFFSET_ASSERT(Unk_61ad00_Arg2_48, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_61ad00_Arg2_48, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_61ad00_Arg2_48, field_40, 0x40);
void Unk_6119e0(void*, void*, void*, u32);
extern "C" int strcmp(const char*, const char*);
extern const u64 Unk_1f077f0[] __attribute__((visibility("hidden")));
extern u32 Unk_1f077d4 __attribute__((visibility("hidden")));
extern u32 Unk_1f077ec __attribute__((visibility("hidden")));

// 0x710061ad00
void Unk_61ad00(void* a0, void* a1, void* a2) {
    Unk_61ad00_Arg2* p2_ = static_cast<Unk_61ad00_Arg2*>(a2);
    u32* p0 = &Unk_1f077d4;
    do {
        u32 v0 = *p0;
        if (v0 == 4) {
            Unk_61ad00_Arg2_48* p1 = p2_->field_48;
            Unk_61ad00_Arg2_48* p2 = p2_->field_50;
            if (p1 != p2) {
                Unk_6119e0(a1, p1->field_20, p1->field_40, 4);
                if (static_cast<void*>(p1 + 1) != p2) {
                    Unk_61ad00_Arg2_48* p3 = p1 + 1;
                    do {
                        Unk_6119e0(a1, p3->field_20, p3->field_40, *p0);
                        p3 = p3 + 1;
                    } while (p2 != p3);
                }
            }
        } else {
            Unk_61ad00_S0* p4 =
                reinterpret_cast<Unk_ItemsAt<Unk_61ad00_S1, 0x120>*>(a1)->Unk_At(v0).field_80;
            if (p4 != nullptr) {
                Unk_61ad00_S2* p5 = reinterpret_cast<Unk_61ad00_S2*>(
                    *reinterpret_cast<u64*>(static_cast<u8*>(p4->field_78) + Unk_1f077f0[v0]));
                if (p5 != nullptr) {
                    Unk_61ad00_S3* p6 = p5->field_10;
                    if (p6 != nullptr) {
                        s32 v1 = p6->field_4;
                        if (v1 >= 1) {
                            s64 v2 = 0;
                            s32 v3 = v1;
                            do {
                                Unk_61ad00_Arg2_48* p7 = p2_->field_48;
                                Unk_61ad00_Arg2_48* p8 = p2_->field_50;
                                s32 v5;
                                if (p7 != p8) {
                                    Unk_61ad00_S4* p9 =
                                        reinterpret_cast<Unk_ItemsAt<Unk_61ad00_S5, 0x10>*>(p6)
                                            ->Unk_At(v2 + 1)
                                            .field_0;
                                    Unk_61ad00_Arg2_48* p10 = p7;
                                    do {
                                        if (strcmp(static_cast<const char*>(p10->field_28),
                                                   reinterpret_cast<const char*>(p9->field_2)) ==
                                            0) {
                                            Unk_6119e0(a1, p10->field_20, p10->field_40, *p0);
                                            s32 v4 = p6->field_4;
                                            v5 = v4;
                                            break;
                                        }
                                        v5 = v3;
                                        p10 = p10 + 1;
                                    } while (p8 != p10);
                                } else {
                                    v5 = v3;
                                }
                                v2 = v2 + 1;
                                v3 = v5;
                            } while (v2 < static_cast<s64>(v3));
                        }
                    }
                }
            }
        }
        p0 = p0 + 1;
    } while (static_cast<void*>(p0) != &Unk_1f077ec);
}

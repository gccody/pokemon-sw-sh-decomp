// Scope: common
#include <types.h>
struct Unk_23acc98;
struct Unk_803c60;
struct Unk_84fdf0_Arg2 {
    u64 _0[0x6];
    u8 field_30[0x30];
    u8 field_60[0x30];
    u8 field_90[0x30];
    u8 field_c0[0x30];
    u8 field_f0[5];
};
PKMN_OFFSET_ASSERT(Unk_84fdf0_Arg2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_84fdf0_Arg2, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_84fdf0_Arg2, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_84fdf0_Arg2, field_c0, 0xc0);
struct Unk_84fdf0_Locala0 {
    u64 _0[0x6];
    u8 field_30[0x30];
};
PKMN_OFFSET_ASSERT(Unk_84fdf0_Locala0, field_30, 0x30);
u64 Unk_82ac20(const Unk_23acc98*, u8);
void Unk_803c60_set(Unk_803c60*);
bool Unk_850120(void*, void*, void*, u8);
void Unk_82cd90(void*, void*);

struct Unk_84fdf0_Row {
    u64 field_0[6];
};

// 0x710084fdf0
void Unk_84fdf0(void* a0, void* a1, void* a2) {
    Unk_84fdf0_Arg2* p2_ = static_cast<Unk_84fdf0_Arg2*>(a2);
    Unk_84fdf0_Locala0 l0;
    u64 l1;
    for (u32 i = 0; i < 5; ++i) {
        if (Unk_82ac20(static_cast<const Unk_23acc98*>(a0), i) != 0) {
            u8 v3 = p2_->field_f0[i];
            if (static_cast<u64>(v3) != 0) {
                for (u64 k = 0; k < v3; ++k) {
                    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_30));
                    l1 = reinterpret_cast<Unk_84fdf0_Row*>(p2_)[i].field_0[k];
                    if (Unk_850120(a0, &l0, &l1, i)) {
                        Unk_82cd90(a1, &l0);
                    }
                }
            }
        }
    }
}

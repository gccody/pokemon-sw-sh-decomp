// Scope: common
#include "gflib3/Unk_New.h"
struct Unk_23aa790 {
    Unk_23aa790(u64, void*, u64, u64, u64, u8, u32, u8, u32, u8, u64, u64, u64, u64, u64);
    u64 _0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x1048];
};
PKMN_SIZE_ASSERT(Unk_23aa790, 0x1070);
// 0x71008cdee0
template Unk_23aa790* Unk_New::Create<Unk_23aa790>(Unk_239a418_Allocator*,
                                                   u64&&,
                                                   void*&&,
                                                   u64&&,
                                                   u64&&,
                                                   u64&&,
                                                   u8&&,
                                                   u32&&,
                                                   u8&&,
                                                   u32&&,
                                                   u8&&,
                                                   u64&&,
                                                   u64&&,
                                                   u64&&,
                                                   u64&&,
                                                   u64&&);

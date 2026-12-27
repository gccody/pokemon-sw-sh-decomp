// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ea8c70_List;
struct Unk_dab240_Self {
    u8 _0[0x1da0];
    void* field_1da0;
    void* field_1da8;
};
PKMN_OFFSET_ASSERT(Unk_dab240_Self, field_1da0, 0x1da0);
PKMN_OFFSET_ASSERT(Unk_dab240_Self, field_1da8, 0x1da8);
struct Unk_24ba608_Data_0 {
    u8 _0[0x390];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
void Unk_c61580(void*);
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
struct Unk_ea83b0 {
    void Unk_ea77b0(s32 index);
};
extern Unk_24ba608_Data_0* Unk_24ba608;
extern u8 Unk_1f258e8 __attribute__((visibility("hidden")));
extern u8 Unk_1f258f0 __attribute__((visibility("hidden")));
extern u8 Unk_1f258f8 __attribute__((visibility("hidden")));

// 0x7100dab240
void Unk_dab240(void* a0) {
    Unk_dab240_Self* self = static_cast<Unk_dab240_Self*>(a0);
    void* p0 = self->field_1da0;
    if (p0 != nullptr) {
        Unk_c61580(p0);
    }
    void* p1 = self->field_1da8;
    if (p1 != nullptr) {
        Unk_c61580(p1);
    }
    Unk_24ba608_Data_0* p2 = Unk_24ba608;
    reinterpret_cast<Unk_ea83b0*>(p2->field_390)
        ->Unk_ea77b0(Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p2->field_390),
                                reinterpret_cast<const u64*>(&Unk_1f258e8)));
    reinterpret_cast<Unk_ea83b0*>(p2->field_390)
        ->Unk_ea77b0(Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p2->field_390),
                                reinterpret_cast<const u64*>(&Unk_1f258f0)));
    reinterpret_cast<Unk_ea83b0*>(p2->field_390)
        ->Unk_ea77b0(Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p2->field_390),
                                reinterpret_cast<const u64*>(&Unk_1f258f8)));
}

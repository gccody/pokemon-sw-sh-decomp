// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_16f59b0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_16f59b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f59b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f59b0_Self, field_40, 0x40);
struct Unk_245f510 {
    virtual ~Unk_245f510();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    Unk_245f510();
    u8 _8[0x130];
};
struct Unk_245dd28 : Unk_245f510 {
    ~Unk_245dd28();
    Unk_245dd28();
    u8 field_138[0x80];
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x10];
    u32 field_230;
    u8 _234[0x32];
    u8 field_266;
    u8 _267[0x1];
    u64 field_268;
    u64 field_270;
    u64 field_278;
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u32 field_2b8;
    u8 _2bc[0x28];
    u32 field_2e4;
    u64 field_2e8;
    u64 field_2f0;
    u32 field_2f8;
    u16 field_2fc;
    u8 _2fe[0x8];
    u16 field_306;
    bool field_308;
};
PKMN_OFFSET_ASSERT(Unk_245dd28, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_266, 0x266);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_2e4, 0x2e4);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_2fc, 0x2fc);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_306, 0x306);
PKMN_OFFSET_ASSERT(Unk_245dd28, field_308, 0x308);
struct nn::pia::transport::StationLocation {
    StationLocation();
};
void Unk_16f3d30(void*);

// 0x71016f59b0
u32 Unk_16f59b0(void* a0) {
    Unk_16f59b0_Self* self = static_cast<Unk_16f59b0_Self*>(a0);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f3d30));
    self->field_38 = 0;
    self->field_40 = "NexMatchJoinSessionJob::LeaveMatchmakeSession";
    return 5;
}

// 0x71016f6370
Unk_245dd28::Unk_245dd28() : Unk_245f510() {
    new (reinterpret_cast<nn::pia::transport::StationLocation*>(field_138)) nn::pia::transport::StationLocation();
    field_208 = 0;
    field_1b8 = 0;
    field_1c0 = 0;
    field_210 = 0;
    field_218 = 0;
    field_1c8 = 0;
    field_1d0 = 0;
    field_1d8 = 0;
    field_1e0 = 0;
    field_1e8 = 0;
    field_1f0 = 0;
    field_1f8 = 0;
    field_200 = 0;
    new (reinterpret_cast<nn::pia::Unk_165e060*>(field_220)) nn::pia::Unk_165e060Value<0>();
    field_266 = 1;
    field_230 = 0;
    field_2e8 = 0;
    field_268 = 0;
    field_270 = 0;
    field_278 = 0;
    field_280 = 0;
    field_2f0 = 0;
    field_288 = 0;
    field_290 = 0;
    field_298 = 0;
    field_2a0 = 0;
    field_2f8 = 0;
    field_2a8 = 0;
    field_2b0 = 0;
    field_2fc = 0;
    field_2b8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2bc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2fe) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2c4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2cc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2d4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2dc) = 0;
    field_306 = 0;
    field_2e4 = 0;
    field_308 = false;
}

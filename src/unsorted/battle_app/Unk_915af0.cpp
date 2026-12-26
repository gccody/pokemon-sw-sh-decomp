// Scope: common
// The maker of a state of the battle's app (vtable 0x71023f6ba8), with its constructor.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"

// The game's version ID (src/unsorted/Unk_136af10.h).
u8 Unk_7c2280();
void Unk_10466c0_call(void*);

// A player met over the network, as Unk_10473b0 is; value-initialised here.
struct Unk_23f6ba8_Player {
    u8 field_0 = Unk_7c2280();
    u16 field_2[13];
    u64 field_20 = 0;
    u64 field_28 = 0;
    u8 field_30 = 0;
    u8 field_31 = 0;
    u8 _32[0x80 - 0x32];
};
PKMN_SIZE_ASSERT(Unk_23f6ba8_Player, 0x80);
struct Unk_23f6ba8_Players {
    Unk_23f6ba8_Player field_0[3];
};
// Constructed by 0x71010466c0.
struct Unk_23f6ba8_Own {
    Unk_23f6ba8_Own() { Unk_10466c0_call(this); }
    u64 field_0;
};

class Unk_23f6ba8 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_23f6ba8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    s32 field_78 = 0;
    Unk_23f6ba8_Players field_80 = Unk_23f6ba8_Players();
    u64 field_200 = 0;
    u64 field_208 = 0;
    u64 field_210 = 0;
    u64 field_218 = 0;
    Unk_239a418_Ref<Unk_239a418> field_220;
    u64 field_228 = 0;
    u64 field_230 = 0;
    bool field_238 = true;
    bool field_239 = true;
    bool field_23a = false;
    u64 field_240 = 0;
    u64 field_248 = 0;
    u64 field_250 = 0;
    u64 field_258 = 0;
    u64 field_260 = 0;
    u64 field_268 = 0;
    u64 field_270 = 0;
    bool field_278 = true;
    u16 field_27a = 0xffff;
    u16 field_27c = 0;
    s32 field_280 = 0;
    s32 field_284 = -1;
    s32 field_288 = -1;
    s32 field_28c = -1;
    Unk_239a418_Ref<Unk_239a418> field_290;
    Unk_239a418_Ref<Unk_239a418> field_298;
    Unk_239a418_Ref<Unk_239a418> field_2a0;
    Unk_239a418_Ref<Unk_239a418> field_2a8;
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    Unk_239a418_Ref<Unk_239a418> field_2b8;
    Unk_239a418_Ref<Unk_239a418> field_2c0;
    Unk_239a418_Ref<Unk_239a418> field_2c8;
    Unk_23f6ba8_Own field_2d0;
    u64 field_2d8 = 0;
    u64 field_2e0 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23f6ba8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f6ba8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23f6ba8, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23f6ba8, field_290, 0x290);
PKMN_SIZE_ASSERT(Unk_23f6ba8, 0x2e8);

// 0x7100915af0
template Unk_23f6ba8* Unk_New::Create<Unk_23f6ba8>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);

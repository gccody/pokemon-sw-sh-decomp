// Scope: common
// The constructor of a view of the camp (vtable 0x71024222f8): the files it loads, what it shows of
// a Pokémon and the callables it's given. Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1163f80_Bases.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/unk_133d350/Unk_13a4f20.h"

// Unk_236d3d8 with vtables of their own.
class Unk_23c14a0 : public Unk_236d3d8 {};
class Unk_23c46e8 : public Unk_236d3d8 {};

struct Unk_11ee520_Pair {
    u64 field_0;
    u64 field_8;
};

// Two of them, let go of together (0x71011eea60).
struct Unk_11eea60_Files {
    Unk_23c46e8 field_0;
    Unk_23c46e8 field_110;
};

class Unk_24222e8 : public Unk_27d8f98 {
public:
    Unk_24222e8(void* pair, u32 value);
    ~Unk_24222e8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf11() override;
    void vf15(const Unk_23c1b18_Context& context) override;

    Unk_11ee520_Pair field_80;
    Unk_23c14a0 field_90[5];
    Unk_239a418_Ref<Unk_239a418> field_5e0;
    Unk_239a418_Ref<Unk_239a418> field_5e8;
    Unk_239a418_Ref<Unk_239a418> field_5f0;
    Unk_239a418_Ref<Unk_239a418> field_5f8;
    Unk_239a418_Ref<Unk_239a418> field_600;
    Unk_239a418_Ref<Unk_239a418> field_608;
    Unk_11eea60_Files field_610;
    Unk_239a418_Ref<Unk_239a418> field_830;
    Unk_239a418_Ref<Unk_239a418> field_838;
    Unk_239a418_Ref<Unk_239a418> field_840;
    Unk_23d4470_Callable field_850;
    u32 field_8d0;
    u8 field_8d4;
    u8 field_8d5;
    u8 field_8d6;
    Unk_23d4470_Callable field_8e0;
    Unk_23d4470_Callable field_960;
    Unk_23d4470_Callable field_9e0;
    Unk_23d4470_Callable field_a60;
    Unk_13a4f20 field_ae0;
    Unk_239a418_Ref<Unk_239a418> field_f18;
    Unk_23d4470_Callable field_f20;
    bool field_fa0;
    u32 field_fa4;
    u32 field_fa8;
    Unk_23d4470_Callable field_fb0;
    bool field_1030;
};
PKMN_OFFSET_ASSERT(Unk_24222e8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24222e8, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_24222e8, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_24222e8, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_24222e8, field_ae0, 0xae0);
PKMN_OFFSET_ASSERT(Unk_24222e8, field_fa4, 0xfa4);
PKMN_OFFSET_ASSERT(Unk_24222e8, field_1030, 0x1030);

// 0x71011ee520
Unk_24222e8::Unk_24222e8(void* pair, u32 value)
    : field_80(*static_cast<const Unk_11ee520_Pair*>(pair)),
      field_8d0(0),
      field_8d4(0),
      field_8d5(0),
      field_8d6(0),
      field_fa0(false),
      field_fa4(value),
      field_fa8(0),
      field_1030(false) {}

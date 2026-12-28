// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

struct Unk_6bfa50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6bfa50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6bfa50, field_8, 0x8);

struct Unk_6bfa60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6bfa60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6bfa60, field_8, 0x8);

struct Unk_6bfa70_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_6bfa70_arg1, field_0, 0x0);

struct Unk_6bfa70_arg2 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_6bfa70_arg2, field_0, 0x0);

struct Unk_6bfa70_arg3 {
    u16 field_0;
};
PKMN_OFFSET_ASSERT(Unk_6bfa70_arg3, field_0, 0x0);

struct Unk_6bfa70 {
    u64 field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6bfa70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6bfa70, field_8, 0x8);

void Unk_6bf240(u64, u64, u32, u16, u8);

struct Unk_6bfaa0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6bfaa0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6bfaa0, field_8, 0x8);

struct Unk_6bfab0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6bfab0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6bfab0, field_8, 0x8);

struct Unk_277900c_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_277900c_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_277900c_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_277900c_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_277900c_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_277900c_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_277900c_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_277900c_Data, field_18, 0x18);

extern Unk_277900c_Data Unk_277900c __attribute__((visibility("hidden")));
namespace nn {
namespace ldn {
u64 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn

// 0x71006bfe30
void Unk_6bfe30_call() {
    u32 r0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_277900c.field_0 = r0;
    u32 r1 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    Unk_277900c.field_4 = r1;
    u32 r2 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_277900c.field_10 = 0xffff;
    Unk_277900c.field_8 = r2;
    Unk_277900c.field_c = 0xffffffff;
    Unk_277900c.field_18 = 0;
    Unk_277900c.field_14 = 0;
}

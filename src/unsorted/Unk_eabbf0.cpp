// Scope: common
#include <types.h>

struct Unk_eabbf0_Local148 {
    u64 field_0;
    u16 field_8;
    u8 _a[0x10e];
};
PKMN_OFFSET_ASSERT(Unk_eabbf0_Local148, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eabbf0_Local148, field_8, 0x8);
struct Unk_eabbf0_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_eabbf0_Self, field_58, 0x58);
struct Unk_eabc50_Local138 {
    u64 field_0;
    u8 field_8[0x110];
};
PKMN_OFFSET_ASSERT(Unk_eabc50_Local138, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eabc50_Local138, field_8, 0x8);
struct Unk_eabc50_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_eabc50_Self, field_58, 0x58);
struct Unk_eabca0_Local148 {
    u64 field_0;
    u16 field_8;
    u8 _a[0x10e];
};
PKMN_OFFSET_ASSERT(Unk_eabca0_Local148, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eabca0_Local148, field_8, 0x8);
struct Unk_eabca0_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_eabca0_Self, field_58, 0x58);
struct Unk_eac9a0_Self {
    u8 _0[0x2d0];
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u8 field_2f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eac9a0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_eac9a0_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_eac9a0_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_eac9a0_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_eac9a0_Self, field_2f0, 0x2f0);
struct Unk_eacff0_Self_0 {
    u8 _0[0x350];
    u32 field_350;
};
PKMN_OFFSET_ASSERT(Unk_eacff0_Self_0, field_350, 0x350);
extern "C" void* memset(void*, int, unsigned long);
void Unk_eab670(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
namespace nn {
namespace oe {
void LeaveExitRequestHandlingSection();
}
}  // namespace nn
namespace nn {
namespace oe {
u32 GetOperationMode();
}
}  // namespace nn

// 0x7100eabbf0
void Unk_eabbf0(void* a0, u32 a1) {
    Unk_eabbf0_Self* self = static_cast<Unk_eabbf0_Self*>(a0);
    Unk_eabbf0_Local148 l0;
    memset(&l0.field_8, 0, 0x110);
    const bool v0 = a1 & 1;
    l0.field_0 = 0xffffffff00000003;
    *reinterpret_cast<bool*>(&l0.field_8) = v0;
    Unk_eab670(self->field_58, &l0);
}

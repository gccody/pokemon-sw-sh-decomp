// Scope: common
#include <string.h>

#include <types.h>

#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_eef800;
struct Unk_eef820;
struct Unk_eef820_arg1;
struct Unk_eef830;
struct Unk_eef830_arg1;
struct Unk_eef040_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x318];
    u64 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_eef040_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_eef040_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_eef040_Self, field_5d0, 0x5d0);
struct Unk_e83e60_Result {
    u64 _0[0x1f];
    u64 field_f8;
    u8 _100[0x50];
    Unk_c6e010_Callable field_150;
};
PKMN_OFFSET_ASSERT(Unk_e83e60_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_e83e60_Result, field_150, 0x150);
u64 Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_e83e60_Result* Unk_e83e60(Unk_23f4760*, const u64&);
void Unk_eef800_call(const Unk_eef800*) __attribute__((visibility("hidden")));
void Unk_eef810_update() __attribute__((visibility("hidden")));
void Unk_eef820_set(const Unk_eef820*, Unk_eef820_arg1*) __attribute__((visibility("hidden")));
void Unk_eef830_set(const Unk_eef830*, Unk_eef830_arg1*) __attribute__((visibility("hidden")));
extern u8 Unk_1f26a70 __attribute__((visibility("hidden")));
extern u8 Unk_1f26a78 __attribute__((visibility("hidden")));

inline u64 Unk_14aad40_Of(Unk_eef040_Self* self, const u64& name) {
    return Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), name);
}

// 0x7100eef040
void Unk_eef040(void* a0) {
    Unk_eef040_Self* self = static_cast<Unk_eef040_Self*>(a0);
    u64 r0 = Unk_14aad40_Of(self, 0x80a8e808288e407);
    self->field_5d0 = r0;
    if (r0 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_e83e60_Result* r1 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                                       *reinterpret_cast<u64*>(&Unk_1f26a70));
    r1->field_150.Unk_Hold(
        Unk_c6e010_Words(&Unk_eef800_call, &Unk_eef810_update, &Unk_eef820_set, &Unk_eef830_set),
        self);
    r1->field_f8 = 0x2000000000000;
    Unk_e83e60_Result* r2 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                                       *reinterpret_cast<u64*>(&Unk_1f26a78));
    r2->field_150.Unk_Hold(
        Unk_c6e010_Words(&Unk_eef800_call, &Unk_eef810_update, &Unk_eef820_set, &Unk_eef830_set),
        self);
    r2->field_f8 = 0x1000000000000;
}

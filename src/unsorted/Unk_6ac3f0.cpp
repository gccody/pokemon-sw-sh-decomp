// Scope: common
// Starts what gflnet3 uses of Pia, for the kind of network it is told.
// Placeholder names.
#include <nn/os.h>
#include <types.h>

#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;

struct Unk_6ac3f0_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64 size, u64 alignment);
};
struct Unk_6ace20_Self;
struct Unk_6acf50_Self;
struct Unk_6ac3f0_Self {
    u8 _0[0x50];
    Unk_6ac3f0_Allocator* field_50;
    void* field_58;  // Pia's memory
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_6ac3f0_Self, field_50, 0x50);

// The session module's settings.
struct Unk_6ac3f0_Settings {
    Unk_6ac3f0_Settings() : field_0(nullptr), field_8(0), field_c(0), field_e(0), field_10(0) {}

    void* field_0;
    u32 field_8;
    u16 field_c;
    u8 field_e;
    u32 field_10;
};
PKMN_SIZE_ASSERT(Unk_6ac3f0_Settings, 0x18);

void Unk_6ac530(void* self, u64 memory, u32 size);
void Unk_6acf50(Unk_6acf50_Self* self);
void Unk_6ace20(Unk_6ace20_Self* self);
struct Unk_6ad0b0_Self;
void Unk_6ad0b0(Unk_6ad0b0_Self* self);
void Unk_6ac610(void* self);
Unk_165e060 Unk_1722340();
Unk_165e060 Unk_1722420();
Unk_165e060 Unk_1729340(void* settings);
Unk_165e060 Unk_17224d0();

// 0x71006ac3f0
void Unk_6ac3f0(void* a0, u8 kind) {
    Unk_6ac3f0_Self* self = static_cast<Unk_6ac3f0_Self*>(a0);
    if (self->field_50 == nullptr || self->field_58 != nullptr)
        return;
    const u32 size = 0x800000;
    self->field_58 = self->field_50->vf2(size, 8);
    if (self->field_58 == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_6ac530(self->field_58, reinterpret_cast<u64>(self->field_58), size);
    switch (kind) {
        case 2:
            Unk_6ace20(static_cast<Unk_6ace20_Self*>(a0));
            break;
        case 3:
            Unk_6ad0b0(reinterpret_cast<Unk_6ad0b0_Self*>(self));
            break;
        case 0:
            Unk_6acf50(static_cast<Unk_6acf50_Self*>(a0));
            break;
    }
    Unk_6ac610(self);
    Unk_6ac3f0_Settings settings;
    settings.field_0 = self->field_60;
    settings.field_8 = 0;
    settings.field_c = kind == 3 ? 8 : 0x18;
    Unk_165e060 result = Unk_1722340();
    result = Unk_1722420();
    result = Unk_1729340(&settings);
    result = Unk_17224d0();
}

// Scope: common
//
// Starts an object of the middleware's: gives it its settings, with the function that it asks for
// memory, and the function that it calls (0x71013106a0). Placeholder names: rename once the classes
// are known.
#include <types.h>

struct Unk_1791080_Device;
struct Unk_13104e0_arg2;
extern Unk_1791080_Device Unk_2773708;
void Unk_13103e0(void*, void*, void*);
void Unk_13104e0_call(u64 self, u64 value, Unk_13104e0_arg2* arg2);
void Unk_177e5d0(void* self, Unk_1791080_Device* device, const void* settings, u64, u64, u64);
void Unk_177f980(u64 self, u64 callback, u64 user);

// The settings.
struct Unk_13106a0_Settings {
    u64 field_0;
    void* field_8;
    void* field_10;
    u8 _18[0x170b4 - 0x18];
    bool field_170b4;
    u32 field_170b8;
};
PKMN_OFFSET_ASSERT(Unk_13106a0_Settings, field_170b4, 0x170b4);
struct Unk_13106a0_Self {
    u8 _0[0x58];
    Unk_13106a0_Settings field_58;
    u8 _17118[0x17138 - 0x17118];
    u8 field_17138[0x19000 - 0x17138];
    bool field_19000;
    u8 _19001[0x4f];
    u8 field_19050[0x60];
    void* field_190b0;
};
PKMN_OFFSET_ASSERT(Unk_13106a0_Self, field_17138, 0x17138);
PKMN_OFFSET_ASSERT(Unk_13106a0_Self, field_19000, 0x19000);
PKMN_OFFSET_ASSERT(Unk_13106a0_Self, field_19050, 0x19050);

// 0x71013106a0
void Unk_13106a0(Unk_13106a0_Self* self, void* allocator) {
    self->field_190b0 = allocator;
    self->field_58.field_8 = reinterpret_cast<void*>(&Unk_13104e0_call);
    self->field_58.field_10 = allocator;
    self->field_58.field_170b4 = true;
    self->field_58.field_170b8 = 3;
    Unk_177e5d0(self->field_17138, &Unk_2773708, &self->field_58, 0, 0, 0);
    Unk_177f980(reinterpret_cast<u64>(self->field_17138), reinterpret_cast<u64>(&Unk_13103e0),
                reinterpret_cast<u64>(self->field_19050));
    self->field_19000 = false;
}

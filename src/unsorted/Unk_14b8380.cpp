// Scope: common
#include <types.h>
struct Unk_23a0ed0;
struct Unk_67bdb0;
struct Unk_14b8380_Self {
    u64 _0[0x11];
    void* field_88;
    u8 _90[0x30];
    void* field_c0;
    u8 _c8[0x2c0];
    void* field_388;
    void* field_390;
    bool field_398;
};
PKMN_OFFSET_ASSERT(Unk_14b8380_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14b8380_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14b8380_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_14b8380_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_14b8380_Self, field_398, 0x398);
struct Unk_14b8430_Tag {};
bool Unk_14b8430(Unk_14b8430_Tag, void*, void*);
struct Unk_239a418;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
void* Unk_685270(void*, void*);
void Unk_130ada0_call(void*, u64, u32, u32);
u64 Unk_67bdb0_getField58(const Unk_67bdb0*);
void Unk_14a94a0(void*, u32, f32, bool, bool);

// 0x71014b8380
void Unk_14b8380(void* a0) {
    Unk_14b8380_Self* self = static_cast<Unk_14b8380_Self*>(a0);
    u32 l0;
    l0 = 0;
    if (!self->field_398) {
        bool r0 = Unk_14b8430(Unk_14b8430_Tag(), self->field_88, &l0);
        Unk_67d080(static_cast<Unk_23a0ed0*>(self->field_388), l0,
                   reinterpret_cast<Unk_239a418*>(self->field_390));
        if (!r0) {
            self->field_398 = false;
            return;
        }
    }
    void* r1 = Unk_685270(self->field_c0, const_cast<char*>("T_name_00"));
    if (r1 != nullptr) {
        Unk_130ada0_call(r1, Unk_67bdb0_getField58(static_cast<const Unk_67bdb0*>(self->field_390)),
                         0xa, 0);
    }
    Unk_14a94a0(self, 4, 1.0f, false, true);
    self->field_398 = false;
}

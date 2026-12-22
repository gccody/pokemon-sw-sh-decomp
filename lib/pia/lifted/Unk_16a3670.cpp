// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_174de50;
struct Unk_16a3670_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x10];
    u64 field_58;
    s32 field_60;
    u8 _64[0x14];
    u8 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16a3670_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a3670_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a3670_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a3670_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16a3670_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16a3670_Self, field_78, 0x78);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_174de50_Result {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_1655080;
struct Unk_16a3a80_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x8];
    Unk_1655080* field_68;
    Unk_1655080* field_70;
    bool field_78;
};
PKMN_OFFSET_ASSERT(Unk_16a3a80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16a3a80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16a3a80_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16a3a80_Self, field_78, 0x78);
struct Unk_1655080 {
    void Unk_16551b0(nn::pia::Unk_165e060);
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_0, 0x0);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u64* Unk_165c6b0();
void Unk_16a3720(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;
extern void* Unk_27fc2d8;

// 0x71016a3670
u64 Unk_16a3670(void* a0) {
    Unk_16a3670_Self* self = static_cast<Unk_16a3670_Self*>(a0);
    u8 v0 = self->field_78;
    if (v0 != 0) {
        Unk_27fa890_Data_0* p0 = Unk_27fa890;
        u64 v1 = self->field_58;
        u64 v2 = p0->field_30;
        if (v1 > v2) {
            void* p1 = Unk_27fc2d8;
            u64 v3 = Unk_174de50_get(static_cast<const Unk_174de50*>(p1))->field_98;
            if (v3 != 0) {
                return 5;
            }
        } else {
            s32 v4 = self->field_60;
            u64 v5 = *Unk_165c6b0();
            u64 v6 = p0->field_30;
            self->field_58 = v6 + v5 * v4;
        }
        self->field_78 = 0;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a3720));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("LeaveMeshJob::StartDisconnectStations");
    return 0;
}

// 0x71016a3a80
void Unk_16a3a80(void* a0) {
    Unk_16a3a80_Self* self = static_cast<Unk_16a3a80_Self*>(a0);
    Unk_1655080* p0 = self->field_68;
    self->field_78 = false;
    self->field_58 = 0;
    if (p0 != nullptr) {
        if (p0->field_0 == 1) {
            p0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        }
        self->field_68 = nullptr;
    }
    Unk_1655080* p1 = self->field_70;
    if (p1 == nullptr) {
        return;
    }
    if (p1->field_0 == 1) {
        p1->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    }
    self->field_70 = nullptr;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655080;
struct Unk_1710160_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    Unk_1655080* field_60;
    u32 field_68;
    u8 field_6c[0x2c];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1710160_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1710160_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1710160_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1710160_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1710160_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1710160_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_1710160_Self, field_98, 0x98);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
u32 Unk_172be20(void*);
template <class T>
bool Unk_16df700_Check(void*);
struct Unk_16e01b0;
void Unk_17314d0(void*);
extern void* Unk_27fc0a8;

// 0x7101710160
u64 Unk_1710160(void* a0) {
    Unk_1710160_Self* self = static_cast<Unk_1710160_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_60->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
        self->field_60 = nullptr;
        return 1;
    case 6:
        self->field_60->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
        self->field_60 = nullptr;
        return 1;
    case 7:
        self->field_60->Unk_1655220(nn::pia::Unk_165e060Value<0xc420>());
        self->field_60 = nullptr;
        return 1;
    case 8:
        self->field_60->Unk_1655220(nn::pia::Unk_165e060Value<0xc421>());
        self->field_60 = nullptr;
        return 1;
    default: {
        Unk_1655080* p0 = self->field_60;
        if (p0 != nullptr && p0->field_28 != 0) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
            self->field_60 = nullptr;
            return 1;
        }
        if (Unk_16df700_Check<Unk_16e01b0>(self->field_98)) {
            u32 v0 = self->field_68;
            if (v0 == 3) {
                self->field_60->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c));
                self->field_60 = nullptr;
                return 1;
            }
            if (v0 == 2) {
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17314d0));
                self->field_38 = 0;
                self->field_40 = "GenerateMatchmakeSystemPasswordJob::CompleteProcess";
                return 0;
            }
        }
        return 5;
    }
    }
}

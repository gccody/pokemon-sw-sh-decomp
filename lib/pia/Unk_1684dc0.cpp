// Scope: common
#include <types.h>
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_165e060.h>
struct Unk_1655330;
struct Unk_165c600;
struct Unk_168ab60;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_1684dc0_Self_60;
struct Unk_1684dc0_Self_78;
struct Unk_1684dc0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    Unk_1684dc0_Self_60* field_60;
    u8 _68[0x8];
    u8 field_70[0x8];
    Unk_1684dc0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1684dc0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1684dc0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1684dc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1684dc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1684dc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1684dc0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1684dc0_Self, field_78, 0x78);
struct Unk_1684dc0_Self_60 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1684dc0_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1684dc0_Self_60, field_4, 0x4);
struct Unk_1684dc0_Self_78 {
    u64 _0[0x54];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1684dc0_Self_78, field_2a0, 0x2a0);
void Unk_1655330_set(Unk_1655330*);
void Unk_168ab60_call(Unk_168ab60*);
void Unk_1653bb0_update(void*, void*);
void Unk_168b150(void*);
void Unk_165c600_call(Unk_165c600*);
void Unk_168ad20(void*);

// 0x7101684dc0
u64 Unk_1684dc0(void* a0) {
    Unk_1684dc0_Self* self = static_cast<Unk_1684dc0_Self*>(a0);
    Unk_1655080* p0 = self->field_58;
    Unk_1684dc0_Self_60* p1 = self->field_60;
    u8 v0 = p0->field_28;
    u32 v1 = p1->field_0;
    if (v0 != 0) {
        if (v1 == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(p1));
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ab60_call)), "LdnHostMigrationJob::WaitForCancel");
        return 0;
    }
    switch (v1) {
    case 2:
        break;
    case 3:
        p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(p1->field_4));
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    case 4:
        p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(p1->field_4));
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    case 1:
        return 5;
    default:
        p0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
        self->field_58 = nullptr;
        Unk_168ad20(self);
        return 1;
    }
    Unk_1653bb0_update(self->field_78->field_2a0, Unk_Temporary(nn::pia::Unk_1653bb0_flags(0x10)));
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168b150)), "LocalHostMigrationJob::WaitUntilAllClientsConnection");
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(self->field_70));
    return 0;
}

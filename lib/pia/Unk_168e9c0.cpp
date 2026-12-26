// Scope: common
// The start of nn::pia::local::LocalMatchJoinSessionJob (lib/pia/common/Unk_168ef00.h).
#include <types.h>

#include "pia/common/Unk_165e060.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

// A text.
struct Unk_23a2c98 {
    Unk_165e060 vf2(const Unk_23a2c98* other);  // copies it
};

struct Unk_1723380;
// The session that was found.
struct Unk_168e9c0_Session {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u16 vf6();
};
// What the job is started with.
struct Unk_168e9c0_Setting {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_168e9c0_Session* vf2() const;
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u64 vf9() const;

    u8 _8[0xe];
    u8 field_16;
};
PKMN_OFFSET_ASSERT(Unk_168e9c0_Setting, field_16, 0x16);

struct Unk_168e9c0_Network {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34();
    virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41();
    virtual Unk_165e060 vf42(Unk_168e9c0_Session* session, u64 arg2, u8 arg3, u32 hash);
};

struct Unk_27fc0a8_type {
    u8 _0[0x162];
    u8 field_162;
    u8 _163[5];
    Unk_168e9c0_Network* field_168[3];
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_type, field_168, 0x168);
extern Unk_27fc0a8_type* Unk_27fc0a8;

struct Unk_168e9c0_Owner {
    struct Data {
        void Unk_SetKey(const Unk_23a2c98* key) { field_380.vf2(key); }

        u8 _0[0x380];
        Unk_23a2c98 field_380;
    };

    u8 _0[0x18];
    Data* field_18;
};
struct Unk_168e9c0_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xf0];
    Unk_168e9c0_Network* field_138;
    Unk_168e9c0_Owner* field_140;
};
PKMN_OFFSET_ASSERT(Unk_168e9c0_Self, field_140, 0x140);

template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}

struct Unk_165be70;
struct Unk_165be80;
struct Unk_168c030;
const u8* Unk_165be70_get(const Unk_165be70*);
u32 Unk_165be80_get(const Unk_165be80*);
const void* Unk_168c030_get(const Unk_168c030*);
void Unk_168eb90(void*);
u32 Unk_1716400(const u8* data, u32 size);
void Unk_172e150(Unk_27fc0a8_type* self, u16 value);

static inline const Unk_23a2c98* Unk_GetKey(const Unk_168e9c0_Setting* setting) {
    return static_cast<const Unk_23a2c98*>(Unk_168c030_get(reinterpret_cast<const Unk_168c030*>(setting)));
}

static inline Unk_165e060 Unk_Join(Unk_168e9c0_Self* self, const Unk_168e9c0_Setting* setting) {
    self->field_140->field_18->Unk_SetKey(Unk_GetKey(setting));
    const u16 count = setting->vf2()->vf6();
    Unk_172e150(Unk_27fc0a8, count);
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168eb90)),
                "LocalMatchJoinSessionJob::JoinMatchmakeSession");
    return Unk_165e060Value<0>();
}

// 0x710168e9c0
Unk_165e060 Unk_168e9c0(void* a0, const void* a1) {
    auto* self = static_cast<Unk_168e9c0_Self*>(a0);
    auto* setting = static_cast<const Unk_168e9c0_Setting*>(a1);
    self->field_138 = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
    if (self->field_138 == nullptr) return Unk_165e060Value<0x10c08>();
    if (setting == nullptr || setting->vf2() == nullptr) return Unk_165e060Value<0x10c07>();
    const u8* key = Unk_165be70_get(reinterpret_cast<const Unk_165be70*>(Unk_GetKey(setting)));
    const u32 hash = Unk_1716400(key, Unk_165be80_get(reinterpret_cast<const Unk_165be80*>(Unk_GetKey(setting))));
    Unk_165e060 result = self->field_138->vf42(setting->vf2(), setting->vf9(), setting->field_16, hash);
    if (result.m_Value != 0) return result;
    return Unk_Join(self, setting);
}

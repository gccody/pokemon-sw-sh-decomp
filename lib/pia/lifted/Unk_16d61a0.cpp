// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16c6880;
template <typename T>
inline bool Unk_IsPast(const T* clock, const u64& time) {
    return time < clock->field_30;
}
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_16d61a0_Local30;
struct Unk_27fb310_Data_0_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    virtual Unk_16d61a0_Local30 vf9();
};
struct Unk_16d61a0_Self_58;
struct Unk_16d61a0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_16d61a0_Self_58* field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_16d61a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d61a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16d61a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16d61a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16d61a0_Self, field_60, 0x60);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_27fb310_Data_0 {
    u64 _0[0x11];
    Unk_27fb310_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_88, 0x88);
struct Unk_16d61a0_Local30 {
    Unk_16d61a0_Local30() {}
    Unk_16d61a0_Local30(const Unk_16d61a0_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16d61a0_Local30, field_0, 0x0);
struct Unk_16d61a0_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16d61a0_Self_58, field_28, 0x28);
bool Unk_16c6880_get(const Unk_16c6880*);
void Unk_16d6050(void*);
void Unk_16d6290(void*);
extern Unk_27fb310_Data_0* Unk_27fb310;
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x71016d61a0
u64 Unk_16d61a0(void* a0) {
    Unk_16d61a0_Local30 l0;
    Unk_16d61a0_Self* self = static_cast<Unk_16d61a0_Self*>(a0);
    u32 v0;
    if (!Unk_16c6880_get(reinterpret_cast<const Unk_16c6880*>(Unk_27fb310)) || Unk_IsPast(Unk_27fa890, self->field_60)) {
        v0 = 5;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d6050)), "NexNatServerAddressResolveJob::StepComplete");
    } else {
        if (!Unk_27fb310->field_88->vf8()) {
            return 5;
        }
        new (&l0) Unk_16d61a0_Local30(Unk_27fb310->field_88->vf9());
        if (l0.field_0 != 0) {
            v0 = 5;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d6050)), "NexNatServerAddressResolveJob::StepComplete");
        } else {
            Unk_16d61a0_Self_58* p1 = self->field_58;
            if (p1 != nullptr && p1->field_28 == 0) {
                v0 = 7;
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d6290)), "NexNatServerAddressResolveJob::StepResolveRelayServerSetting");
            } else {
                v0 = 5;
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d6050)), "NexNatServerAddressResolveJob::StepComplete");
            }
        }
    }
    return v0;
}

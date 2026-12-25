// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a7a50;
struct Unk_16a7ea0;
struct Unk_16a7ec0;
template <typename T>
inline bool Unk_IsBefore(const T* clock, const u64& time) {
    return time > clock->field_30;
}
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_16bb6f0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
    u8 _60[0x88];
    u32 field_e8;
    u8 _ec[0x4];
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_16bb6f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16bb6f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16bb6f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16bb6f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16bb6f0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16bb6f0_Self, field_f0, 0xf0);
struct Unk_16bb6f0_Local50 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16bb6f0_Local50, field_0, 0x0);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_27fb2d8_Data_0_8;
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x1];
    Unk_27fb2d8_Data_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_8, 0x8);
struct Unk_27fb2d8_Data_0_8 {
    u32 _0[0x27];
    u8 field_9c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_8, field_9c, 0x9c);
u32 Unk_16a7ea0_get(const Unk_16a7ea0*);
u8 Unk_16a7a50_get(const Unk_16a7a50*);
void Unk_16baaf0(void*);
bool Unk_16aee10(void*, u8, u32, u32, void*, u32);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
void Unk_16bb830(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;

// 0x71016bb6f0
u64 Unk_16bb6f0(void* a0) {
    Unk_16bb6f0_Self* self = static_cast<Unk_16bb6f0_Self*>(a0);
    if (Unk_IsBefore(Unk_27fa890, self->field_58)) {
        u32 r0 = Unk_16a7ea0_get(reinterpret_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
        u8 r1 = Unk_16a7a50_get(reinterpret_cast<const Unk_16a7a50*>(Unk_27fb2d8));
        if (!(static_cast<u8>(r1 | r0) < 0x20)) {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16baaf0)), "ProcessUpdateMeshJob::UpdateFailed");
            return 0;
        }
        Unk_16bb6f0_Local50 l0;
        {
            l0.field_0 = 0;
            u32 v0 = self->field_f0;
            u32 v1 = self->field_e8 + 1;
            if (Unk_16aee10(Unk_16a7ec0_get(reinterpret_cast<const Unk_16a7ec0*>(Unk_27fb2d8)), static_cast<u8>(r1), v0, v1, &l0, 0)) {
                self->field_e8 = v1;
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16bb830)), "ProcessUpdateMeshJob::StartRelayConnection");
            }
        }
        return 5;
    }
    *reinterpret_cast<nn::pia::Unk_165e060*>(Unk_27fb2d8->field_8->field_9c) = nn::pia::Unk_165e060Value<0x6c0e>();
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16baaf0)), "ProcessUpdateMeshJob::UpdateFailed");
    return 0;
}

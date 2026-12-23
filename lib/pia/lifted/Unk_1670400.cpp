// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1667420;
struct Unk_16a8390;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_1670400_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xc8];
    u32 field_110;
    u8 _114[0x4];
    u8 field_118[0x98];
    u64 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_1670400_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1670400_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1670400_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1670400_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1670400_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1670400_Self, field_1b0, 0x1b0);
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_1670400_Local40_ {
    Unk_1670400_Local40_() {}
    Unk_1670400_Local40_(const Unk_1670400_Local40_&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1670400_Local40_, field_0, 0x0);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390*);
void Unk_16b62b0(void*);
Unk_1670400_Local40_ Unk_16668d0(void*, void*, u32);
u32 Unk_1667420_get(const Unk_1667420*);
void Unk_1670540(void*);
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x7101670400
u64 Unk_1670400(void* a0) {
    Unk_1670400_Self* self = static_cast<Unk_1670400_Self*>(a0);
    self->field_110 = 9;
    {
        nn::pia::Unk_165e060 l0 = Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
        if (l0 == nn::pia::Unk_165e060Value<0x6c50>()) {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "ProcessHostMigrationJob::HostMigrationFailure");
            return 0;
        }
    }
    if (Unk_27fa890->field_30 >= self->field_1b0) {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        void* p1 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
        reinterpret_cast<Unk_1655080*>(self->field_118)->Unk_1655110();
        Unk_1670400_Local40_ l1 = Unk_16668d0(p1, reinterpret_cast<Unk_1655080*>(self->field_118), Unk_1667420_get(static_cast<const Unk_1667420*>(p1)));
        u32 v0 = l1.field_0;
        if (v0 != 0) {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "LanProcessHostMigrationJob::HostMigrationFailure");
        } else {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1670540)), "LanProcessHostMigrationJob::LanWaitMatchMakingClientHostLastConfirmation");
        }
    }
    return 5;
}

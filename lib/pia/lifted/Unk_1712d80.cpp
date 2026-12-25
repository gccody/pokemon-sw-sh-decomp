// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a8390;
namespace nn { namespace nex { struct MatchmakeSession; } }
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_1712d80_Self_118;
struct Unk_1712d80_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xc8];
    u32 field_110;
    u8 _114[0x4];
    Unk_1712d80_Self_118* field_118;
};
PKMN_OFFSET_ASSERT(Unk_1712d80_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1712d80_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1712d80_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1712d80_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1712d80_Self, field_118, 0x118);
struct Unk_27fb310_Data_0 {
    u64 _0[0xb];
    u32 field_58;
    u8 _5c[0xc];
    void* field_68;
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_70, 0x70);
struct Unk_1712d80_Self_118 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1712d80_Self_118, field_14, 0x14);
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390*);
void Unk_16b62b0(void*);
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);
void Unk_15a5450(nn::nex::MatchmakeSession*);
bool Unk_159f0d0(void*, void*, u32, u64);
void Unk_1712ee0(void*);
void Unk_16b66d0(void*);
extern void* Unk_27fb2d8;
extern Unk_27fb310_Data_0* Unk_27fb310;
extern u64 Unk_27fc0a8;

// 0x7101712d80
u64 Unk_1712d80(void* a0) {
    Unk_1712d80_Self* self = static_cast<Unk_1712d80_Self*>(a0);
    self->field_110 = 9;
    nn::pia::Unk_165e060 l0 = Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    u64 v0;
    if (l0 == nn::pia::Unk_165e060Value<0x6c50>()) {
        v0 = 0;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "ProcessHostMigrationJob::HostMigrationFailure");
    } else {
        Unk_27fb310_Data_0* p1 = Unk_27fb310;
        u32 v1 = p1->field_58;
        if (v1 != 0) {
            if (Unk_27fc0a8 != 0) {
                Unk_1712d80_Self_118* p2 = self->field_118;
                void* p3 = p1->field_68;
                void* p4 = p1->field_70;
                if (p2->field_14 == 1) {
                    Unk_15c90e0(p2);
                }
                Unk_15c9c60(self->field_118);
                Unk_15a5450(static_cast<nn::nex::MatchmakeSession*>(p4));
                if (Unk_159f0d0(p3, self->field_118, v1, reinterpret_cast<u64>(p4))) {
                    v0 = 5;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1712ee0)), "NexProcessHostMigrationJob::WaitUpdateSessionOpenStatus");
                } else {
                    v0 = 0;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "NexProcessHostMigrationJob::HostMigrationFailure");
                }
            } else {
                v0 = 0;
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b66d0)), "NexProcessHostMigrationJob::HostMigrationSuccess");
            }
        } else {
            v0 = 0;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "NexProcessHostMigrationJob::HostMigrationFailure");
        }
    }
    return v0;
}

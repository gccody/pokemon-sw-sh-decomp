// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a6bd0;
struct Unk_16a7890;
struct Unk_16a7b10;
struct Unk_1736d20;
struct Unk_1736d40;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_16d8670_Self_58;
struct Unk_16d8670_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_16d8670_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_16d8670_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d8670_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16d8670_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16d8670_Self, field_58, 0x58);
struct Unk_16d8670_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16d8670_Self_58, field_28, 0x28);
void* Unk_16a7890_get(const Unk_16a7890*);
void Unk_1736d20_set(Unk_1736d20*);
bool Unk_16a6bd0_get(const Unk_16a6bd0*);
bool Unk_16a7b10_check(const Unk_16a7b10*);
void Unk_16a1930(void*);
void Unk_16a1b30(void*);
bool Unk_169f7e0(void*);
bool Unk_169fce0(void*);
bool Unk_1736d40_check(const Unk_1736d40*);
void Unk_16d87c0(void*);
void Unk_16d8940(void*);
extern void* Unk_27fb2d8;

// 0x71016d8670
u64 Unk_16d8670(void* a0) {
    Unk_16d8670_Self* self = static_cast<Unk_16d8670_Self*>(a0);
    void* r0 = Unk_16a7890_get(static_cast<const Unk_16a7890*>(Unk_27fb2d8));
    Unk_16d8670_Self_58* p0 = self->field_58;
    if (p0 != nullptr && p0->field_28 != 0) {
        Unk_1736d20_set(static_cast<Unk_1736d20*>(r0));
        bool r1 = Unk_16a6bd0_get(static_cast<const Unk_16a6bd0*>(Unk_27fb2d8));
        if (r1 && Unk_16a7b10_check(static_cast<const Unk_16a7b10*>(Unk_27fb2d8))) {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1930)), "NexJoinMeshJob::LeaveMeshWithHostMigration");
        } else {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1b30)), "NexJoinMeshJob::LeaveMesh");
        }
    } else {
        bool r2 = Unk_169f7e0(self);
        if (r2 || (!Unk_16a6bd0_get(static_cast<const Unk_16a6bd0*>(Unk_27fb2d8)) && Unk_169fce0(self))) {
            Unk_1736d20_set(static_cast<Unk_1736d20*>(r0));
            return 1;
        }
        if (!Unk_1736d40_check(static_cast<const Unk_1736d40*>(r0))) {
            return 5;
        }
        if (Unk_16a6bd0_get(static_cast<const Unk_16a6bd0*>(Unk_27fb2d8))) {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d87c0)), "NexJoinMeshJob::WaitCheckHostConnection");
        } else {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d8940)), "NexJoinMeshJob::WaitCheckKickoutJob");
        }
    }
    return 0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a6bd0;
struct Unk_16a7a50;
struct Unk_16a7b10;
struct Unk_16a8300;
struct Unk_16a8310;
struct Unk_174de50;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
};
struct Unk_16d87c0_Result3;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_16d87c0_Result3* vf9(u32);
};
struct Unk_16d87c0_Self_58;
struct Unk_16d87c0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_16d87c0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_16d87c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d87c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16d87c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16d87c0_Self, field_58, 0x58);
struct Unk_16d87c0_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16d87c0_Self_58, field_28, 0x28);
struct Unk_16a8300_Result {
    u32 _0[0x21];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_16a8300_Result, field_84, 0x84);
struct Unk_16d87c0_Result3 {
    u64 _0[0x9];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_16d87c0_Result3, field_48, 0x48);
bool Unk_16a6bd0_get(const Unk_16a6bd0*);
bool Unk_16a7b10_check(const Unk_16a7b10*);
void Unk_16a1930(void*);
void Unk_16a1b30(void*);
bool Unk_169f7e0(void*);
Unk_16a8300_Result* Unk_16a8300_get(const Unk_16a8300*);
nn::pia::common::Unk_1655760* Unk_16a8310_get(const Unk_16a8310*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u32 Unk_16a7a50_get(const Unk_16a7a50*);
void Unk_16a1380(void*);
extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;

// 0x71016d87c0
u64 Unk_16d87c0(void* a0) {
    Unk_16d87c0_Self* self = static_cast<Unk_16d87c0_Self*>(a0);
    Unk_16d87c0_Self_58* p0 = self->field_58;
    if (p0 != nullptr && p0->field_28 != 0) {
        bool r0 = Unk_16a6bd0_get(static_cast<const Unk_16a6bd0*>(Unk_27fb2d8));
        if (r0 && Unk_16a7b10_check(static_cast<const Unk_16a7b10*>(Unk_27fb2d8))) {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1930)), "NexJoinMeshJob::LeaveMeshWithHostMigration");
        } else {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1b30)), "NexJoinMeshJob::LeaveMesh");
        }
    } else {
        if (Unk_169f7e0(self)) {
            return 1;
        }
        if (Unk_16a8300_get(static_cast<const Unk_16a8300*>(Unk_27fb2d8))->field_84 != 0) {
            return 5;
        }
        if (Unk_16a8310_get(static_cast<const Unk_16a8310*>(Unk_27fb2d8))->Unk_16559c0()) {
            return 5;
        }
        Unk_174de50_Result* r1 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_16d87c0_Result3* r2 = r1->vf9(Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8)));
        if (r2 == nullptr) {
            return 5;
        }
        if (r2->field_48 != 5) {
            return 5;
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1380)), "NexJoinMeshJob::CompleteProcess");
    }
    return 0;
}

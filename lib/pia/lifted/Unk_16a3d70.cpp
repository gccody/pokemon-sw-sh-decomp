// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_174de50;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct Unk_174de50_Result_20_Links {
    Unk_174de50_Result_20_Links* field_0;
    Unk_174de50_Result_20_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_174de50_Result_20_Links, 0x10);
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_16a3d70_Local70_ {
    Unk_16a3d70_Local70_() {}
    Unk_16a3d70_Local70_(const Unk_16a3d70_Local70_&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16a3d70_Local70_, field_0, 0x0);
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
};
struct Unk_16a3d70_Local70 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16a3d70_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16a3d70_Local70, field_8, 0x8);
struct Unk_16a3d70_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_16a3d70_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a3d70_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a3d70_Self, field_40, 0x40);
struct Unk_174de50_Result_98;
struct Unk_174de50_Result {
    u64 _0[0x3];
    Unk_174de50_Result_20_Links field_18;
    u8 _28[0x70];
    Unk_174de50_Result_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_174de50_Result_20 {
    Unk_174de50_Result_20_Links field_0;
    Unk_174de50_Result_98* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_10, 0x10);
struct Unk_174de50_Result_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
    u8 _8[0x30];
    u8 field_38;
    u8 _39[0x6f];
    nn::pia::common::Unk_1655760* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_a8, 0xa8);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
bool Unk_16a5480(void*, u32);
void Unk_16a54e0(void*, u32);
Unk_16a3d70_Local70_ Unk_16a1f80(void*, u64);
void Unk_16a42b0(void*);
void Unk_16a40f0(void*);
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;

// 0x71016a3d70
u64 Unk_16a3d70(void* a0) {
    Unk_16a3d70_Self* self = static_cast<Unk_16a3d70_Self*>(a0);
    Unk_174de50_Result_98* p0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98;
    if (p0 != nullptr) {
        Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_174de50_Result_20* p1 = reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18.field_8);
        if (&p1->field_0 != &r0->field_18) {
            Unk_174de50_Result_20* p2 = p1;
            for (;;) {
                Unk_174de50_Result_98* p3 = p2->field_10;
                if (p3 != p0) {
                    if (Unk_16a5480(Unk_27fb2d8, p3->field_38)) {
                        Unk_16a54e0(Unk_27fb2d8, p2->field_10->field_38);
                    }
                    Unk_174de50_Result_98* p4 = p2->field_10;
                    nn::pia::common::Unk_1655760* p5 = p4->field_a8;
                    if (p5 != nullptr) {
                        Unk_16a3d70_Local70_ l0 = Unk_16a1f80(p5, reinterpret_cast<u64>(p4));
                        if (l0.field_0 == 0) {
                            p5->Unk_1655850(false);
                            Unk_174de50_Result_20* p6 = reinterpret_cast<Unk_174de50_Result_20*>(p2->field_0.field_8);
                            if (&p6->field_0 == &r0->field_18) {
                                break;
                            }
                            p2 = p6;
                            continue;
                        }
                    }
                    Unk_174de50_Result_98* p7 = p2->field_10;
                    Unk_16a3d70_Local70 l1;
                    l1.field_0 = 0x80000000000;
                    l1.field_8 = 0;
                    p7->vf3(&l1);
                }
                Unk_174de50_Result_20* p8 = reinterpret_cast<Unk_174de50_Result_20*>(p2->field_0.field_8);
                if (&p8->field_0 == &r0->field_18) {
                    break;
                }
                p2 = p8;
            }
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a42b0)), "LeaveWithHostMigrationJob::WaitDisconnectStations");
        } else {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a42b0)), "LeaveWithHostMigrationJob::WaitDisconnectStations");
        }
    } else {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a40f0)), "LeaveWithHostMigrationJob::CleanupMesh");
    }
    return 0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a7a50;
struct Unk_16a7ec0;
struct Unk_16a8390;
struct Unk_174de50;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct Unk_174de50_Result_20_Links {
    Unk_174de50_Result_20_Links* field_0;
    Unk_174de50_Result_20_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_174de50_Result_20_Links, 0x10);
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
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
struct Unk_16a3720_Local70_ {
    Unk_16a3720_Local70_() {}
    Unk_16a3720_Local70_(const Unk_16a3720_Local70_&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16a3720_Local70_, field_0, 0x0);
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
};
struct Unk_16a3720_Local70 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16a3720_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16a3720_Local70, field_8, 0x8);
struct Unk_16a3720_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_16a3720_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a3720_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a3720_Self, field_40, 0x40);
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
struct Unk_16b5660_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_16b5660_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b5660_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b5660_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16b5660_Self, field_58, 0x58);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16b6b30_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual bool vf16();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
    u8 _60[0x25];
    u8 field_85;
    u8 _86[0xa];
    u8 field_90;
    u8 _91[0x30];
    u8 field_c1;
    bool field_c2;
    u8 _c3[0x4d];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_16b6b30_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b6b30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b6b30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16b6b30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16b6b30_Self, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_16b6b30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16b6b30_Self, field_c1, 0xc1);
PKMN_OFFSET_ASSERT(Unk_16b6b30_Self, field_c2, 0xc2);
PKMN_OFFSET_ASSERT(Unk_16b6b30_Self, field_110, 0x110);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
bool Unk_16a5480(void*, u32);
void Unk_16a54e0(void*, u32);
Unk_16a3720_Local70_ Unk_16a1f80(void*, u64);
void Unk_16a39c0(void*);
void Unk_16a3880(void*);
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;
u32 Unk_16a7a50_get(const Unk_16a7a50*);
bool Unk_16ae5f0(void*, u32);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
void Unk_16b56f0(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390*);
void Unk_16b62b0(void*);
void Unk_16b66d0(void*);

// 0x71016a3720
u64 Unk_16a3720(void* a0) {
    Unk_16a3720_Self* self = static_cast<Unk_16a3720_Self*>(a0);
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
                        Unk_16a3720_Local70_ l0 = Unk_16a1f80(p5, reinterpret_cast<u64>(p4));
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
                    Unk_16a3720_Local70 l1;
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
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a39c0)), "LeaveMeshJob::WaitLeavingProcess");
        } else {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a39c0)), "LeaveMeshJob::WaitLeavingProcess");
        }
    } else {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a3880)), "LeaveMeshJob::LeaveSuccess");
    }
    return 0;
}

// 0x71016b5660
u32 Unk_16b5660(void* a0) {
    Unk_16b5660_Self* self = static_cast<Unk_16b5660_Self*>(a0);
    u32 r0 = Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8));
    u32 v0 = Unk_Flag<0, 0xff>(r0);
    if (v0 <= 0x1f && !Unk_16ae5f0(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)), r0) && Unk_IsBefore(Unk_27fa890, self->field_58)) {
        return 5;
    }
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b56f0)), "ProcessDestroyMeshJob::CleanupMesh");
    return 5;
}

// 0x71016b6b30
u64 Unk_16b6b30(void* a0) {
    Unk_16b6b30_Self* self = static_cast<Unk_16b6b30_Self*>(a0);
    self->field_110 = 0xc;
    nn::pia::Unk_165e060 l0 = Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    if (l0 == nn::pia::Unk_165e060Value<0x6c50>()) {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "ProcessHostMigrationJob::HostMigrationFailure");
    } else {
        if (self->field_c1 == 0) {
            if (Unk_IsBefore(Unk_27fa890, self->field_58) && self->field_85 == 0 && Unk_16a5480(Unk_27fb2d8, self->field_90)) {
                return 5;
            }
            if (!self->vf16()) {
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "ProcessHostMigrationJob::HostMigrationFailure");
            }
            self->field_85 = 0;
            return 0;
        }
        self->field_c2 = false;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b66d0)), "ProcessHostMigrationJob::HostMigrationSuccess");
    }
    return 0;
}

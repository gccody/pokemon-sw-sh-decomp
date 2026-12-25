// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16b5780;
struct Unk_16b6db0;
struct Unk_174de50;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace mesh { struct CreateMeshJob; } } }
namespace nn { namespace pia { namespace mesh { struct LeaveWithHostMigrationJob; } } }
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
struct Unk_16a3220_Self {
    u64 _0[0xb];
    u8 field_58;
    u8 _59[0x7];
    u8 field_60;
    u8 _61[0x7];
    u8 field_68;
    u8 _69[0x7];
    u8 field_70;
    u8 _71[0x7];
    u8 field_78;
    u8 _79[0x7];
    u8 field_80;
    u8 _81[0x7];
    u8 field_88;
    u8 _89[0x7];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0x7];
    u8 field_a0;
    u8 _a1[0x7];
    u8 field_a8;
    u8 _a9[0x7];
    u8 field_b0;
    u8 _b1[0x7];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0x7];
    u8 field_c8;
    u8 _c9[0x7];
    u8 field_d0;
    u8 _d1[0x7];
    u8 field_d8;
    u8 _d9[0x7];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0x7];
    u8 field_f0;
    u8 _f1[0x7];
    u8 field_f8;
    u8 _f9[0x7];
    u8 field_100;
    u8 _101[0x7];
    u8 field_108;
    u8 _109[0x7];
    u8 field_110;
    u8 _111[0x7];
    u8 field_118;
    u8 _119[0x7];
    u8 field_120;
    u8 _121[0x7];
    u8 field_128;
    u8 _129[0x7];
    u8 field_130;
    u8 _131[0x7];
    u8 field_138;
    u8 _139[0x7];
    u8 field_140;
    u8 _141[0x7];
    u8 field_148;
    u8 _149[0x7];
    u8 field_150;
};
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_16a3220_Self, field_150, 0x150);
struct nn::pia::mesh::CreateMeshJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    void Unk_169c880();
};
struct Unk_16a5820_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct Unk_16a5820_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct Unk_16a5820_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct Unk_16a5820_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct Unk_16a5820_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct Unk_16a5820_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct Unk_16a5820_Self_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct nn::pia::mesh::LeaveWithHostMigrationJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    void Unk_16a43d0();
};
struct Unk_16a5820_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct Unk_16a5820_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_16a5820_Self {
    nn::pia::mesh::CreateMeshJob* field_0;
    Unk_16a5820_Self_8* field_8;
    Unk_16a5820_Self_10* field_10;
    Unk_16a5820_Self_18* field_18;
    Unk_16a5820_Self_20* field_20;
    Unk_16a5820_Self_28* field_28;
    Unk_16a5820_Self_30* field_30;
    Unk_16a5820_Self_38* field_38;
    nn::pia::mesh::LeaveWithHostMigrationJob* field_40;
    Unk_16a5820_Self_48* field_48;
    Unk_16a5820_Self_50* field_50;
    u8 _58[0x90];
    u8 field_e8[0x30];
    u32 field_118;
};
PKMN_OFFSET_ASSERT(Unk_16a5820_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16a5820_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16a5820_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16a5820_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16a5820_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16a5820_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16a5820_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a5820_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a5820_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a5820_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16a5820_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16a5820_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16a5820_Self, field_118, 0x118);
struct Unk_174de50_Result_20 {
    Unk_174de50_Result_20_Links field_0;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_10, 0x10);
struct Unk_174de50_Result {
    u64 _0[0x3];
    Unk_174de50_Result_20_Links field_18;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_18, 0x18);
struct Unk_27fb2d8_Data_0_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0xec];
    u8 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_20, field_f4, 0xf4);
struct Unk_27fb2d8_Data_0_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0x7c];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_38, field_84, 0x84);
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u32 Unk_1655950();
    bool Unk_16559c0();
};
struct Unk_16b54b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
    s32 field_60;
    u8 field_64;
};
PKMN_OFFSET_ASSERT(Unk_16b54b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b54b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b54b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16b54b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16b54b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16b54b0_Self, field_64, 0x64);
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x1];
    nn::pia::common::Unk_1655760* field_8;
    nn::pia::common::Unk_1655760* field_10;
    u8 _18[0x8];
    Unk_27fb2d8_Data_0_20* field_20;
    u8 _28[0x10];
    Unk_27fb2d8_Data_0_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_38, 0x38);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
void Unk_16a1c50(void*, nn::pia::Unk_165e060);
void Unk_16a3a80(void*);
void Unk_16b8790(void*);
struct Unk_16bcaa0_Job;
void Unk_16bcaa0(Unk_16bcaa0_Job*);
void Unk_16a88f0(void*);
void Unk_16b5780_set(Unk_16b5780*);
void Unk_16b6db0_call(Unk_16b6db0*);
void Unk_16bd4a0(void*);
void Unk_16a29c0(void*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
void Unk_16aff40(void*);
extern void* Unk_27fc2d8;
u64* Unk_165c6b0();
void Unk_16a6900_call(void*, u32);
void Unk_16b5660(void*);
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x71016a3220
bool Unk_16a3220(void* a0, u8 a1) {
    Unk_16a3220_Self* self = static_cast<Unk_16a3220_Self*>(a0);
    for (u32 i = 0; i < 31; ++i) {
        if ((&self->field_58)[i * 8] == a1) {
            return true;
        }
    }
    return self->field_150 == a1;
}

// 0x71016a5820
void Unk_16a5820(void* a0) {
    Unk_16a5820_Self* self = static_cast<Unk_16a5820_Self*>(a0);
    self->field_0->Unk_169c880();
    self->field_0->vf2(0);
    Unk_16a1c50(self->field_8, nn::pia::Unk_165e060Value<0>());
    self->field_8->vf2(0);
    Unk_16a3a80(self->field_10);
    self->field_10->vf2(0);
    Unk_16b8790(self->field_18);
    self->field_18->vf2(0);
    Unk_16bcaa0(reinterpret_cast<Unk_16bcaa0_Job*>(self->field_20));
    self->field_20->vf2(0);
    Unk_16a88f0(self->field_28);
    self->field_28->vf2(0);
    Unk_16b5780_set(reinterpret_cast<Unk_16b5780*>(self->field_30));
    self->field_30->vf2(0);
    Unk_16a5820_Self_38* p0 = self->field_38;
    if (p0 != nullptr) {
        Unk_16b6db0_call(reinterpret_cast<Unk_16b6db0*>(p0));
        self->field_38->vf2(0);
    }
    nn::pia::mesh::LeaveWithHostMigrationJob* p1 = self->field_40;
    if (p1 != nullptr) {
        p1->Unk_16a43d0();
        self->field_40->vf2(0);
    }
    Unk_16a5820_Self_48* p2 = self->field_48;
    if (p2 != nullptr) {
        Unk_16bd4a0(p2);
        self->field_48->vf2(0);
    }
    Unk_16a29c0(self->field_50);
    self->field_50->vf2(0);
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_174de50_Result_20* p3 = reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18.field_8);
    Unk_174de50_Result_20* p4 = p3;
    for (;;) {
        if (&p4->field_0 == &r0->field_18) {
            break;
        }
        Unk_16aff40(p4->field_10);
        Unk_174de50_Result_20* p5 = reinterpret_cast<Unk_174de50_Result_20*>(p4->field_0.field_8);
        p4 = p5;
    }
    reinterpret_cast<Unk_1655080*>(self->field_e8)->Unk_1655110();
    self->field_118 = 0;
}

// 0x71016b54b0
bool Unk_16b54b0(void* a0) {
    Unk_16b54b0_Self* self = static_cast<Unk_16b54b0_Self*>(a0);
    if (self->field_64 == 0) {
        Unk_27fb2d8_Data_0_20* p0 = Unk_27fb2d8->field_20;
        if (p0->field_f4 != 0) {
            Unk_16bcaa0(reinterpret_cast<Unk_16bcaa0_Job*>(p0));
            p0->vf2(0);
        }
        Unk_27fb2d8_Data_0* p1 = Unk_27fb2d8;
        Unk_27fb2d8_Data_0_38* p2 = p1->field_38;
        Unk_27fb2d8_Data_0* p4;
        if (p2 != nullptr && p2->field_84 != 0) {
            Unk_16b6db0_call(reinterpret_cast<Unk_16b6db0*>(p2));
            p2->vf2(0);
            Unk_27fb2d8_Data_0* p3 = Unk_27fb2d8;
            p4 = p3;
        } else {
            p4 = p1;
        }
        nn::pia::common::Unk_1655760* p5 = p4->field_10;
        u32 r0 = p5->Unk_1655950();
        if (r0 != 4 && p5->Unk_1655950() != 1) {
            nn::pia::common::Unk_1655760* p6 = Unk_27fb2d8->field_8;
            if (p6->Unk_16559c0()) {
                Unk_16a1c50(p6, nn::pia::Unk_165e060Value<0x6439>());
                p6->vf2(1);
                self->field_64 = 1;
                return false;
            }
            Unk_27fa890_Data_0* p7 = Unk_27fa890;
            s32 v0 = self->field_60;
            u64 v1 = *Unk_165c6b0();
            u64 v2 = p7->field_30;
            self->field_64 = 1;
            self->field_58 = v2 + v1 * v0;
            Unk_16a6900_call(Unk_27fb2d8, 3);
            self->vf2(1);
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b5660)), "ProcessDestroyMeshJob::SendDestroyResponse");
            return true;
        }
    }
    return false;
}

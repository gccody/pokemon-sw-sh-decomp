// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace mesh { struct JoinMeshJob; } } }
namespace nn { namespace pia { namespace mesh { struct LeaveWithHostMigrationJob; } } }
struct Unk_1655080;
struct Unk_169e170_Self_70;
struct nn::pia::mesh::JoinMeshJob {
    ~JoinMeshJob();
    u64 _0[0xc];
    Unk_1655080* field_60;
    u8 _68[0x8];
    Unk_169e170_Self_70* field_70;
    void* field_78;
    u8 _80[0x10];
    void* field_90;
    u8 _98[0x28];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, field_70, 0x70);
PKMN_OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, field_78, 0x78);
PKMN_OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, field_90, 0x90);
PKMN_OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, field_c0, 0xc0);
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_169e170_Self_70 {
    u64* field_0;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_169e170_Self_70, field_0, 0x0);
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
};
struct Unk_245b6a8 {
    virtual ~Unk_245b6a8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_245b6a8() {}
};
struct nn::pia::mesh::LeaveWithHostMigrationJob {
    u64 CheckHostMigrationProcess();
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, field_40, 0x40);
struct Unk_27fb2d8_Data_0_38 {
    u64 _0[0x9];
    u8 field_48;
    u8 _49[0x3b];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_38, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_38, field_84, 0x84);
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x7];
    Unk_27fb2d8_Data_0_38* field_38;
    u8 _40[0x78];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_b8, 0xb8);
struct Unk_16ab2e0_Self_80;
struct Unk_16ab2e0_Self {
    u8 _0[0x7a];
    u16 field_7a;
    u8 _7c[0x4];
    Unk_16ab2e0_Self_80* field_80;
    u8 _88[0x4];
    u32 field_8c;
    void* field_90;
    u8 _98[0x4];
    u32 field_9c;
    void* field_a0;
    u8 _a8[0x2];
    u16 field_aa;
    u8 _ac[0x4];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_16ab2e0_Self, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_16ab2e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16ab2e0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_16ab2e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16ab2e0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_16ab2e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16ab2e0_Self, field_aa, 0xaa);
PKMN_OFFSET_ASSERT(Unk_16ab2e0_Self, field_b0, 0xb0);
struct Unk_16ab2e0_Self_80 {
    virtual void vf0();
    u8 _8[0x4d0];
};
void Unk_1655290(Unk_1655080*);
void Unk_1655170_update(u64);
void Unk_1716390(void*);
u64 Unk_17163e0(void*);

// 0x710169e170
nn::pia::mesh::JoinMeshJob::~JoinMeshJob() {
    new (this) Unk_245b6a8;
    Unk_1655290(field_60);
    field_60->Unk_1655110();
    Unk_1655080* p0 = field_60;
    if (p0 != nullptr) {
        Unk_1655170_update(reinterpret_cast<u64>(p0));
        Unk_1716390(p0);
    }
    Unk_169e170_Self_70* p1 = field_70;
    if (p1 != nullptr) {
        u64 v0 = Unk_17163e0(p1) >> 7;
        if (v0 != 0) {
            Unk_169e170_Self_70* p2 = p1;
            u64 v1 = 0;
            Unk_169e170_Self_70* p3 = p1;
            do {
                reinterpret_cast<void (*)(void*)>(*p2->field_0)(p3);
                v1 = v1 + 1;
                p3 = p2 + 1;
                p2 = p2 + 1;
            } while (v1 != v0);
        }
        Unk_1716390(p1);
    }
    void* p4 = field_78;
    if (p4 != nullptr) {
        Unk_17163e0(p4);
        Unk_1716390(p4);
    }
    void* p5 = field_90;
    if (p5 != nullptr) {
        Unk_17163e0(p5);
        Unk_1716390(p5);
    }
    Unk_1655170_update(reinterpret_cast<u64>(field_c0));
    reinterpret_cast<nn::pia::common::StepSequenceJob*>(this)->~StepSequenceJob();
}

// 0x71016ab2e0
void Unk_16ab2e0(void* a0) {
    Unk_16ab2e0_Self* self = static_cast<Unk_16ab2e0_Self*>(a0);
    void* p0 = self->field_90;
    if (p0 != nullptr) {
        Unk_17163e0(p0);
        Unk_1716390(p0);
        self->field_90 = nullptr;
    }
    void* p1 = self->field_a0;
    self->field_8c = 0;
    if (p1 != nullptr) {
        Unk_17163e0(p1);
        Unk_1716390(p1);
        self->field_a0 = nullptr;
    }
    Unk_16ab2e0_Self_80* p2 = self->field_80;
    self->field_9c = 0;
    if (p2 != nullptr) {
        u64 r0 = Unk_17163e0(p2);
        if (r0 >= 0x4d8) {
            Unk_16ab2e0_Self_80* p3 = p2;
            u64 v0 = 0;
            do {
                p3->vf0();
                p3 = p3 + 1;
                v0 = v0 + 1;
            } while (v0 < r0 / 1240);
        }
        Unk_1716390(p2);
        self->field_80 = nullptr;
    }
    void* p4 = self->field_b0;
    self->field_7a = 0;
    if (p4 != nullptr) {
        Unk_17163e0(p4);
        Unk_1716390(p4);
        self->field_b0 = nullptr;
    }
    self->field_aa = 0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>

struct Unk_16a7ea0;
struct Unk_16a7ec0;
struct Unk_174de50;
namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace mesh { struct JoinMeshJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct nn::pia::common::Unk_16580b0 {
    void Unk_1658120(nn::pia::common::Unk_16580b0_node*);
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void* field_0;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
struct nn::pia::Unk_1655c60 {
    ~Unk_1655c60();
};
struct Unk_169cb10_Self {
    u64 _0[0x86];
    u8 field_430[0x10];
    u32 field_440;
    u8 _444[0x4];
    u8 field_448[0x14];
    s32 field_45c;
    u8 _460[0x8a18];
    u8 field_8e78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_169cb10_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_169cb10_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_169cb10_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_169cb10_Self, field_45c, 0x45c);
PKMN_OFFSET_ASSERT(Unk_169cb10_Self, field_8e78, 0x8e78);
struct Unk_169cb80_Self {
    u64 _0[0x86];
    u8 field_430[0x10];
    u32 field_440;
    u8 _444[0x4];
    u8 field_448[0x14];
    s32 field_45c;
};
PKMN_OFFSET_ASSERT(Unk_169cb80_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_169cb80_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_169cb80_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_169cb80_Self, field_45c, 0x45c);
struct Unk_169e3e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0x28];
    Unk_Member<nn::pia::mesh::JoinMeshJob, void ()> field_30;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_169e3e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_169e3e0_Self, field_40, 0x40);
struct nn::pia::mesh::JoinMeshJob {
    void SetupLocalPlayerInfo();
    void SetupLocalStation();
};
struct Unk_169e580_Self {
    u64 _0[0x6];
    Unk_Member<nn::pia::mesh::JoinMeshJob, void ()> field_30;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_169e580_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_169e580_Self, field_40, 0x40);
struct Unk_16a3f50_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x26];
    u8 field_6e[0x20];
    u8 field_8e;
};
PKMN_OFFSET_ASSERT(Unk_16a3f50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a3f50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a3f50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a3f50_Self, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_16a3f50_Self, field_8e, 0x8e);
struct Unk_16a3fd0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u8 vf6();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x25];
    u8 field_6d;
    u8 field_6e[0x20];
    u8 field_8e;
};
PKMN_OFFSET_ASSERT(Unk_16a3fd0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a3fd0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a3fd0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a3fd0_Self, field_6d, 0x6d);
PKMN_OFFSET_ASSERT(Unk_16a3fd0_Self, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_16a3fd0_Self, field_8e, 0x8e);
struct Unk_174de50_Result_20 {
    u64 _0[0x1];
    Unk_174de50_Result_20* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_10, 0x10);
struct Unk_174de50_Result {
    u64 _0[0x3];
    u8 field_18[0x8];
    Unk_174de50_Result_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_20, 0x20);
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
};
struct Unk_16a6fb0_Self {
    u64 _0[0x2];
    nn::pia::common::Unk_1655760* field_10;
    u8 _18[0x10];
    nn::pia::common::Unk_1655760* field_28;
    u8 _30[0x10];
    nn::pia::common::Unk_1655760* field_40;
};
PKMN_OFFSET_ASSERT(Unk_16a6fb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16a6fb0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16a6fb0_Self, field_40, 0x40);
struct Unk_16a8570_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x24];
    u8 field_6c[0x20];
    u8 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_16a8570_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a8570_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a8570_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a8570_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_16a8570_Self, field_8c, 0x8c);
bool Unk_16af370(void*, void*);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
void Unk_16a41f0(void*);
void Unk_16a40f0(void*);
extern void* Unk_27fb2d8;
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
bool Unk_16a5480(void*, u32);
void Unk_16aeb30(void*, u8, u8);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
void Unk_16aff40(void*);
extern void* Unk_27fc2d8;
void Unk_16a8670(void*);
void Unk_16ae4b0(void*, u8);
void Unk_16a8780(void*);

// 0x710169cb10
void Unk_169cb10(void* a0) {
    Unk_169cb10_Self* self = static_cast<Unk_169cb10_Self*>(a0);
    while (self->field_440 != 0) {
        void* p0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_430)->field_0;
        if (p0 == nullptr) {
            break;
        }
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_430)->Unk_1658120(static_cast<nn::pia::common::Unk_16580b0_node*>(p0));
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_448)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_448)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<u8*>(p0) + self->field_45c));
        u32 v0 = self->field_440;
    }
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_8e78)->~Unk_1655c60();
}

// 0x710169cb80
void Unk_169cb80(void* a0) {
    Unk_169cb80_Self* self = static_cast<Unk_169cb80_Self*>(a0);
    for (;;) {
        if (self->field_440 == 0) {
            return;
        }
        void* p0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_430)->field_0;
        if (p0 == nullptr) {
            break;
        }
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_430)->Unk_1658120(static_cast<nn::pia::common::Unk_16580b0_node*>(p0));
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_448)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_448)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(static_cast<u8*>(p0) + self->field_45c));
        u32 v0 = self->field_440;
    }
}

// 0x710169e3e0
bool Unk_169e3e0(void* a0) {
    Unk_169e3e0_Self* self = static_cast<Unk_169e3e0_Self*>(a0);
    self->vf2(1);
    self->field_30 = &nn::pia::mesh::JoinMeshJob::SetupLocalPlayerInfo;
    self->field_40 = "JoinMeshJob::SetupLocalPlayerInfo";
    return true;
}

// 0x710169e580
void Unk_169e580(void* a0) {
    Unk_169e580_Self* self = static_cast<Unk_169e580_Self*>(a0);
    self->field_30 = &nn::pia::mesh::JoinMeshJob::SetupLocalStation;
    self->field_40 = "JoinMeshJob::SetupLocalStation";
}

// 0x71016a3f50
u64 Unk_16a3f50(void* a0) {
    Unk_16a3f50_Self* self = static_cast<Unk_16a3f50_Self*>(a0);
    u64 v0;
    u64 v1;
    const char* p0;
    if (Unk_16af370(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)), self->field_6e)) {
        self->field_8e = 1;
        v0 = 5;
        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a41f0));
        p0 = "LeaveWithHostMigrationJob::WaitMigrationResponse";
    } else {
        v0 = 0;
        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a40f0));
        p0 = "LeaveWithHostMigrationJob::CleanupMesh";
    }
    self->field_30 = v1;
    self->field_38 = 0;
    self->field_40 = p0;
    return v0;
}

// 0x71016a3fd0
u64 Unk_16a3fd0(void* a0) {
    Unk_16a3fd0_Self* self = static_cast<Unk_16a3fd0_Self*>(a0);
    self->field_6d = self->vf6();
    u8 r0 = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    u8 v0 = self->field_6d;
    u64 v4;
    u64 v5;
    const char* p0;
    if (v0 <= 0x1f && v0 != r0) {
        u32 v1 = 0;
        do {
            bool v2;
            if (r0 == static_cast<u8>(v1)) {
                v2 = false;
            } else {
                if (Unk_16a5480(Unk_27fb2d8, v1)) {
                    Unk_16aeb30(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)), static_cast<u8>(v1), self->field_6d);
                    v2 = true;
                } else {
                    v2 = false;
                }
            }
            self->field_6e[v1] = v2;
            u32 v3 = v1 + 1;
            v1 = v3;
        } while (static_cast<u64>(v1) != 0x20);
        self->field_8e = 1;
        v4 = 5;
        v5 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a41f0));
        p0 = "LeaveWithHostMigrationJob::WaitMigrationResponse";
    } else {
        v4 = 0;
        v5 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a40f0));
        p0 = "LeaveWithHostMigrationJob::CleanupMesh";
    }
    self->field_30 = v5;
    self->field_38 = 0;
    self->field_40 = p0;
    return v4;
}

// 0x71016a5a10
void Unk_16a5a10(u64) {
    void** p0 = &Unk_27fc2d8;
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_174de50_Result_20* p1 = reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18);
    Unk_174de50_Result_20* p2 = r0->field_20;
    Unk_174de50_Result_20* p3 = p2;
    for (;;) {
        if (p3 == p1) {
            break;
        }
        Unk_16aff40(p3->field_10);
        Unk_174de50_Result_20* p4 = p3->field_8;
        p3 = p4;
    }
}

// 0x71016a6fb0
bool Unk_16a6fb0(void* a0) {
    Unk_16a6fb0_Self* self = static_cast<Unk_16a6fb0_Self*>(a0);
    nn::pia::common::Unk_1655760* p0 = self->field_10;
    bool v0;
    if (p0 != nullptr) {
        v0 = p0->Unk_16559c0();
    } else {
        v0 = false;
    }
    nn::pia::common::Unk_1655760* p1 = self->field_40;
    bool v1;
    if (p1 == nullptr) {
        v1 = v0;
    } else {
        v1 = (v0 | p1->Unk_16559c0()) != 0;
    }
    nn::pia::common::Unk_1655760* p2 = self->field_28;
    bool v2;
    if (p2 != nullptr) {
        v2 = (v1 | p2->Unk_16559c0()) != 0;
    } else {
        v2 = v1;
    }
    return v2;
}

// 0x71016a8570
u64 Unk_16a8570(void* a0) {
    Unk_16a8570_Self* self = static_cast<Unk_16a8570_Self*>(a0);
    u32 v0 = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    u64 v1;
    u64 v2;
    const char* p0;
    if (v0 > 0x1f) {
        v1 = 0;
        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a8670));
        p0 = "DestroyMeshJob::CleanupMesh";
    } else {
        u32 v3 = 0;
        do {
            bool v4;
            if (v0 == static_cast<u8>(v3)) {
                v4 = false;
            } else {
                if (Unk_16a5480(Unk_27fb2d8, v3)) {
                    Unk_16ae4b0(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)), static_cast<u8>(v3));
                    v4 = true;
                } else {
                    v4 = false;
                }
            }
            self->field_6c[v3] = v4;
            u32 v5 = v3 + 1;
            v3 = v5;
        } while (static_cast<u64>(v3) != 0x20);
        self->field_8c = 1;
        v1 = 5;
        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a8780));
        p0 = "DestroyMeshJob::WaitDestroyResponse";
    }
    self->field_30 = v2;
    self->field_38 = 0;
    self->field_40 = p0;
    return v1;
}

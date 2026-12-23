// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a7c70;
struct Unk_16b6db0;
namespace nn { namespace pia { namespace mesh { struct LeaveWithHostMigrationJob; } } }
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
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
struct Unk_16bfe80_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x2c];
    u32 field_3c;
    u8 _40[0x4];
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_16bfe80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16bfe80_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_16bfe80_Self, field_44, 0x44);
void Unk_16b6db0_call(Unk_16b6db0*);
void Unk_16a3d70(void*);
void Unk_16a3ed0(void*);
void Unk_16a3f50(void*);
void Unk_16a3fd0(void*);
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;
void* Unk_16540f0_get();
void Unk_1654190(void*, u32);

// 0x71016a3cb0
u64 nn::pia::mesh::LeaveWithHostMigrationJob::CheckHostMigrationProcess() {
    Unk_27fb2d8_Data_0* p0 = Unk_27fb2d8;
    u32 v0 = p0->field_b8;
    Unk_27fb2d8_Data_0_38* p1 = p0->field_38;
    const char* p2;
    if (p1->field_84 != 0) {
        if (v0 == 2) {
            Unk_16b6db0_call(reinterpret_cast<Unk_16b6db0*>(p1));
            p1->field_48 = 1;
            field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a3d70));
            p2 = "LeaveWithHostMigrationJob::StartDisconnectStations";
        } else {
            field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a3ed0));
            p2 = "LeaveWithHostMigrationJob::WaitHostMigrationProcess";
        }
    } else {
        if (v0 == 2) {
            field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a3f50));
            p2 = "LeaveWithHostMigrationJob::SendStartMultiMigrationMessage";
        } else {
            field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a3fd0));
            p2 = "LeaveWithHostMigrationJob::SendStartMigrationMessage";
        }
    }
    field_38 = 0;
    field_40 = p2;
    return 0;
}

// 0x71016a7c70
void Unk_16a7c70_set(Unk_16a7c70*, u8 a1) {
    if (Unk_16540f0_get() == nullptr) {
        return;
    }
    Unk_1654190(Unk_16540f0_get(), a1);
}

// 0x71016bfe80
void Unk_16bfe80(void* a0, u32 a1) {
    Unk_16bfe80_Self* self = static_cast<Unk_16bfe80_Self*>(a0);
    u32 v0 = self->field_3c;
    if (v0 == 0) {
        return;
    }
    u32 v1 = self->field_44;
    u32 v3 = v1;
    u32 v2 = 0;
    u32 v4 = v0;
    do {
        s32 v5 = 1 << v2;
        u32 v6 = a1;
        u32 v7 = v3 & v5;
        u32 v18;
        u32 v19;
        if ((v6 & v5) != 0 && v7 == 0) {
            u32 v8 = v3;
            u32 v9 = 0;
            u32 v10 = v4;
            do {
                u32 v11 = a1;
                u32 v14;
                u32 v15;
                if (((v8 | v11) & 1 << v9) != 0) {
                    static_cast<u8*>(self->field_8)[v9 + v2 * v10] = v9;
                    static_cast<u8*>(self->field_8)[v2 + self->field_3c * v9] = v2;
                    u32 v12 = Unk_Get(self->field_3c);
                    u32 v13 = self->field_44;
                    v14 = v12;
                    v15 = v13;
                } else {
                    v14 = v10;
                    v15 = v8;
                }
                u32 v16 = v9 + 1;
                v8 = v15;
                v9 = v16;
                v10 = v14;
            } while (v9 < v10);
            u32 v17 = v8 | v5;
            self->field_44 = v17;
            v18 = v10;
            v19 = v17;
        } else {
            v18 = v4;
            v19 = v3;
        }
        u32 v20 = v2 + 1;
        v2 = v20;
        v3 = v19;
        v4 = v18;
    } while (v2 < v4);
    if (v4 == 0) {
        return;
    }
    u32 v21 = 0;
    u32 v22 = v4;
    do {
        u32 v30;
        if (v21 < v22) {
            u32 v23 = v21;
            u32 v24 = v22;
            do {
                u32 v25 = self->field_44;
                u32 v28;
                if ((v25 & 1 << v21) == 0 || (v25 & 1 << v23) == 0) {
                    void* p0 = self->field_8;
                    u32 v26 = v23 + v21 * v24;
                    if (v21 != static_cast<u8*>(p0)[v26] || v23 != static_cast<u8*>(p0)[v21 + v24 * v23]) {
                        static_cast<u8*>(p0)[v26] = v21;
                        static_cast<u8*>(self->field_8)[v21 + self->field_3c * v23] = v23;
                        u32 v27 = self->field_3c;
                        v28 = v27;
                    } else {
                        v28 = v24;
                    }
                } else {
                    v28 = v24;
                }
                u32 v29 = v23 + 1;
                v23 = v29;
                v24 = v28;
            } while (v23 < v24);
            v30 = v24;
        } else {
            v30 = v22;
        }
        u32 v31 = v21 + 1;
        v21 = v31;
        v22 = v30;
    } while (v21 < v22);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1655080;
struct Unk_16a8390;
namespace nn { namespace pia { struct Unk_165fb30; } }
struct Unk_16a1930_Local30 {
    Unk_16a1930_Local30() {}
    Unk_16a1930_Local30(const Unk_16a1930_Local30&);
    u64 _0[0x2];
};
struct Unk_16a1930_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x78];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16a1930_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a1930_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a1930_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a1930_Self, field_c0, 0xc0);
struct nn::pia::Unk_165fb30 {
    bool Unk_165fd30() const;
};
struct Unk_16a2120_Self_68;
struct Unk_16a2120_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    Unk_16a2120_Self_68* field_68;
    u64 field_70;
    s32 field_78;
    u8 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_16a2120_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a2120_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a2120_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a2120_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16a2120_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16a2120_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16a2120_Self, field_7c, 0x7c);
struct Unk_16a2120_Self_68 {
    u64 _0[0x2];
    u8 field_10[0x28];
    u8 field_38;
    u8 _39[0x5f];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_16a2120_Self_68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16a2120_Self_68, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a2120_Self_68, field_98, 0x98);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16c10f0_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x5c4];
    u32 field_5dc;
};
PKMN_OFFSET_ASSERT(Unk_16c10f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16c10f0_Self, field_5dc, 0x5dc);
struct Unk_16c1160_Self {
    void* field_0;
    void* field_8;
    void* field_10;
    u8 _18[0x5c4];
    u32 field_5dc;
};
PKMN_OFFSET_ASSERT(Unk_16c1160_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16c1160_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c1160_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16c1160_Self, field_5dc, 0x5dc);
u16 Unk_16a65e0(Unk_16a8390*);
Unk_16a1930_Local30 Unk_16a6a80(Unk_16a8390*, Unk_1655080*);
void Unk_16a19c0(void*);
void Unk_16a1a30(void*);
extern void* Unk_27fb2d8;
void Unk_16b33d0(void*, u32, bool);
void Unk_16a2260(void*);
void Unk_16b3460(void*, u64);
u64* Unk_165c6b0();
void Unk_16a2350(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x71016a1930
u64 Unk_16a1930(void* a0) {
    Unk_16a1930_Self* self = static_cast<Unk_16a1930_Self*>(a0);
    u64 v0;
    u64 v1;
    const char* p0;
    if (Unk_16a65e0(static_cast<Unk_16a8390*>(Unk_27fb2d8)) >= 2) {
        Unk_16a1930_Local30 l0 = Unk_16a6a80(static_cast<Unk_16a8390*>(Unk_27fb2d8), reinterpret_cast<Unk_1655080*>(self->field_c0));
        v0 = 5;
        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a19c0));
        p0 = "JoinMeshJob::WaitLeaveMesh";
    } else {
        v0 = 0;
        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1a30));
        p0 = "JoinMeshJob::CompleteCancelWithLeaveMesh";
    }
    self->field_30 = v1;
    self->field_38 = 0;
    self->field_40 = p0;
    return v0;
}

// 0x71016a2120
u64 Unk_16a2120(void* a0) {
    Unk_16a2120_Self* self = static_cast<Unk_16a2120_Self*>(a0);
    Unk_16a2120_Self_68* p0 = self->field_68;
    u8 v0 = p0->field_38;
    u64 v1;
    u64 v2;
    const char* p1;
    if (v0 <= 0x1f) {
        Unk_16b33d0(p0->field_98, v0, false);
    } else {
        if (!reinterpret_cast<nn::pia::Unk_165fb30*>(p0->field_10)->Unk_165fd30()) {
            v1 = 0;
            v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a2260));
            p1 = "DisconnectStationJob::DisconnectionSucceeded";
            self->field_30 = v2;
            self->field_38 = 0;
            self->field_40 = p1;
            return v1;
        }
        Unk_16a2120_Self_68* p2 = self->field_68;
        Unk_16b3460(p2->field_98, reinterpret_cast<u64>(reinterpret_cast<nn::pia::Unk_165fb30*>(p2->field_10)));
    }
    Unk_27fa890_Data_0* p3 = Unk_27fa890;
    s32 v3 = self->field_78;
    u64* r0 = Unk_165c6b0();
    u64 v4 = p3->field_30;
    u64 v5 = *r0;
    self->field_7c = 1;
    self->field_70 = v4 + v5 * v3;
    v1 = 5;
    v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a2350));
    p1 = "DisconnectStationJob::WaitForDisconnection";
    self->field_30 = v2;
    self->field_38 = 0;
    self->field_40 = p1;
    return v1;
}

// 0x71016c10f0
bool Unk_16c10f0(void* a0, u32 a1) {
    Unk_16c10f0_Self* self = static_cast<Unk_16c10f0_Self*>(a0);
    if (a1 == 0) {
        return false;
    }
    u32 v0 = self->field_5dc;
    void* p0 = self->field_10;
    u32 v1 = 0;
    while (v1 < v0) {
        if (static_cast<u32*>(p0)[v1] == a1) {
            return true;
        }
        v1 = v1 + 1;
    }
    return false;
}

// 0x71016c1160
bool Unk_16c1160(void* a0, u32 a1) {
    Unk_16c1160_Self* self = static_cast<Unk_16c1160_Self*>(a0);
    if (a1 == 0) {
        return false;
    }
    u32 v0 = self->field_5dc;
    if (v0 == 0) {
        return false;
    }
    void* p0 = self->field_10;
    u32 v1 = 0;
    for (;;) {
        if (static_cast<u32*>(p0)[v1] == a1) {
            break;
        }
        u32 v2 = v1 + 1;
        if (v2 >= v0) {
            return false;
        }
        v1 = v2;
    }
    static_cast<u32*>(p0)[v1] = 0;
    u64 v3 = static_cast<u64>(v1) << 3;
    *reinterpret_cast<u64*>(static_cast<u8*>(self->field_8) + v3) = 0;
    *reinterpret_cast<u64*>(static_cast<u8*>(self->field_0) + v3) = 0;
    return true;
}

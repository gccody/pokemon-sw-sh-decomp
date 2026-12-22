// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_15a37e0;
struct Unk_15a37e0_arg1;
struct Unk_16c4dd0;
struct Unk_16c5170;
struct Unk_16c5180;
namespace nn { namespace pia { namespace nex { struct NexJoinRandomSessionSetting; } } }
struct nn::pia::nex::NexJoinRandomSessionSetting {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8();
    virtual void* vf9(u32);
    virtual u32 vf10();
    bool Unk_16d34a0() const;
    bool Unk_16d34b0() const;
    bool Unk_16d34c0() const;
};
struct Unk_16e6f10_Local58 {
    Unk_16e6f10_Local58() {}
    Unk_16e6f10_Local58(const Unk_16e6f10_Local58&);
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16e6f10_Local58, field_0, 0x0);
struct Unk_16e6f10_Local58_ {
    Unk_16e6f10_Local58_() {}
    Unk_16e6f10_Local58_(const Unk_16e6f10_Local58_&);
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16e6f10_Local58_, field_0, 0x0);
struct Unk_16e6f10_Self_110 {
    u32 _0[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16e6f10_Self_110, field_c, 0xc);
struct Unk_16e6f10_Self_b8 {
    u64 _0[0x2];
    u8 field_10[0x16c];
    u32 field_17c;
    u8 _180[0x30];
    u8 field_1b0[0x30];
    u8 field_1e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16e6f10_Self_b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16e6f10_Self_b8, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_16e6f10_Self_b8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_16e6f10_Self_b8, field_1e0, 0x1e0);
struct Unk_16e6f10_Self_88;
struct Unk_16e6f10_Self {
    u64 _0[0x10];
    void* field_80;
    Unk_16e6f10_Self_88* field_88;
    u8 _90[0x28];
    Unk_16e6f10_Self_b8* field_b8;
    u8 _c0[0x50];
    Unk_16e6f10_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_16e6f10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16e6f10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16e6f10_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16e6f10_Self, field_110, 0x110);
struct Unk_16e6f10_Self_88 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16e6f10_Self_88, field_8, 0x8);
Unk_16e6f10_Local58 Unk_16e7130(void*, void*, u8);
Unk_16e6f10_Local58_ Unk_16e5e40(void*, void*, u32);
void Unk_15a95d0(void*);
void Unk_15a9a70(void*, void*, void*, u64);
void Unk_15a5940(void*, void*);
void Unk_15a37e0_set(Unk_15a37e0*, const Unk_15a37e0_arg1*);
bool Unk_16c4dd0_get(const Unk_16c4dd0*);
bool Unk_16c5180_get(const Unk_16c5180*);
u32 Unk_16c5170_get(const Unk_16c5170*);

// 0x71016e6f10
nn::pia::Unk_165e060 Unk_16e6f10(void* a0, void* a1, bool a2) {
    Unk_16e6f10_Self* self = static_cast<Unk_16e6f10_Self*>(a0);
    void* r0 = static_cast<nn::pia::nex::NexJoinRandomSessionSetting*>(a1)->vf9(0);
    u32 v0;
    {
        Unk_16e6f10_Local58 l0 = Unk_16e7130(self, r0, static_cast<u8>(static_cast<nn::pia::nex::NexJoinRandomSessionSetting*>(a1)->vf10()));
        v0 = l0.field_0;
    }
    if (v0 != 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 v1;
    {
        Unk_16e6f10_Local58_ l1 = Unk_16e5e40(self, static_cast<nn::pia::nex::NexJoinRandomSessionSetting*>(a1)->vf8(), a2 & 1);
        v1 = l1.field_0;
    }
    if (v1 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    void* r1 = static_cast<nn::pia::nex::NexJoinRandomSessionSetting*>(a1)->vf8();
    Unk_16e6f10_Self_b8* p0 = self->field_b8;
    Unk_15a95d0(p0);
    Unk_16e6f10_Self_b8* p1 = self->field_b8;
    Unk_16e6f10_Self_88* p2 = self->field_88;
    if (static_cast<void*>(reinterpret_cast<Unk_16e6f10_Self_88*>(p1->field_1b0)) != p2) {
        void* p3 = p2->field_8;
        Unk_15a9a70(reinterpret_cast<Unk_16e6f10_Self_88*>(p1->field_1b0), p3, p2, 0);
    }
    Unk_16e6f10_Self_b8* p4 = self->field_b8;
    void* p5 = self->field_80;
    Unk_15a5940(p4->field_10, p5);
    Unk_16e6f10_Self_110* p6 = self->field_110;
    p6->field_c = 3;
    bool r2 = static_cast<nn::pia::nex::NexJoinRandomSessionSetting*>(a1)->Unk_16d34a0();
    u32 v2 = p6->field_c;
    p6->field_c = !r2 ? v2 & -2 : v2 | 1;
    Unk_16e6f10_Self_110* p7 = self->field_110;
    bool r3 = static_cast<nn::pia::nex::NexJoinRandomSessionSetting*>(a1)->Unk_16d34b0();
    u32 v3 = p7->field_c;
    p7->field_c = !r3 ? v3 & -3 : v3 | 2;
    Unk_16e6f10_Self_b8* p8 = self->field_b8;
    Unk_16e6f10_Self_110* p9 = self->field_110;
    Unk_15a37e0_set(reinterpret_cast<Unk_15a37e0*>(p8->field_1e0), reinterpret_cast<const Unk_15a37e0_arg1*>(p9));
    u32 v4;
    if (static_cast<nn::pia::nex::NexJoinRandomSessionSetting*>(a1)->Unk_16d34c0()) {
        v4 = Unk_16c4dd0_get(static_cast<const Unk_16c4dd0*>(r1)) ? 2 : 0;
    } else {
        v4 = 0;
    }
    u32 v5;
    if (Unk_16c5180_get(static_cast<const Unk_16c5180*>(r1))) {
        v5 = Unk_16c5170_get(static_cast<const Unk_16c5170*>(r1)) | v4;
    } else {
        v5 = v4;
    }
    if (v5 != 0) {
        Unk_16e6f10_Self_b8* p10 = self->field_b8;
        p10->field_17c = v5;
    }
    return nn::pia::Unk_165e060Value<0>();
}

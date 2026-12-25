// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1655190;
struct Unk_16a7a50;
struct Unk_16a7ec0;
struct Unk_16a8390;
struct Unk_174de50;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_16c1200; } } }
namespace nn { namespace pia { namespace local { struct LocalNetworkFactory; } } }
namespace nn { namespace pia { namespace session { struct MeshLayerController; } } }
namespace pead { struct Heap; }
struct nn::pia::session::MeshLayerController {
    MeshLayerController();
    u64 _0[0x55];
    u64 field_2a8;
};
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_2a8, 0x2a8);
struct nn::pia::local::LocalNetworkFactory {
    nn::pia::session::MeshLayerController* vf74();
};
struct Unk_245a138 {
    virtual ~Unk_245a138();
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    Unk_245a138() {}
};
struct Unk_169fce0_Result1;
struct Unk_16b8000_Result2;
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
    virtual Unk_169fce0_Result1* vf9(u32);
    virtual void vf10();
    virtual Unk_16b8000_Result2* vf11(void*);
    u8 _8[0x90];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_27fa8b8_Data {
    u64 _0[0x23];
    u32 field_118;
    u8 _11c[0x4];
    u32 field_120;
    u8 _124[0x4];
    u32 field_128;
    u8 _12c[0x3];
    u8 field_12f;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_12f, 0x12f);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_1655110();
    void Unk_16551b0(nn::pia::Unk_165e060);
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_0, 0x0);
struct Unk_169fce0_Self {
    u64 _0[0xb];
    Unk_1655080* field_58;
    Unk_1655080* field_60;
    u8 _68[0x30];
    u32 field_98;
    u8 _9c[0x10];
    u32 field_ac;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_169fce0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_169fce0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_169fce0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_169fce0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_169fce0_Self, field_b0, 0xb0);
struct Unk_169fce0_Result1 {
    u64 _0[0x9];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_169fce0_Result1, field_48, 0x48);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
    void Unk_1655850(bool);
};
struct Unk_16a7510_Self {
    u64 _0[0x2];
    nn::pia::common::Unk_1655760* field_10;
    u8 _18[0x38];
    nn::pia::common::Unk_1655760* field_50;
    u8 _58[0x53];
    u8 field_ab;
    u8 field_ac;
    u8 _ad[0x3];
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_16a7510_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16a7510_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16a7510_Self, field_ab, 0xab);
PKMN_OFFSET_ASSERT(Unk_16a7510_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_16a7510_Self, field_b0, 0xb0);
struct nn::pia::common::Unk_16c1200 {
    struct Data;
    nn::pia::Unk_165e060 Unk_16c1910(nn::pia::common::Unk_16c1200::Data*, u8);
    nn::pia::Unk_165e060 Unk_16c19c0(nn::pia::common::Unk_16c1200::Data*, u64);
};
struct Unk_16b1490_Local50 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_16b1490_Local50, field_0, 0x0);
struct Unk_16b1580_Local50 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x17];
};
PKMN_OFFSET_ASSERT(Unk_16b1580_Local50, field_8, 0x8);
struct Unk_16b8000_Result2 {
    u64 _0[0x9];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_16b8000_Result2, field_48, 0x48);
struct Unk_16b8000_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x48];
    u8 field_90[0x2a];
    u8 field_ba;
};
PKMN_OFFSET_ASSERT(Unk_16b8000_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b8000_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b8000_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16b8000_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16b8000_Self, field_ba, 0xba);
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();
extern u64 Unk_27fb2a8;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u32 Unk_16a7a50_get(const Unk_16a7a50*);
s64* Unk_165c6b0();
void Unk_16a14d0();
bool Unk_16a8050(u64);
void Unk_16a7cd0(void*);
void Unk_1655290(Unk_1655080*);
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fa8b8_Data Unk_27fa8b8;
bool Unk_16a34e0(void*, void*);
bool Unk_16a33b0(void*, void*);
bool Unk_16a34b0(void*, void*);
void Unk_1655190_update(Unk_1655190*);
nn::pia::common::Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
void Unk_16ae370(void*, void*, u8);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
void Unk_16b7e40(void*);

// 0x710168e7a0
nn::pia::session::MeshLayerController* nn::pia::local::LocalNetworkFactory::vf74() {
    u64 v0 = Unk_27fb2a8;
    void* r0 = operator new(0x2b0, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) nn::pia::session::MeshLayerController();
        static_cast<nn::pia::session::MeshLayerController*>(r0)->field_2a8 = v0;
        new (r0) Unk_245a138;
        return static_cast<nn::pia::session::MeshLayerController*>(r0);
    }
    return static_cast<nn::pia::session::MeshLayerController*>(r0);
}

// 0x710169fce0
bool Unk_169fce0(void* a0) {
    Unk_169fce0_Self* self = static_cast<Unk_169fce0_Self*>(a0);
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_169fce0_Result1* r1 = r0->vf9(Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8)));
    if (r1 != nullptr && r1->field_48 == 5) {
        return false;
    }
    u64 v0 = Unk_27fa890->field_30 - self->field_b0;
    s64 v1 = static_cast<s64>(v0) / *Unk_165c6b0();
    if (static_cast<s32>(static_cast<u32>(v1)) >= 0) {
        Unk_27fa8b8.field_120 = static_cast<u32>(v1);
        Unk_27fa8b8.field_12f = self->field_98;
    }
    Unk_16a14d0();
    Unk_1655080* p0 = self->field_58;
    if (p0 != nullptr) {
        if (p0->field_0 - 2 >= 3) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6439>());
        }
        if (!Unk_16a8050(reinterpret_cast<u64>(Unk_27fb2d8))) {
            nn::pia::Unk_165e060 l0((0x6439));
            Unk_27fa8b8.field_118 = l0.m_Value;
            Unk_27fa8b8.field_128 = self->field_ac;
        }
        Unk_16a7cd0(Unk_27fb2d8);
        self->field_58 = nullptr;
    }
    Unk_1655290(self->field_60);
    self->field_60->Unk_1655110();
    return true;
}

// 0x71016a7510
nn::pia::Unk_165e060 Unk_16a7510(Unk_16a8390* a0, Unk_1655080* a1) {
    Unk_16a7510_Self* self = reinterpret_cast<Unk_16a7510_Self*>(a0);
    if (a1 == nullptr || a1->field_0 != 1) {
        if (self->field_b0 != 0) {
            u8 v0 = self->field_ac;
            if (v0 != 0xfd && v0 != self->field_ab) {
                if (!Unk_16a34e0(self->field_10, a1)) {
                    bool r0 = self->field_50->Unk_16559c0();
                    if ((!r0 || !Unk_16a33b0(self->field_50, a1)) && !Unk_16a34b0(self->field_10, a1)) {
                        return nn::pia::Unk_165e060Value<0x10c08>();
                    }
                } else {
                    self->field_10->Unk_1655850(false);
                }
                return nn::pia::Unk_165e060Value<0>();
            }
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        if (a1 != nullptr) {
            Unk_1655190_update(reinterpret_cast<Unk_1655190*>(a1));
            a1->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016b1490
nn::pia::Unk_165e060 Unk_16b1490(void*, void* a1, u32 a2) {
    u64* p1_ = static_cast<u64*>(a1);
    if (p1_ != nullptr) {
        nn::pia::common::Unk_16c1200* r0 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8));
        if (r0 != nullptr) {
            Unk_16b1490_Local50 l1;
            nn::pia::Unk_165e060 l0 = r0->Unk_16c1910(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l1), static_cast<u8>(a2));
            if (l0.m_Value != 0) {
                return l0;
            }
            *p1_ = l1.field_0;
            return nn::pia::Unk_165e060Value<0>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x71016b1580
nn::pia::Unk_165e060 Unk_16b1580(void*, void* a1, u64 a2) {
    u8* p1_ = static_cast<u8*>(a1);
    if (p1_ != nullptr) {
        nn::pia::common::Unk_16c1200* r0 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8));
        if (r0 != nullptr) {
            Unk_16b1580_Local50 l1;
            nn::pia::Unk_165e060 l0 = r0->Unk_16c19c0(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l1), a2);
            if (l0.m_Value != 0) {
                return l0;
            }
            *p1_ = l1.field_8;
            return nn::pia::Unk_165e060Value<0>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x71016b8000
u64 Unk_16b8000(void* a0) {
    Unk_16b8000_Self* self = static_cast<Unk_16b8000_Self*>(a0);
    if (Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98 != 0) {
        Unk_16ae370(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)), self->field_90, self->field_ba);
        Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_16b8000_Result2* r1 = r0->vf11(self->field_90);
        if (r1 != nullptr) {
            r1->field_48 = 6;
        }
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b7e40));
    self->field_38 = 0;
    self->field_40 = "ProcessJoinRequestJob::InitialStep";
    return 0;
}

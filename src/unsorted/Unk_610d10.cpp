// Scope: common
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"
struct Unk_178f8d0;
struct Unk_178fb40;
struct Unk_178fd20;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239b130_0 {
    virtual ~Unk_239b130_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239b130_48 {
    virtual ~Unk_239b130_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_239b130 : Unk_239b130_0, Unk_239b130_48 {
    ~Unk_239b130();
    u8 _50[0x8];
};
struct Unk_610d10_Self_88;
struct Unk_610d10_Self_768;
struct Unk_610d10_Self_8d0;
struct Unk_239c738 : Unk_239b130 {
    ~Unk_239c738();
    static void operator delete(void*) {}
    u8 _58[0x4];
    u8 field_5c[0x2c];
    Unk_610d10_Self_88* field_88;
    u8 field_90[0x6c0];
    void* field_750;
    void* field_758;
    u64 field_760;
    Unk_610d10_Self_768* field_768;
    u8 _770[0x10];
    u8 field_780[0x70];
    u8 field_7f0[0x60];
    u8 field_850[0x78];
    u64 field_8c8;
    Unk_610d10_Self_8d0* field_8d0;
    u64 field_8d8;
    u64 field_8e0;
};
PKMN_OFFSET_ASSERT(Unk_239c738, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_239c738, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239c738, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239c738, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_239c738, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_239c738, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_239c738, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_239c738, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_239c738, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_239c738, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_239c738, field_8c8, 0x8c8);
PKMN_OFFSET_ASSERT(Unk_239c738, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_239c738, field_8d8, 0x8d8);
PKMN_OFFSET_ASSERT(Unk_239c738, field_8e0, 0x8e0);
struct Unk_610d10_Self_8d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_610d10_Self_768 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_610d10_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_610d10_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_610d10_Self_88, field_48, 0x48);
void Unk_178f8d0_set(Unk_178f8d0*, u64);
void Unk_178fd20_set(Unk_178fd20*, u64);
void Unk_178fb40_set(Unk_178fb40*, u64);
void Unk_178f900_update(u64);
void Unk_178fb60_update(u64);
void Unk_178f6f0_update(u64);
void Unk_682dd0(void*);
void Unk_610e80(void*);
void Unk_5cf8d0(nn::os::LightEventType*);
extern u8 Unk_2773708;
struct alignas(0x10) Unk_610d10_E0 {
    ~Unk_610d10_E0() {
        void* p2 = reinterpret_cast<void*>(this + 1);
        Unk_682dd0(static_cast<u8*>(p2) - 0x1f0);
    }
    u8 _0[0x1f0];
};

// 0x7100610d10
Unk_239c738::~Unk_239c738() {
    Unk_178f8d0_set(reinterpret_cast<Unk_178f8d0*>(field_780), reinterpret_cast<u64>(&Unk_2773708));
    Unk_178fd20_set(reinterpret_cast<Unk_178fd20*>(field_7f0), reinterpret_cast<u64>(&Unk_2773708));
    u64 v1;
    if (field_8c8 != 0) {
        Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(field_850),
                        reinterpret_cast<u64>(&Unk_2773708));
        u64 v0 = field_8c8;
        field_8c8 = 0;
        v1 = v0;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        field_8d0->vf3(v1, field_8d8, field_8e0);
        u64 v2 = field_8c8;
        field_8c8 = 0;
        if (v2 != 0) {
            field_8d0->vf3(v2, field_8d8, field_8e0);
        }
    } else {
        field_8c8 = 0;
    }
    Unk_178f900_update(reinterpret_cast<u64>(this) + 0x850);
    Unk_178fb60_update(reinterpret_cast<u64>(field_7f0));
    Unk_178f6f0_update(reinterpret_cast<u64>(field_780));
    reinterpret_cast<std::vector<Unk_610d10_E0, Unk_2771620_Allocator<Unk_610d10_E0>>*>(&field_750)
        ->~vector();
    Unk_610e80(field_90);
    Unk_610d10_Self_88* p4 = field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_610d10_Self_88_48*>(&p4->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_5c));
}

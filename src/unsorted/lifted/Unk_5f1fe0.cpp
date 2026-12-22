// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1790640_SwapChain;
struct Unk_17908d0_Sync;
struct Unk_1791080_Device;
struct Unk_5faec0_Block;
namespace nn {
namespace vi {
struct Display;
}
}  // namespace nn
namespace nn {
namespace vi {
struct Layer;
}
}  // namespace nn
struct Unk_239b130_0 {
    virtual ~Unk_239b130_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6() = 0;
    u8 _8[0x40];
};
struct Unk_239b130_48 {
    virtual ~Unk_239b130_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239b130 : Unk_239b130_0, Unk_239b130_48 {
    ~Unk_239b130();
    u8 _50[0x58];
};
struct Unk_5f1fe0_Self_a8;
struct Unk_5f1fe0_Self_b8;
struct Unk_239aed8 : Unk_239b130 {
    ~Unk_239aed8();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    static void operator delete(void*) {}
    Unk_5f1fe0_Self_a8* field_a8;
    u8 field_b0[0x8];
    Unk_5f1fe0_Self_b8* field_b8;
    u8 _c0[0x20];
    u8 field_e0[0x640];
    u8 field_720[0x58];
    u8 field_778[0x58];
    u8 field_7d0[0x58];
    u8 field_828[0x68];
    void* field_890;
    void* field_898;
};
PKMN_OFFSET_ASSERT(Unk_239aed8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_828, 0x828);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_239aed8, field_898, 0x898);
struct Unk_5f1fe0_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f1fe0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f1fe0_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f1fe0_Self_b8, field_48, 0x48);
struct Unk_5f1fe0_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f1fe0_Self_a8, field_48, 0x48);
void Unk_1790640(Unk_1790640_SwapChain*, const Unk_1791080_Device*);
void Unk_5f7130(Unk_5faec0_Block*);
void Unk_1790910(Unk_17908d0_Sync*, Unk_1791080_Device*);
void Unk_1790a10(Unk_17908d0_Sync*, Unk_1791080_Device*);
namespace nn {
namespace vi {
void DestroyLayer(nn::vi::Layer*);
}
}  // namespace nn
namespace nn {
namespace vi {
void CloseDisplay(nn::vi::Display*);
}
}  // namespace nn
namespace nn {
namespace vi {
void Finalize();
}
}  // namespace nn
void Unk_17908c0_update(u64);
void Unk_17909c0_update(u64);
void Unk_1790410_update(u64);
extern u8 Unk_2773708;

// 0x71005f1fe0
Unk_239aed8::~Unk_239aed8() {
    Unk_1790640(reinterpret_cast<Unk_1790640_SwapChain*>(field_e0),
                reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708));
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(field_b0));
    Unk_1790910(reinterpret_cast<Unk_17908d0_Sync*>(field_7d0),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_1790910(reinterpret_cast<Unk_17908d0_Sync*>(field_828),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_1790a10(reinterpret_cast<Unk_17908d0_Sync*>(field_720),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_1790a10(reinterpret_cast<Unk_17908d0_Sync*>(field_778),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    nn::vi::DestroyLayer(static_cast<nn::vi::Layer*>(field_898));
    nn::vi::CloseDisplay(static_cast<nn::vi::Display*>(field_890));
    nn::vi::Finalize();
    Unk_17908c0_update(reinterpret_cast<u64>(field_828));
    Unk_17908c0_update(reinterpret_cast<u64>(field_7d0));
    Unk_17909c0_update(reinterpret_cast<u64>(field_778));
    Unk_17909c0_update(reinterpret_cast<u64>(field_720));
    Unk_1790410_update(reinterpret_cast<u64>(field_e0));
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(field_b0));
    Unk_5f1fe0_Self_b8* p0 = field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5f1fe0_Self_b8_48*>(&p0->field_48)->vf3();
        field_b8 = nullptr;
    }
    Unk_5f1fe0_Self_a8* p1 = field_a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5f1fe0_Self_a8_48*>(&p1->field_48)->vf3();
        field_a8 = nullptr;
    }
}

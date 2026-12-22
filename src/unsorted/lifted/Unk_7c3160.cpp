// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_67bdb0;
struct Unk_7c2d80_Main;
struct Unk_7ce130;
struct Unk_7ce140;
struct Unk_7fe320;
struct Unk_7feb70;
struct Unk_894fa0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_7c3160_Self_90;
struct Unk_7c3160_Self_e8;
struct Unk_7c3160_Self_f0;
struct Unk_7c3160_Self_f8;
struct Unk_7c3160_Self_100;
struct Unk_7c3160_Self_108;
struct Unk_7c3160_Self_110;
struct Unk_7c3160_Self_118;
struct Unk_7c3160_Self_120;
struct Unk_7c3160_Self_128;
struct Unk_7c3160_Self_130;
struct Unk_7c3160_Self_138;
struct Unk_7c3160_Self_140;
struct Unk_7c3160_Self_188;
struct Unk_7c3160_Self_190;
struct Unk_7c3160_Self_198;
struct Unk_7c3160_Self_1a0;
struct Unk_7c3160_Self_1a8;
struct Unk_7c3160_Self_1b0;
struct Unk_7c3160_Self_1b8;
struct Unk_7c3160_Self_1c0;
struct Unk_7c3160_Self_1c8;
struct Unk_7c3160_Self_1d0;
struct Unk_7c3160_Self_1d8;
struct Unk_7c3160_Self_1e0;
struct Unk_7c3160_Self_1e8;
struct Unk_7c3160_Self_1f0;
struct Unk_7c3160_Self_1f8;
struct Unk_7c3160_Self_200;
struct Unk_7c3160_Self_208;
struct Unk_7c3160_Self_250;
struct Unk_7c3160_Self_258;
struct Unk_7c3160_Self_260;
struct Unk_7c3160_Self_268;
struct Unk_7c3160_Self_270;
struct Unk_7c3160_Self_278;
struct Unk_7c3160_Self_2c0;
struct Unk_7c3160_Self_2c8;
struct Unk_7c3160_Self_2d0;
struct Unk_7c3160_Self_2d8;
struct Unk_7c3160_Self_2e0;
struct Unk_7c3160_Self_2e8;
struct Unk_7c3160_Self_330;
struct Unk_7c3160_Self_338;
struct Unk_7c3160_Self_340;
struct Unk_7c3160_Self_348;
struct Unk_7c3160_Self_350;
struct Unk_7c3160_Self_358;
struct Unk_7c3160_Self_3a0;
struct Unk_7c3160_Self_3a8;
struct Unk_7c3160_Self_3b0;
struct Unk_7c3160_Self_3b8;
struct Unk_7c3160_Self_3c0;
struct Unk_7c3160_Self_3c8;
struct Unk_7c3160_Self_410;
struct Unk_7c3160_Self_418;
struct Unk_7c3160_Self_420;
struct Unk_7c3160_Self_428;
struct Unk_7c3160_Self_430;
struct Unk_7c3160_Self_438;
struct Unk_7c3160_Self_448;
struct Unk_7c3160_Self_5c8;
struct Unk_7c3160_Self_5f0;
struct Unk_7c3160_Self_5f8;
struct Unk_7c3160_Self_610;
struct Unk_7c3160_Self_618;
struct Unk_7c3160_Self_638;
struct Unk_7c3160_Self_750;
struct Unk_7c3160_Self_758;
struct Unk_23aa508_0 {
    virtual ~Unk_23aa508_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23aa508_48 {
    virtual ~Unk_23aa508_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_23aa508 : Unk_23aa508_0, Unk_23aa508_48 {
    ~Unk_23aa508();
    static void operator delete(void*) {}
    u8 _50[0x40];
    Unk_7c3160_Self_90* field_90;
    u8 _98[0x50];
    Unk_7c3160_Self_e8* field_e8;
    Unk_7c3160_Self_f0* field_f0;
    Unk_7c3160_Self_f8* field_f8;
    Unk_7c3160_Self_100* field_100;
    Unk_7c3160_Self_108* field_108;
    Unk_7c3160_Self_110* field_110;
    Unk_7c3160_Self_118* field_118;
    Unk_7c3160_Self_120* field_120;
    Unk_7c3160_Self_128* field_128;
    Unk_7c3160_Self_130* field_130;
    Unk_7c3160_Self_138* field_138;
    Unk_7c3160_Self_140* field_140;
    u8 _148[0x40];
    Unk_7c3160_Self_188* field_188;
    Unk_7c3160_Self_190* field_190;
    Unk_7c3160_Self_198* field_198;
    Unk_7c3160_Self_1a0* field_1a0;
    Unk_7c3160_Self_1a8* field_1a8;
    Unk_7c3160_Self_1b0* field_1b0;
    Unk_7c3160_Self_1b8* field_1b8;
    Unk_7c3160_Self_1c0* field_1c0;
    Unk_7c3160_Self_1c8* field_1c8;
    Unk_7c3160_Self_1d0* field_1d0;
    Unk_7c3160_Self_1d8* field_1d8;
    Unk_7c3160_Self_1e0* field_1e0;
    Unk_7c3160_Self_1e8* field_1e8;
    Unk_7c3160_Self_1f0* field_1f0;
    Unk_7c3160_Self_1f8* field_1f8;
    Unk_7c3160_Self_200* field_200;
    Unk_7c3160_Self_208* field_208;
    u8 _210[0x40];
    Unk_7c3160_Self_250* field_250;
    Unk_7c3160_Self_258* field_258;
    Unk_7c3160_Self_260* field_260;
    Unk_7c3160_Self_268* field_268;
    Unk_7c3160_Self_270* field_270;
    Unk_7c3160_Self_278* field_278;
    u8 _280[0x40];
    Unk_7c3160_Self_2c0* field_2c0;
    Unk_7c3160_Self_2c8* field_2c8;
    Unk_7c3160_Self_2d0* field_2d0;
    Unk_7c3160_Self_2d8* field_2d8;
    Unk_7c3160_Self_2e0* field_2e0;
    Unk_7c3160_Self_2e8* field_2e8;
    u8 _2f0[0x40];
    Unk_7c3160_Self_330* field_330;
    Unk_7c3160_Self_338* field_338;
    Unk_7c3160_Self_340* field_340;
    Unk_7c3160_Self_348* field_348;
    Unk_7c3160_Self_350* field_350;
    Unk_7c3160_Self_358* field_358;
    u8 _360[0x40];
    Unk_7c3160_Self_3a0* field_3a0;
    Unk_7c3160_Self_3a8* field_3a8;
    Unk_7c3160_Self_3b0* field_3b0;
    Unk_7c3160_Self_3b8* field_3b8;
    Unk_7c3160_Self_3c0* field_3c0;
    Unk_7c3160_Self_3c8* field_3c8;
    u8 _3d0[0x40];
    Unk_7c3160_Self_410* field_410;
    Unk_7c3160_Self_418* field_418;
    Unk_7c3160_Self_420* field_420;
    Unk_7c3160_Self_428* field_428;
    Unk_7c3160_Self_430* field_430;
    Unk_7c3160_Self_438* field_438;
    void* field_440;
    Unk_7c3160_Self_448* field_448;
    u64 field_450;
    u64 field_458;
    u8 field_460[0x168];
    Unk_7c3160_Self_5c8* field_5c8;
    u8 field_5d0[0x20];
    Unk_7c3160_Self_5f0* field_5f0;
    Unk_7c3160_Self_5f8* field_5f8;
    u64 field_600;
    u64 field_608;
    Unk_7c3160_Self_610* field_610;
    Unk_7c3160_Self_618* field_618;
    u64 field_620;
    u64 field_628;
    u8 field_630[0x8];
    Unk_7c3160_Self_638* field_638;
    u64 field_640;
    u64 field_648;
    u64 field_650;
    u64 field_658;
    u8 field_660[0x60];
    u64 field_6c0;
    u64 field_6c8;
    u64 field_6d0;
    u64 field_6d8;
    u8 field_6e0[0x70];
    Unk_7c3160_Self_750* field_750;
    Unk_7c3160_Self_758* field_758;
};
PKMN_OFFSET_ASSERT(Unk_23aa508, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_23aa508, field_758, 0x758);
struct Unk_7c3160_Self_418_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_420_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_428_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_430_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_438_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_610 {
    virtual void vf0();
};
struct Unk_7c3160_Self_618 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7c3160_Self_5f0 {
    virtual void vf0();
};
struct Unk_7c3160_Self_5f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7c3160_Self_758_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_750_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_638_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_5c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_448 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7c3160_Self_410_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_3c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_3c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_3b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_3b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_3a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_3a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_350_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_338_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_330_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_2d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_2d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_2c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_258_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_250_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_1c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c3160_Self_418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_418, field_48, 0x48);
struct Unk_7c3160_Self_420 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_420, field_48, 0x48);
struct Unk_7c3160_Self_428 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_428, field_48, 0x48);
struct Unk_7c3160_Self_430 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_430, field_48, 0x48);
struct Unk_7c3160_Self_438 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_438, field_48, 0x48);
struct Unk_7c3160_Self_758 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_758, field_48, 0x48);
struct Unk_7c3160_Self_750 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_750, field_48, 0x48);
struct Unk_7c3160_Self_638 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_638, field_48, 0x48);
struct Unk_7c3160_Self_5c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_5c8, field_48, 0x48);
struct Unk_7c3160_Self_410 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_410, field_48, 0x48);
struct Unk_7c3160_Self_3c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_3c8, field_48, 0x48);
struct Unk_7c3160_Self_3c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_3c0, field_48, 0x48);
struct Unk_7c3160_Self_3b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_3b8, field_48, 0x48);
struct Unk_7c3160_Self_3b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_3b0, field_48, 0x48);
struct Unk_7c3160_Self_3a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_3a8, field_48, 0x48);
struct Unk_7c3160_Self_3a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_3a0, field_48, 0x48);
struct Unk_7c3160_Self_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_358, field_48, 0x48);
struct Unk_7c3160_Self_350 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_350, field_48, 0x48);
struct Unk_7c3160_Self_348 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_348, field_48, 0x48);
struct Unk_7c3160_Self_340 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_340, field_48, 0x48);
struct Unk_7c3160_Self_338 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_338, field_48, 0x48);
struct Unk_7c3160_Self_330 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_330, field_48, 0x48);
struct Unk_7c3160_Self_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_2e8, field_48, 0x48);
struct Unk_7c3160_Self_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_2e0, field_48, 0x48);
struct Unk_7c3160_Self_2d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_2d8, field_48, 0x48);
struct Unk_7c3160_Self_2d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_2d0, field_48, 0x48);
struct Unk_7c3160_Self_2c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_2c8, field_48, 0x48);
struct Unk_7c3160_Self_2c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_2c0, field_48, 0x48);
struct Unk_7c3160_Self_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_278, field_48, 0x48);
struct Unk_7c3160_Self_270 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_270, field_48, 0x48);
struct Unk_7c3160_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_268, field_48, 0x48);
struct Unk_7c3160_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_260, field_48, 0x48);
struct Unk_7c3160_Self_258 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_258, field_48, 0x48);
struct Unk_7c3160_Self_250 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_250, field_48, 0x48);
struct Unk_7c3160_Self_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_208, field_48, 0x48);
struct Unk_7c3160_Self_200 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_200, field_48, 0x48);
struct Unk_7c3160_Self_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_1f8, field_48, 0x48);
struct Unk_7c3160_Self_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_1f0, field_48, 0x48);
struct Unk_7c3160_Self_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_1e8, field_48, 0x48);
struct Unk_7c3160_Self_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_1e0, field_48, 0x48);
struct Unk_7c3160_Self_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_1d8, field_48, 0x48);
struct Unk_7c3160_Self_1d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_1d0, field_48, 0x48);
struct Unk_7c3160_Self_1c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_1c8, field_48, 0x48);
struct Unk_7c3160_Self_1c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_1c0, field_48, 0x48);
struct Unk_7c3160_Self_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_1b8, field_48, 0x48);
struct Unk_7c3160_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_1b0, field_48, 0x48);
struct Unk_7c3160_Self_1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_1a8, field_48, 0x48);
struct Unk_7c3160_Self_1a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_1a0, field_48, 0x48);
struct Unk_7c3160_Self_198 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_198, field_48, 0x48);
struct Unk_7c3160_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_190, field_48, 0x48);
struct Unk_7c3160_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_188, field_48, 0x48);
struct Unk_7c3160_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_140, field_48, 0x48);
struct Unk_7c3160_Self_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_138, field_48, 0x48);
struct Unk_7c3160_Self_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_130, field_48, 0x48);
struct Unk_7c3160_Self_128 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_128, field_48, 0x48);
struct Unk_7c3160_Self_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_120, field_48, 0x48);
struct Unk_7c3160_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_118, field_48, 0x48);
struct Unk_7c3160_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_110, field_48, 0x48);
struct Unk_7c3160_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_108, field_48, 0x48);
struct Unk_7c3160_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_100, field_48, 0x48);
struct Unk_7c3160_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_f8, field_48, 0x48);
struct Unk_7c3160_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_f0, field_48, 0x48);
struct Unk_7c3160_Self_e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_e8, field_48, 0x48);
struct Unk_7c3160_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c3160_Self_90, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_7c6f10_Arg1_0;
struct Unk_67be60;
struct Unk_7c6f10_Arg1_68;
struct Unk_7c6f10_Arg1 {
    Unk_7c6f10_Arg1_0* field_0;
    Unk_67be60* field_8;
    Unk_67be60* field_10;
    Unk_67be60* field_18;
    Unk_67be60* field_20;
    u16 field_28;
    u16 field_2a;
    u8 field_2c;
    u8 field_2d;
    u8 field_2e;
    u8 _2f[0x1];
    u32 field_30;
    u16 field_34;
    u16 field_36;
    u16 field_38;
    u16 field_3a;
    u8 _3c[0x4];
    u64 field_40;
    bool field_48;
    u8 _49[0x1];
    u16 field_4a;
    u16 field_4c;
    u8 _4e[0x2];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    Unk_7c6f10_Arg1_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_2d, 0x2d);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_2e, 0x2e);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1, field_68, 0x68);
struct Unk_7c6f10_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c6f10_Arg2_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_7c6f10_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
    virtual void vf23();
};
struct Unk_67be60 {
    Unk_67be60(const u16*);
    u64 _0[0x1];
    Unk_7c6f10_Self_60* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_7c6f10_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c6f10_Arg2_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c6f10_Arg2_0_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c6f10_Arg2_0_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c6f10_Local80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_7c6f10_Arg1_68* field_18;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Local80, field_18, 0x18);
struct Unk_7c6f10_Arg1_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c6f10_Arg2_0_88;
struct Unk_7c6f10_Arg2_0_90;
struct Unk_7c6f10_Arg2_0_98;
struct Unk_7c6f10_Arg2_0_a0;
struct Unk_7c6f10_Arg2_0 {
    u64 _0[0xb];
    u32 field_58;
    u32 field_5c;
    u8 _60[0x8];
    u16 field_68;
    u16 field_6a;
    u16 field_6c;
    u8 field_6e;
    u8 field_6f;
    u8 field_70;
    u8 _71[0x1];
    u16 field_72;
    u16 field_74;
    u16 field_76;
    u16 field_78;
    u8 _7a[0x6];
    u64 field_80;
    Unk_7c6f10_Arg2_0_88* field_88;
    Unk_7c6f10_Arg2_0_90* field_90;
    Unk_7c6f10_Arg2_0_98* field_98;
    Unk_7c6f10_Arg2_0_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_6f, 0x6f);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_76, 0x76);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0, field_a0, 0xa0);
struct Unk_7c6f10_Self {
    u64 _0[0xc];
    Unk_7c6f10_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Self, field_60, 0x60);
struct Unk_7c6f10_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1_0, field_48, 0x48);
struct Unk_7c6f10_Arg2_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0_88, field_48, 0x48);
struct Unk_7c6f10_Arg2_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0_90, field_48, 0x48);
struct Unk_7c6f10_Arg2_0_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0_98, field_48, 0x48);
struct Unk_7c6f10_Arg2_0_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg2_0_a0, field_48, 0x48);
struct Unk_7c6f10_Arg1_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c6f10_Arg1_68, field_48, 0x48);
struct Unk_7c75b0_Self;
struct Unk_7c75b0_Local48 {
    void* field_0;
    Unk_7c75b0_Self* field_8;
    void* field_10;
    u64 field_18;
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_7c75b0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c75b0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7c75b0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7c75b0_Local48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7c75b0_Local48, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7c75b0_Local48, field_24, 0x24);
struct Unk_7c75b0_Local50 {
    u64 _0[0x1];
};
struct Unk_7c75b0_Self_90;
struct Unk_7c75b0_Local58 {
    Unk_7c75b0_Local58() {}
    Unk_7c75b0_Local58(const Unk_7c75b0_Local58&);
    Unk_7c75b0_Self_90* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7c75b0_Local58, field_0, 0x0);
struct Unk_7c75b0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c75b0_Self_88;
struct Unk_7c75b0_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x10];
    u64 field_80;
    Unk_7c75b0_Self_88* field_88;
    Unk_7c75b0_Self_90* field_90;
    u8 _98[0xc8];
    u32 field_160;
    u8 _164[0x10];
    u8 field_174[0x47c];
    u64 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_7c75b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7c75b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7c75b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c75b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7c75b0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_7c75b0_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_7c75b0_Self, field_5f0, 0x5f0);
struct Unk_7c75b0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c75b0_Self_90, field_48, 0x48);
struct Unk_7c75b0_Self_88 {
    u8 _0[0x3a7];
    u8 field_3a7;
};
PKMN_OFFSET_ASSERT(Unk_7c75b0_Self_88, field_3a7, 0x3a7);
struct Unk_7c75b0_Arg1 {
    u8 _0[0x3a6];
    u8 field_3a6[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7c75b0_Arg1, field_3a6, 0x3a6);
struct Unk_23bb390 {
    virtual void vf0();
    Unk_23bb390() {}
};
struct Unk_7c7df0_Self_88;
struct Unk_7c7df0_Self_638;
struct Unk_7c7df0_Self {
    u64 _0[0x11];
    Unk_7c7df0_Self_88* field_88;
    u8 _90[0x560];
    void* field_5f0;
    u8 _5f8[0x18];
    void* field_610;
    u8 _618[0x20];
    Unk_7c7df0_Self_638* field_638;
};
PKMN_OFFSET_ASSERT(Unk_7c7df0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c7df0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7c7df0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_7c7df0_Self, field_638, 0x638);
struct Unk_7c7df0_Self_88 {
    u32 _0[0x2b3];
    u32 field_acc;
};
PKMN_OFFSET_ASSERT(Unk_7c7df0_Self_88, field_acc, 0xacc);
struct Unk_7c7df0_Self_638 {
    u64 _0[0x32];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_7c7df0_Self_638, field_190, 0x190);
struct Unk_7c7ec0_Self_188;
struct Unk_7c7ec0_Self_198;
struct Unk_7c7ec0_Self_1a0;
struct Unk_7c7ec0_Self_1a8;
struct Unk_7c7ec0_Self_1b0;
struct Unk_7c7ec0_Self_1b8;
struct Unk_7c7ec0_Self_1c0;
struct Unk_7c7ec0_Self_1c8;
struct Unk_7c7ec0_Self_1d0;
struct Unk_7c7ec0_Self_1d8;
struct Unk_7c7ec0_Self_1e0;
struct Unk_7c7ec0_Local180 {
    Unk_7c7ec0_Self_188* field_0;
    Unk_7c7ec0_Self_198* field_8;
    Unk_7c7ec0_Self_1a0* field_10;
    Unk_7c7ec0_Self_1a8* field_18;
    Unk_7c7ec0_Self_1b0* field_20;
    Unk_7c7ec0_Self_1b8* field_28;
    Unk_7c7ec0_Self_1c0* field_30;
    Unk_7c7ec0_Self_1c8* field_38;
    Unk_7c7ec0_Self_1d0* field_40;
    Unk_7c7ec0_Self_1d8* field_48;
    Unk_7c7ec0_Self_1e0* field_50;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local180, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local180, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local180, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local180, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local180, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local180, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local180, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local180, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local180, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local180, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local180, field_50, 0x50);
struct Unk_7c7ec0_Self;
struct Unk_7c7ec0_Local128 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u32 field_68;
    u8 field_6c;
    u8 field_6d;
    u8 _6e[0x2];
    u32 field_70;
    bool field_74;
    u8 _75[0x3];
    u32 field_78;
    bool field_7c;
    u8 _7d[0x3];
    u64 field_80;
    Unk_7c7ec0_Self* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_6d, 0x6d);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Local128, field_f0, 0xf0);
struct Unk_7c7ec0_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c7ec0_Self_88;
struct Unk_7c7ec0_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x28];
    Unk_7c7ec0_Self_88* field_88;
    u8 _90[0x28];
    u64 field_b8;
    u8 _c0[0xb4];
    u8 field_174;
    u8 _175[0x13];
    Unk_7c7ec0_Self_188* field_188;
    Unk_7c7ec0_Self_188* field_190;
    Unk_7c7ec0_Self_198* field_198;
    Unk_7c7ec0_Self_1a0* field_1a0;
    Unk_7c7ec0_Self_1a8* field_1a8;
    Unk_7c7ec0_Self_1b0* field_1b0;
    Unk_7c7ec0_Self_1b8* field_1b8;
    Unk_7c7ec0_Self_1c0* field_1c0;
    Unk_7c7ec0_Self_1c8* field_1c8;
    Unk_7c7ec0_Self_1d0* field_1d0;
    Unk_7c7ec0_Self_1d8* field_1d8;
    Unk_7c7ec0_Self_1e0* field_1e0;
    u8 _1e8[0x258];
    u64 field_440;
    u8 _448[0x1a8];
    u64 field_5f0;
    u8 _5f8[0x18];
    u64 field_610;
    u8 _618[0x138];
    void* field_750;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self, field_750, 0x750);
struct Unk_7c7ec0_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c7ec0_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c7ec0_Self_1c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c7ec0_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c7ec0_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c7ec0_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c7ec0_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c7ec0_Self_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c7ec0_Self_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c7ec0_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c7ec0_Arg3 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x39c];
    u8 field_3a4;
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Arg3, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Arg3, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Arg3, field_3a5, 0x3a5);
struct Unk_7c7ec0_Self_88 {
    u8 _0[0x3a7];
    u8 field_3a7;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self_88, field_3a7, 0x3a7);
struct Unk_7c7ec0_Self_198 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self_198, field_48, 0x48);
struct Unk_7c7ec0_Self_1c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self_1c0, field_48, 0x48);
struct Unk_7c7ec0_Self_1a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self_1a0, field_48, 0x48);
struct Unk_7c7ec0_Self_1c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self_1c8, field_48, 0x48);
struct Unk_7c7ec0_Self_1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self_1a8, field_48, 0x48);
struct Unk_7c7ec0_Self_1d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self_1d0, field_48, 0x48);
struct Unk_7c7ec0_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self_1b0, field_48, 0x48);
struct Unk_7c7ec0_Self_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self_1d8, field_48, 0x48);
struct Unk_7c7ec0_Self_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self_1b8, field_48, 0x48);
struct Unk_7c7ec0_Self_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self_1e0, field_48, 0x48);
struct Unk_7c7ec0_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c7ec0_Self_188, field_48, 0x48);
struct Unk_7c8410_Self {
    u64 _0[0x31];
    void* field_188;
    u8 _190[0x8];
    void* field_198;
    void* field_1a0;
    void* field_1a8;
    void* field_1b0;
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_7c8410_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_7c8410_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_7c8410_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_7c8410_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_7c8410_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_7c8410_Self, field_1b8, 0x1b8);
struct Unk_7caa30_Self_88 {
    u32 field_0;
    u8 _4[0x3a0];
    u8 field_3a4;
};
PKMN_OFFSET_ASSERT(Unk_7caa30_Self_88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7caa30_Self_88, field_3a4, 0x3a4);
struct Unk_7caa30_Self {
    u64 _0[0x11];
    Unk_7caa30_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
    u8 _154[0x24];
    s32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_7caa30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7caa30_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7caa30_Self, field_178, 0x178);
struct Unk_7cab30_Self_88 {
    u32 field_0;
    u8 _4[0xa5c];
    u32 field_a60;
};
PKMN_OFFSET_ASSERT(Unk_7cab30_Self_88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7cab30_Self_88, field_a60, 0xa60);
struct Unk_7cab30_Self {
    u64 _0[0x11];
    Unk_7cab30_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7cab30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7cab30_Self, field_150, 0x150);
struct Unk_7cc8f0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cc8f0_Self_0;
struct Unk_7cc8f0_Self_8;
struct Unk_7cc8f0_Self_10;
struct Unk_7cc8f0_Self_18;
struct Unk_7cc8f0_Self_20;
struct Unk_7cc8f0_Self_68;
struct Unk_7cc8f0_Self {
    Unk_7cc8f0_Self_0* field_0;
    Unk_7cc8f0_Self_8* field_8;
    Unk_7cc8f0_Self_10* field_10;
    Unk_7cc8f0_Self_18* field_18;
    Unk_7cc8f0_Self_20* field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    Unk_7cc8f0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self, field_68, 0x68);
struct Unk_7cc8f0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cc8f0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cc8f0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cc8f0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cc8f0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7cc8f0_Arg1 {
    Unk_7cc8f0_Self_0* field_0;
    Unk_7cc8f0_Self_8* field_8;
    Unk_7cc8f0_Self_10* field_10;
    Unk_7cc8f0_Self_18* field_18;
    Unk_7cc8f0_Self_20* field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    Unk_7cc8f0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Arg1, field_68, 0x68);
struct Unk_7cc8f0_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self_0, field_48, 0x48);
struct Unk_7cc8f0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self_8, field_48, 0x48);
struct Unk_7cc8f0_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self_10, field_48, 0x48);
struct Unk_7cc8f0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self_18, field_48, 0x48);
struct Unk_7cc8f0_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self_20, field_48, 0x48);
struct Unk_7cc8f0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7cc8f0_Self_68, field_48, 0x48);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_8ce740(void*);
void Unk_892be0(void*);
void Unk_8c9ec0(void*);
bool Unk_7ce140_get(const Unk_7ce140*);
void* Unk_67bdb0_getField58(const Unk_67bdb0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_7c6f10_Local80 Unk_1453d80(void*);
void* Unk_7ce130_getFielda8(const Unk_7ce130*);
extern u32 Unk_2771620;
Unk_7c75b0_Local58 Unk_8ca2a0(void*, void*, u64, void*);
void Unk_7d0ae0(void*, void*);
void Unk_7c9ee0(void*, void*);
void Unk_7c9f80(void*, void*);
void* Unk_7fe320_getField268(const Unk_7fe320*);
void Unk_7feb70_setField8(Unk_7feb70*, u64);
bool Unk_894fa0_check(const Unk_894fa0*);
u64 Unk_8ce6b0_get();
u64 Unk_8cf540(u64, u32);
u64 Unk_8cf580(u64, u32);
u64 Unk_8ce6c0(u32);
u64 Unk_8ce6e0(u32);
void Unk_8cd3f0(void*, void*);
void Unk_7e3f40(void*);
bool Unk_7d0bf0(void*);

// 0x71007c3160
Unk_23aa508::~Unk_23aa508() {
    Unk_7c3160_Self_418* p0 = field_418;
    field_418 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_418_48*>(&p0->field_48)->vf3();
    }
    Unk_7c3160_Self_420* p1 = field_420;
    field_420 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_420_48*>(&p1->field_48)->vf3();
    }
    Unk_7c3160_Self_428* p2 = field_428;
    field_428 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_428_48*>(&p2->field_48)->vf3();
    }
    Unk_7c3160_Self_430* p3 = field_430;
    field_430 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_430_48*>(&p3->field_48)->vf3();
    }
    Unk_7c3160_Self_438* p4 = field_438;
    field_438 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_438_48*>(&p4->field_48)->vf3();
    }
    Unk_7c3160_Self_610* p5 = field_610;
    field_610 = nullptr;
    if (p5 != nullptr) {
        p5->vf0();
        field_618->vf3(p5, field_620, field_628);
    }
    Unk_7c3160_Self_5f0* p6 = field_5f0;
    field_5f0 = nullptr;
    if (p6 != nullptr) {
        p6->vf0();
        field_5f8->vf3(p6, field_600, field_608);
    }
    Unk_7c3160_Self_758* p7 = field_758;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_758_48*>(&p7->field_48)->vf3();
        field_758 = nullptr;
    }
    Unk_7c3160_Self_750* p8 = field_750;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_750_48*>(&p8->field_48)->vf3();
        field_750 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x630) Unk_236d3d8;
    Unk_7c3160_Self_638* p9 = field_638;
    if (p9 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p9), field_630);
        Unk_7c3160_Self_638* p10 = field_638;
        field_638 = nullptr;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_7c3160_Self_638_48*>(&p10->field_48)->vf3();
        }
    } else {
        field_638 = nullptr;
    }
    u64 v0 = field_6c8;
    if (v0 != 0) {
        void* p11 = field_6e0;
        field_6d8 = 0;
        field_6d0 = 0;
        field_6c8 = 0;
        field_6c0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p11);
    }
    u64 v1 = field_648;
    if (v1 != 0) {
        void* p12 = field_660;
        field_658 = 0;
        field_650 = 0;
        field_648 = 0;
        field_640 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p12);
    }
    Unk_7c3160_Self_638* p13 = field_638;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_638_48*>(&p13->field_48)->vf3();
        field_638 = nullptr;
    }
    Unk_7c3160_Self_610* p14 = field_610;
    field_610 = nullptr;
    if (p14 != nullptr) {
        p14->vf0();
        field_618->vf3(p14, field_620, field_628);
    }
    Unk_7c3160_Self_5f0* p15 = field_5f0;
    field_5f0 = nullptr;
    if (p15 != nullptr) {
        p15->vf0();
        field_5f8->vf3(p15, field_600, field_608);
    }
    Unk_8ce740(field_5d0);
    Unk_7c3160_Self_5c8* p16 = field_5c8;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_5c8_48*>(&p16->field_48)->vf3();
        field_5c8 = nullptr;
    }
    Unk_892be0(field_460);
    void* p17 = field_440;
    field_440 = nullptr;
    if (p17 != nullptr) {
        Unk_8c9ec0(p17);
        field_448->vf3(p17, field_450, field_458);
    }
    Unk_7c3160_Self_438* p18 = field_438;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_438_48*>(&p18->field_48)->vf3();
        field_438 = nullptr;
    }
    Unk_7c3160_Self_430* p19 = field_430;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_430_48*>(&p19->field_48)->vf3();
        field_430 = nullptr;
    }
    Unk_7c3160_Self_428* p20 = field_428;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_428_48*>(&p20->field_48)->vf3();
        field_428 = nullptr;
    }
    Unk_7c3160_Self_420* p21 = field_420;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_420_48*>(&p21->field_48)->vf3();
        field_420 = nullptr;
    }
    Unk_7c3160_Self_418* p22 = field_418;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_418_48*>(&p22->field_48)->vf3();
        field_418 = nullptr;
    }
    Unk_7c3160_Self_410* p23 = field_410;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_410_48*>(&p23->field_48)->vf3();
        field_410 = nullptr;
    }
    Unk_7c3160_Self_3c8* p24 = field_3c8;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_3c8_48*>(&p24->field_48)->vf3();
        field_3c8 = nullptr;
    }
    Unk_7c3160_Self_3c0* p25 = field_3c0;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_3c0_48*>(&p25->field_48)->vf3();
        field_3c0 = nullptr;
    }
    Unk_7c3160_Self_3b8* p26 = field_3b8;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_3b8_48*>(&p26->field_48)->vf3();
        field_3b8 = nullptr;
    }
    Unk_7c3160_Self_3b0* p27 = field_3b0;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_3b0_48*>(&p27->field_48)->vf3();
        field_3b0 = nullptr;
    }
    Unk_7c3160_Self_3a8* p28 = field_3a8;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_3a8_48*>(&p28->field_48)->vf3();
        field_3a8 = nullptr;
    }
    Unk_7c3160_Self_3a0* p29 = field_3a0;
    if (p29 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_3a0_48*>(&p29->field_48)->vf3();
        field_3a0 = nullptr;
    }
    Unk_7c3160_Self_358* p30 = field_358;
    if (p30 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_358_48*>(&p30->field_48)->vf3();
        field_358 = nullptr;
    }
    Unk_7c3160_Self_350* p31 = field_350;
    if (p31 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_350_48*>(&p31->field_48)->vf3();
        field_350 = nullptr;
    }
    Unk_7c3160_Self_348* p32 = field_348;
    if (p32 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_348_48*>(&p32->field_48)->vf3();
        field_348 = nullptr;
    }
    Unk_7c3160_Self_340* p33 = field_340;
    if (p33 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_340_48*>(&p33->field_48)->vf3();
        field_340 = nullptr;
    }
    Unk_7c3160_Self_338* p34 = field_338;
    if (p34 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_338_48*>(&p34->field_48)->vf3();
        field_338 = nullptr;
    }
    Unk_7c3160_Self_330* p35 = field_330;
    if (p35 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_330_48*>(&p35->field_48)->vf3();
        field_330 = nullptr;
    }
    Unk_7c3160_Self_2e8* p36 = field_2e8;
    if (p36 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_2e8_48*>(&p36->field_48)->vf3();
        field_2e8 = nullptr;
    }
    Unk_7c3160_Self_2e0* p37 = field_2e0;
    if (p37 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_2e0_48*>(&p37->field_48)->vf3();
        field_2e0 = nullptr;
    }
    Unk_7c3160_Self_2d8* p38 = field_2d8;
    if (p38 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_2d8_48*>(&p38->field_48)->vf3();
        field_2d8 = nullptr;
    }
    Unk_7c3160_Self_2d0* p39 = field_2d0;
    if (p39 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_2d0_48*>(&p39->field_48)->vf3();
        field_2d0 = nullptr;
    }
    Unk_7c3160_Self_2c8* p40 = field_2c8;
    if (p40 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_2c8_48*>(&p40->field_48)->vf3();
        field_2c8 = nullptr;
    }
    Unk_7c3160_Self_2c0* p41 = field_2c0;
    if (p41 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_2c0_48*>(&p41->field_48)->vf3();
        field_2c0 = nullptr;
    }
    Unk_7c3160_Self_278* p42 = field_278;
    if (p42 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_278_48*>(&p42->field_48)->vf3();
        field_278 = nullptr;
    }
    Unk_7c3160_Self_270* p43 = field_270;
    if (p43 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_270_48*>(&p43->field_48)->vf3();
        field_270 = nullptr;
    }
    Unk_7c3160_Self_268* p44 = field_268;
    if (p44 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_268_48*>(&p44->field_48)->vf3();
        field_268 = nullptr;
    }
    Unk_7c3160_Self_260* p45 = field_260;
    if (p45 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_260_48*>(&p45->field_48)->vf3();
        field_260 = nullptr;
    }
    Unk_7c3160_Self_258* p46 = field_258;
    if (p46 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_258_48*>(&p46->field_48)->vf3();
        field_258 = nullptr;
    }
    Unk_7c3160_Self_250* p47 = field_250;
    if (p47 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_250_48*>(&p47->field_48)->vf3();
        field_250 = nullptr;
    }
    Unk_7c3160_Self_208* p48 = field_208;
    if (p48 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_208_48*>(&p48->field_48)->vf3();
        field_208 = nullptr;
    }
    Unk_7c3160_Self_200* p49 = field_200;
    if (p49 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_200_48*>(&p49->field_48)->vf3();
        field_200 = nullptr;
    }
    Unk_7c3160_Self_1f8* p50 = field_1f8;
    if (p50 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_1f8_48*>(&p50->field_48)->vf3();
        field_1f8 = nullptr;
    }
    Unk_7c3160_Self_1f0* p51 = field_1f0;
    if (p51 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_1f0_48*>(&p51->field_48)->vf3();
        field_1f0 = nullptr;
    }
    Unk_7c3160_Self_1e8* p52 = field_1e8;
    if (p52 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_1e8_48*>(&p52->field_48)->vf3();
        field_1e8 = nullptr;
    }
    Unk_7c3160_Self_1e0* p53 = field_1e0;
    if (p53 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_1e0_48*>(&p53->field_48)->vf3();
        field_1e0 = nullptr;
    }
    Unk_7c3160_Self_1d8* p54 = field_1d8;
    if (p54 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_1d8_48*>(&p54->field_48)->vf3();
        field_1d8 = nullptr;
    }
    Unk_7c3160_Self_1d0* p55 = field_1d0;
    if (p55 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_1d0_48*>(&p55->field_48)->vf3();
        field_1d0 = nullptr;
    }
    Unk_7c3160_Self_1c8* p56 = field_1c8;
    if (p56 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_1c8_48*>(&p56->field_48)->vf3();
        field_1c8 = nullptr;
    }
    Unk_7c3160_Self_1c0* p57 = field_1c0;
    if (p57 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_1c0_48*>(&p57->field_48)->vf3();
        field_1c0 = nullptr;
    }
    Unk_7c3160_Self_1b8* p58 = field_1b8;
    if (p58 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_1b8_48*>(&p58->field_48)->vf3();
        field_1b8 = nullptr;
    }
    Unk_7c3160_Self_1b0* p59 = field_1b0;
    if (p59 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_1b0_48*>(&p59->field_48)->vf3();
        field_1b0 = nullptr;
    }
    Unk_7c3160_Self_1a8* p60 = field_1a8;
    if (p60 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_1a8_48*>(&p60->field_48)->vf3();
        field_1a8 = nullptr;
    }
    Unk_7c3160_Self_1a0* p61 = field_1a0;
    if (p61 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_1a0_48*>(&p61->field_48)->vf3();
        field_1a0 = nullptr;
    }
    Unk_7c3160_Self_198* p62 = field_198;
    if (p62 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_198_48*>(&p62->field_48)->vf3();
        field_198 = nullptr;
    }
    Unk_7c3160_Self_190* p63 = field_190;
    if (p63 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_190_48*>(&p63->field_48)->vf3();
        field_190 = nullptr;
    }
    Unk_7c3160_Self_188* p64 = field_188;
    if (p64 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_188_48*>(&p64->field_48)->vf3();
        field_188 = nullptr;
    }
    Unk_7c3160_Self_140* p65 = field_140;
    if (p65 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_140_48*>(&p65->field_48)->vf3();
        field_140 = nullptr;
    }
    Unk_7c3160_Self_138* p66 = field_138;
    if (p66 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_138_48*>(&p66->field_48)->vf3();
        field_138 = nullptr;
    }
    Unk_7c3160_Self_130* p67 = field_130;
    if (p67 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_130_48*>(&p67->field_48)->vf3();
        field_130 = nullptr;
    }
    Unk_7c3160_Self_128* p68 = field_128;
    if (p68 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_128_48*>(&p68->field_48)->vf3();
        field_128 = nullptr;
    }
    Unk_7c3160_Self_120* p69 = field_120;
    if (p69 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_120_48*>(&p69->field_48)->vf3();
        field_120 = nullptr;
    }
    Unk_7c3160_Self_118* p70 = field_118;
    if (p70 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_118_48*>(&p70->field_48)->vf3();
        field_118 = nullptr;
    }
    Unk_7c3160_Self_110* p71 = field_110;
    if (p71 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_110_48*>(&p71->field_48)->vf3();
        field_110 = nullptr;
    }
    Unk_7c3160_Self_108* p72 = field_108;
    if (p72 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_108_48*>(&p72->field_48)->vf3();
        field_108 = nullptr;
    }
    Unk_7c3160_Self_100* p73 = field_100;
    if (p73 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_100_48*>(&p73->field_48)->vf3();
        field_100 = nullptr;
    }
    Unk_7c3160_Self_f8* p74 = field_f8;
    if (p74 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_f8_48*>(&p74->field_48)->vf3();
        field_f8 = nullptr;
    }
    Unk_7c3160_Self_f0* p75 = field_f0;
    if (p75 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_f0_48*>(&p75->field_48)->vf3();
        field_f0 = nullptr;
    }
    Unk_7c3160_Self_e8* p76 = field_e8;
    if (p76 != nullptr) {
        reinterpret_cast<Unk_7c3160_Self_e8_48*>(&p76->field_48)->vf3();
        field_e8 = nullptr;
    }
    Unk_7c3160_Self_90* p77 = field_90;
    if (p77 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_7c3160_Self_90_48*>(&p77->field_48)->vf3();
    field_90 = nullptr;
}

// 0x71007c6f10
void Unk_7c6f10(void* a0, void* a1, void* a2) {
    Unk_7c6f10_Self* self = static_cast<Unk_7c6f10_Self*>(a0);
    Unk_7c6f10_Arg1* p1_ = static_cast<Unk_7c6f10_Arg1*>(a1);
    Unk_7c6f10_Arg2_0** p2_ = static_cast<Unk_7c6f10_Arg2_0**>(a2);
    Unk_7c6f10_Arg1_0* p0 = p1_->field_0;
    p1_->field_0 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg1_0_48*>(&p0->field_48)->vf3();
    }
    Unk_7c6f10_Arg2_0* p1 = *p2_;
    if (p1 == nullptr) {
        return;
    }
    p1_->field_28 = p1->field_58;
    p1_->field_2a = (*p2_)->field_68;
    p1_->field_2d = (*p2_)->field_6f & 0xf;
    p1_->field_2c = (*p2_)->field_6e;
    p1_->field_2e = (*p2_)->field_70;
    p1_->field_30 = (*p2_)->field_5c;
    p1_->field_40 = (*p2_)->field_80;
    p1_->field_48 = Unk_7ce140_get(reinterpret_cast<const Unk_7ce140*>(*p2_));
    p1_->field_4a = (*p2_)->field_6a;
    p1_->field_4c = (*p2_)->field_6c;
    Unk_7c6f10_Arg2_0* p2 = *p2_;
    Unk_7c6f10_Self_60* p3 = self->field_60;
    Unk_7c6f10_Arg2_0_88* p4 = p2->field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg2_0_88_48*>(&p4->field_48)->vf2();
    }
    void* r0 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p4));
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p3);
    ++r1->field_80;
    Unk_67be60* r2 = p3->vf2(0x80, 8);
    if (r2 == nullptr) {
        p3->vf23();
    }
    new (r2) Unk_67be60(static_cast<const u16*>(r0));
    r2->field_8 = p3;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&r2->field_48)->vf2();
    }
    Unk_67be60* p5 = p1_->field_8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&p5->field_48)->vf3();
        p1_->field_8 = nullptr;
    }
    p1_->field_8 = r2;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg2_0_88_48*>(&p4->field_48)->vf3();
    }
    Unk_7c6f10_Arg2_0* p6 = *p2_;
    Unk_7c6f10_Self_60* p7 = self->field_60;
    Unk_7c6f10_Arg2_0_90* p8 = p6->field_90;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg2_0_90_48*>(&p8->field_48)->vf2();
    }
    void* r3 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p8));
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r4->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v1] = reinterpret_cast<u64>(p7);
    ++r4->field_80;
    Unk_67be60* r5 = p7->vf2(0x80, 8);
    if (r5 == nullptr) {
        p7->vf23();
    }
    new (r5) Unk_67be60(static_cast<const u16*>(r3));
    r5->field_8 = p7;
    r5->field_10 = r5;
    r5->field_18 = 0x80;
    r5->field_20 = 8;
    --r4->field_80;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&r5->field_48)->vf2();
    }
    Unk_67be60* p9 = p1_->field_10;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&p9->field_48)->vf3();
        p1_->field_10 = nullptr;
    }
    p1_->field_10 = r5;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg2_0_90_48*>(&p8->field_48)->vf3();
    }
    Unk_7c6f10_Arg2_0* p10 = *p2_;
    Unk_7c6f10_Self_60* p11 = self->field_60;
    Unk_7c6f10_Arg2_0_98* p12 = p10->field_98;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg2_0_98_48*>(&p12->field_48)->vf2();
    }
    void* r6 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p12));
    Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r7->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r7)[v2] = reinterpret_cast<u64>(p11);
    ++r7->field_80;
    Unk_67be60* r8 = p11->vf2(0x80, 8);
    if (r8 == nullptr) {
        p11->vf23();
    }
    new (r8) Unk_67be60(static_cast<const u16*>(r6));
    r8->field_8 = p11;
    r8->field_10 = r8;
    r8->field_18 = 0x80;
    r8->field_20 = 8;
    --r7->field_80;
    if (r8 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&r8->field_48)->vf2();
    }
    Unk_67be60* p13 = p1_->field_18;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&p13->field_48)->vf3();
        p1_->field_18 = nullptr;
    }
    p1_->field_18 = r8;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg2_0_98_48*>(&p12->field_48)->vf3();
    }
    Unk_7c6f10_Arg2_0* p14 = *p2_;
    Unk_7c6f10_Self_60* p15 = self->field_60;
    Unk_7c6f10_Arg2_0_a0* p16 = p14->field_a0;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg2_0_a0_48*>(&p16->field_48)->vf2();
    }
    void* r9 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p16));
    Unk_17e9010_Result* r10 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r10->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r10)[v3] = reinterpret_cast<u64>(p15);
    ++r10->field_80;
    Unk_67be60* r11 = p15->vf2(0x80, 8);
    if (r11 == nullptr) {
        p15->vf23();
    }
    new (r11) Unk_67be60(static_cast<const u16*>(r9));
    r11->field_8 = p15;
    r11->field_10 = r11;
    r11->field_18 = 0x80;
    r11->field_20 = 8;
    --r10->field_80;
    if (r11 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&r11->field_48)->vf2();
    }
    Unk_67be60* p17 = p1_->field_20;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg1_8_48*>(&p17->field_48)->vf3();
        p1_->field_20 = nullptr;
    }
    p1_->field_20 = r11;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg2_0_a0_48*>(&p16->field_48)->vf3();
    }
    Unk_7c6f10_Local80 l0 =
        Unk_1453d80(Unk_7ce130_getFielda8(reinterpret_cast<const Unk_7ce130*>(*p2_)));
    p1_->field_50 = l0.field_0;
    p1_->field_58 = l0.field_8;
    u64 v4 = l0.field_10;
    Unk_7c6f10_Arg1_68* p18 = p1_->field_68;
    p1_->field_60 = v4;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_7c6f10_Arg1_68_48*>(&p18->field_48)->vf3();
        p1_->field_68 = nullptr;
    }
    p1_->field_68 = l0.field_18;
    p1_->field_34 = (*p2_)->field_72;
    p1_->field_36 = (*p2_)->field_74;
    p1_->field_38 = (*p2_)->field_76;
    p1_->field_3a = (*p2_)->field_78;
}

// 0x71007c75b0
void Unk_7c75b0(void* a0, u64 a1, u32 a2) {
    Unk_7c75b0_Self* self = static_cast<Unk_7c75b0_Self*>(a0);
    u8 v0 = self->field_88->field_3a7;
    void* p0 = reinterpret_cast<void**>(
        reinterpret_cast<u8*>(self) +
        0x198)[*(v0 == 1 ? reinterpret_cast<Unk_7c75b0_Arg1*>(a1)->field_3a6 : self->field_174)];
    void* p1 = self->field_68;
    Unk_7c75b0_Local48 l0;
    l0.field_0 = p1;
    l0.field_8 = self;
    u64 v1 = self->field_5f0;
    l0.field_10 = p0;
    l0.field_18 = v1;
    u32 v2 = self->field_160;
    l0.field_20 = a2;
    l0.field_24 = v2;
    Unk_7c75b0_Local50 l1;
    new (&l1) Unk_23bb390;
    Unk_7c75b0_Local58 l2 = Unk_8ca2a0(&l1, p1, self->field_80, &l0);
    Unk_7c75b0_Self_90* p2 = self->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7c75b0_Self_90_48*>(&p2->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_7c75b0_Self_90* p3 = l2.field_0;
    self->field_90 = p3;
    Unk_239a418_Ref<Unk_7c75b0_Self_90> l3((p3));
    Unk_7d0ae0(p0, &l3);
}

// 0x71007c7df0
void Unk_7c7df0(void* a0) {
    Unk_7c7df0_Self* self = static_cast<Unk_7c7df0_Self*>(a0);
    void* p0 = self->field_610;
    Unk_7c9ee0(self, p0);
    Unk_7c9f80(self, p0);
    if (static_cast<s32>(self->field_88->field_acc) >= 0) {
        void* r0 = Unk_7fe320_getField268(static_cast<const Unk_7fe320*>(p0));
        Unk_7c7df0_Self_638* p1 = self->field_638;
        u64 v0;
        if (p1 != nullptr) {
            u32* p2 = p1->field_190;
            v0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) + static_cast<u64>(*p2));
        } else {
            v0 = 0;
        }
        Unk_7feb70_setField8(static_cast<Unk_7feb70*>(r0), v0);
    }
    void* p3 = self->field_5f0;
    Unk_7c9ee0(self, p3);
    Unk_7c9f80(self, p3);
    if (static_cast<s32>(self->field_88->field_acc) < 0) {
        return;
    }
    void* r1 = Unk_7fe320_getField268(static_cast<const Unk_7fe320*>(p3));
    Unk_7c7df0_Self_638* p4 = self->field_638;
    if (p4 != nullptr) {
        u32* p5 = p4->field_190;
        Unk_7feb70_setField8(
            static_cast<Unk_7feb70*>(r1),
            reinterpret_cast<u64>(reinterpret_cast<u8*>(p5) + static_cast<u64>(*p5)));
        return;
    }
    Unk_7feb70_setField8(static_cast<Unk_7feb70*>(r1), 0);
}

// 0x71007c7ec0
void Unk_7c7ec0(void* a0, u64 a1, u64 a2, void* a3) {
    Unk_7c7ec0_Self* self = static_cast<Unk_7c7ec0_Self*>(a0);
    Unk_7c7ec0_Arg3* p3_ = static_cast<Unk_7c7ec0_Arg3*>(a3);
    Unk_7c7ec0_Local128 l1;
    Unk_7c7ec0_Local180 l0;
    void* p0;
    bool v0;
    Unk_7c7ec0_Self_198* p1;
    Unk_7c7ec0_Self_198* p2;
    Unk_7c7ec0_Self_1c0* p3;
    Unk_7c7ec0_Self_1c0* p4;
    Unk_7c7ec0_Self_1a0* p5;
    Unk_7c7ec0_Self_1a0* p6;
    Unk_7c7ec0_Self_1c8* p7;
    Unk_7c7ec0_Self_1c8* p8;
    Unk_7c7ec0_Self_1a8* p9;
    Unk_7c7ec0_Self_1a8* p10;
    Unk_7c7ec0_Self_1d0* p11;
    Unk_7c7ec0_Self_1d0* p12;
    Unk_7c7ec0_Self_1b0* p13;
    Unk_7c7ec0_Self_1b0* p14;
    Unk_7c7ec0_Self_1d8* p15;
    Unk_7c7ec0_Self_1d8* p16;
    Unk_7c7ec0_Self_1b8* p17;
    Unk_7c7ec0_Self_1b8* p18;
    Unk_7c7ec0_Self_1e0* p19;
    Unk_7c7ec0_Self_1e0* p20;
    void* p21;
    Unk_7c7ec0_Self_188* p22;
    Unk_7c7ec0_Self_188* p23;
    Unk_7c7ec0_Self_188* p24;
    Unk_7c7ec0_Self_1e0* p25;
    Unk_7c7ec0_Self_1d8* p26;
    Unk_7c7ec0_Self_1d0* p27;
    Unk_7c7ec0_Self_1c8* p28;
    Unk_7c7ec0_Self_1c0* p29;
    Unk_7c7ec0_Self_1b8* p30;
    Unk_7c7ec0_Self_1b0* p31;
    Unk_7c7ec0_Self_1a8* p32;
    Unk_7c7ec0_Self_1a0* p33;
    Unk_7c7ec0_Self_198* p34;
    Unk_7c7ec0_Self_188* p35;
    Unk_7c7ec0_Self_188* p36;
    l0.field_48 = nullptr;
    l0.field_50 = nullptr;
    l0.field_38 = nullptr;
    l0.field_40 = nullptr;
    l0.field_0 = nullptr;
    l0.field_28 = nullptr;
    l0.field_30 = nullptr;
    l0.field_18 = nullptr;
    l0.field_20 = nullptr;
    l0.field_8 = nullptr;
    l0.field_10 = nullptr;
    l1.field_0 = a1;
    l1.field_8 = a2;
    l1.field_60 = self->field_440;
    l1.field_68 = p3_->field_4;
    l1.field_6d = p3_->field_3a5;
    l1.field_6c = p3_->field_3a4;
    l1.field_70 = 0;
    l1.field_74 = self->field_88->field_3a7 == 1;
    l1.field_78 = self->field_174;
    p0 = self->field_750;
    if (p0 != nullptr) {
        v0 = Unk_894fa0_check(static_cast<const Unk_894fa0*>(p0));
    } else {
        v0 = true;
    }
    l1.field_7c = v0;
    l1.field_80 = self->field_b8;
    l1.field_88 = self;
    l1.field_98 = self->field_5f0;
    l1.field_90 = self->field_610;
    l1.field_a0 = Unk_8ce6b0_get();
    l1.field_10 = Unk_8cf540(self->field_58, 0);
    l1.field_38 = Unk_8cf580(self->field_58, 0);
    l1.field_a8 = Unk_8ce6c0(0);
    l1.field_d0 = Unk_8ce6e0(0);
    l1.field_18 = Unk_8cf540(self->field_58, 1);
    l1.field_40 = Unk_8cf580(self->field_58, 1);
    l1.field_b0 = Unk_8ce6c0(1);
    l1.field_d8 = Unk_8ce6e0(1);
    l1.field_20 = Unk_8cf540(self->field_58, 2);
    l1.field_48 = Unk_8cf580(self->field_58, 2);
    l1.field_b8 = Unk_8ce6c0(2);
    l1.field_e0 = Unk_8ce6e0(2);
    l1.field_28 = Unk_8cf540(self->field_58, 3);
    l1.field_50 = Unk_8cf580(self->field_58, 3);
    l1.field_c0 = Unk_8ce6c0(3);
    l1.field_e8 = Unk_8ce6e0(3);
    l1.field_30 = Unk_8cf540(self->field_58, 4);
    l1.field_58 = Unk_8cf580(self->field_58, 4);
    l1.field_c8 = Unk_8ce6c0(4);
    l1.field_f0 = Unk_8ce6e0(4);
    Unk_8cd3f0(&l1, &l0);
    p1 = l0.field_8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_198_48*>(&p1->field_48)->vf2();
    }
    p2 = self->field_198;
    self->field_198 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_198_48*>(&p2->field_48)->vf3();
    }
    p3 = l0.field_30;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1c0_48*>(&p3->field_48)->vf2();
    }
    p4 = self->field_1c0;
    self->field_1c0 = p3;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1c0_48*>(&p4->field_48)->vf3();
    }
    p5 = l0.field_10;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1a0_48*>(&p5->field_48)->vf2();
    }
    p6 = self->field_1a0;
    self->field_1a0 = p5;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1a0_48*>(&p6->field_48)->vf3();
    }
    p7 = l0.field_38;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1c8_48*>(&p7->field_48)->vf2();
    }
    p8 = self->field_1c8;
    self->field_1c8 = p7;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1c8_48*>(&p8->field_48)->vf3();
    }
    p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1a8_48*>(&p9->field_48)->vf2();
    }
    p10 = self->field_1a8;
    self->field_1a8 = p9;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1a8_48*>(&p10->field_48)->vf3();
    }
    p11 = l0.field_40;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1d0_48*>(&p11->field_48)->vf2();
    }
    p12 = self->field_1d0;
    self->field_1d0 = p11;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1d0_48*>(&p12->field_48)->vf3();
    }
    p13 = l0.field_20;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1b0_48*>(&p13->field_48)->vf2();
    }
    p14 = self->field_1b0;
    self->field_1b0 = p13;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1b0_48*>(&p14->field_48)->vf3();
    }
    p15 = l0.field_48;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1d8_48*>(&p15->field_48)->vf2();
    }
    p16 = self->field_1d8;
    self->field_1d8 = p15;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1d8_48*>(&p16->field_48)->vf3();
    }
    p17 = l0.field_28;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1b8_48*>(&p17->field_48)->vf2();
    }
    p18 = self->field_1b8;
    self->field_1b8 = p17;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1b8_48*>(&p18->field_48)->vf3();
    }
    p19 = l0.field_50;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1e0_48*>(&p19->field_48)->vf2();
    }
    p20 = self->field_1e0;
    self->field_1e0 = p19;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_1e0_48*>(&p20->field_48)->vf3();
    }
    if (self->field_88->field_3a7 != 1) {
        p21 = self->field_750;
        if (p21 != nullptr && !Unk_894fa0_check(static_cast<const Unk_894fa0*>(p21))) {
            p22 = l0.field_0;
            if (p22 != nullptr) {
                reinterpret_cast<Unk_7c7ec0_Self_188_48*>(&p22->field_48)->vf2();
            }
            p23 = self->field_190;
            self->field_190 = p22;
            p24 = p23;
        label0:;
            if (p24 != nullptr) {
                reinterpret_cast<Unk_7c7ec0_Self_188_48*>(&p24->field_48)->vf3();
            }
            p25 = l0.field_50;
            if (p25 != nullptr) {
                reinterpret_cast<Unk_7c7ec0_Self_1e0_48*>(&p25->field_48)->vf3();
                l0.field_50 = nullptr;
            }
            p26 = l0.field_48;
            if (p26 != nullptr) {
                reinterpret_cast<Unk_7c7ec0_Self_1d8_48*>(&p26->field_48)->vf3();
                l0.field_48 = nullptr;
            }
            p27 = l0.field_40;
            if (p27 != nullptr) {
                reinterpret_cast<Unk_7c7ec0_Self_1d0_48*>(&p27->field_48)->vf3();
                l0.field_40 = nullptr;
            }
            p28 = l0.field_38;
            if (p28 != nullptr) {
                reinterpret_cast<Unk_7c7ec0_Self_1c8_48*>(&p28->field_48)->vf3();
                l0.field_38 = nullptr;
            }
            p29 = l0.field_30;
            if (p29 != nullptr) {
                reinterpret_cast<Unk_7c7ec0_Self_1c0_48*>(&p29->field_48)->vf3();
                l0.field_30 = nullptr;
            }
            p30 = l0.field_28;
            if (p30 != nullptr) {
                reinterpret_cast<Unk_7c7ec0_Self_1b8_48*>(&p30->field_48)->vf3();
                l0.field_28 = nullptr;
            }
            p31 = l0.field_20;
            if (p31 != nullptr) {
                reinterpret_cast<Unk_7c7ec0_Self_1b0_48*>(&p31->field_48)->vf3();
                l0.field_20 = nullptr;
            }
            p32 = l0.field_18;
            if (p32 != nullptr) {
                reinterpret_cast<Unk_7c7ec0_Self_1a8_48*>(&p32->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            p33 = l0.field_10;
            if (p33 != nullptr) {
                reinterpret_cast<Unk_7c7ec0_Self_1a0_48*>(&p33->field_48)->vf3();
                l0.field_10 = nullptr;
            }
            p34 = l0.field_8;
            if (p34 != nullptr) {
                reinterpret_cast<Unk_7c7ec0_Self_198_48*>(&p34->field_48)->vf3();
                l0.field_8 = nullptr;
                Unk_Release(l0.field_0);
                return;
            }
            Unk_Release(l0.field_0);
            return;
        }
    }
    p35 = l0.field_0;
    if (p35 != nullptr) {
        reinterpret_cast<Unk_7c7ec0_Self_188_48*>(&p35->field_48)->vf2();
    }
    p36 = self->field_188;
    self->field_188 = p35;
    p24 = p36;
    goto label0;
}

// 0x71007c8410
bool Unk_7c8410(void* a0) {
    Unk_7c8410_Self* self = static_cast<Unk_7c8410_Self*>(a0);
    Unk_7e3f40(self->field_188);
    void* p0 = self->field_198;
    bool v0;
    if (p0 != nullptr) {
        v0 = Unk_7d0bf0(p0);
    } else {
        v0 = false;
    }
    void* p1 = self->field_1a0;
    bool v1;
    if (p1 == nullptr) {
        v1 = v0;
    } else {
        v1 = (v0 | Unk_7d0bf0(p1)) != 0;
    }
    void* p2 = self->field_1a8;
    bool v2;
    if (p2 != nullptr) {
        v2 = (v1 | Unk_7d0bf0(p2)) != 0;
    } else {
        v2 = v1;
    }
    void* p3 = self->field_1b0;
    bool v3;
    if (p3 != nullptr) {
        v3 = (v2 | Unk_7d0bf0(p3)) != 0;
    } else {
        v3 = v2;
    }
    void* p4 = self->field_1b8;
    bool v4;
    if (p4 != nullptr) {
        v4 = (v3 | Unk_7d0bf0(p4)) != 0;
    } else {
        v4 = v3;
    }
    return v4;
}

// 0x71007caa30
bool Unk_7caa30(const Unk_7c2d80_Main* a0) {
    Unk_7caa30_Self* self = reinterpret_cast<Unk_7caa30_Self*>(const_cast<Unk_7c2d80_Main*>(a0));
    Unk_7caa30_Self_88* p0 = self->field_88;
    if (p0->field_0 == 1 && self->field_150 == 0 && p0->field_3a4 == 0 && self->field_178 == 0) {
        return true;
    }
    return false;
}

// 0x71007cab30
bool Unk_7cab30(void* a0) {
    Unk_7cab30_Self* self = static_cast<Unk_7cab30_Self*>(a0);
    Unk_7cab30_Self_88* p0 = self->field_88;
    if ((p0->field_a60 & 0xc5c00) != 0) {
        return false;
    }
    if (self->field_150 == 2) {
        return false;
    }
    u32 v0 = p0->field_0;
    switch (v0) {
        case 0:
        case 2:
        case 3:
            return true;
        default:
            return false;
    }
}

// 0x71007cc8f0
Unk_7cc8f0_Self* Unk_7cc8f0(void* a0, void* a1) {
    Unk_7cc8f0_Self* self = static_cast<Unk_7cc8f0_Self*>(a0);
    Unk_7cc8f0_Arg1* p1_ = static_cast<Unk_7cc8f0_Arg1*>(a1);
    Unk_7cc8f0_Self_0* p0 = p1_->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7cc8f0_Self_0_48*>(&p0->field_48)->vf2();
    }
    Unk_7cc8f0_Self_0* p1 = self->field_0;
    self->field_0 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7cc8f0_Self_0_48*>(&p1->field_48)->vf3();
    }
    Unk_7cc8f0_Self_8* p2 = p1_->field_8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7cc8f0_Self_8_48*>(&p2->field_48)->vf2();
    }
    Unk_7cc8f0_Self_8* p3 = self->field_8;
    self->field_8 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7cc8f0_Self_8_48*>(&p3->field_48)->vf3();
    }
    Unk_7cc8f0_Self_10* p4 = p1_->field_10;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_7cc8f0_Self_10_48*>(&p4->field_48)->vf2();
    }
    Unk_7cc8f0_Self_10* p5 = self->field_10;
    self->field_10 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_7cc8f0_Self_10_48*>(&p5->field_48)->vf3();
    }
    Unk_7cc8f0_Self_18* p6 = p1_->field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_7cc8f0_Self_18_48*>(&p6->field_48)->vf2();
    }
    Unk_7cc8f0_Self_18* p7 = self->field_18;
    self->field_18 = p6;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_7cc8f0_Self_18_48*>(&p7->field_48)->vf3();
    }
    Unk_7cc8f0_Self_20* p8 = p1_->field_20;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_7cc8f0_Self_20_48*>(&p8->field_48)->vf2();
    }
    Unk_7cc8f0_Self_20* p9 = self->field_20;
    self->field_20 = p8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_7cc8f0_Self_20_48*>(&p9->field_48)->vf3();
    }
    self->field_28 = p1_->field_28;
    u64 v0 = p1_->field_30;
    u64 v1 = p1_->field_38;
    u64 v2 = p1_->field_40;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x46) =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x46);
    self->field_40 = v2;
    self->field_38 = v1;
    self->field_30 = v0;
    self->field_50 = p1_->field_50;
    self->field_58 = p1_->field_58;
    self->field_60 = p1_->field_60;
    Unk_7cc8f0_Self_68* p10 = p1_->field_68;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_7cc8f0_Self_68_48*>(&p10->field_48)->vf2();
    }
    Unk_7cc8f0_Self_68* p11 = self->field_68;
    self->field_68 = p10;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_7cc8f0_Self_68_48*>(&p11->field_48)->vf3();
        return self;
    }
    return self;
}

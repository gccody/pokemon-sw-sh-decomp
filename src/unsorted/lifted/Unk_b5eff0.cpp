// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_611220;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_b5eff0_Self_58;
struct Unk_b5eff0_Self_c0;
struct Unk_b5eff0_Self_c8;
struct Unk_b5eff0_Self_d8;
struct Unk_b5eff0_Self_1e8;
struct Unk_b5eff0_Self_1f8;
struct Unk_b5eff0_Self_228;
struct Unk_b5eff0_Self_230;
struct Unk_b5eff0_Self_250;
struct Unk_b5eff0_Self_270;
struct Unk_b5eff0_Self_290;
struct Unk_b5eff0_Self_2b0;
struct Unk_b5eff0_Self_2d0;
struct Unk_b5eff0_Self_2f0;
struct Unk_b5eff0_Self_308;
struct Unk_b5eff0_Self_310;
struct Unk_b5eff0_Self_320;
struct Unk_b5eff0_Self_330;
struct Unk_b5eff0_Self_340;
struct Unk_b5eff0_Self_350;
struct Unk_b5eff0_Self_360;
struct Unk_b5eff0_Self_370;
struct Unk_b5eff0_Self_380;
struct Unk_b5eff0_Self_390;
struct Unk_b5eff0_Self_3a0;
struct Unk_b5eff0_Self_3b0;
struct Unk_b5eff0_Self_3c0;
struct Unk_b5eff0_Self_3d0;
struct Unk_b5eff0_Self_3e0;
struct Unk_b5eff0_Self_3f0;
struct Unk_b5eff0_Self_400;
struct Unk_b5eff0_Self_410;
struct Unk_b5eff0_Self_420;
struct Unk_b5eff0_Self_430;
struct Unk_b5eff0_Self_440;
struct Unk_b5eff0_Self_450;
struct Unk_b5eff0_Self_460;
struct Unk_b5eff0_Self_470;
struct Unk_b5eff0_Self_480;
struct Unk_b5eff0_Self_490;
struct Unk_b5eff0_Self_4a0;
struct Unk_b5eff0_Self_4b0;
struct Unk_b5eff0_Self_4c0;
struct Unk_b5eff0_Self_4d0;
struct Unk_b5eff0_Self_4e0;
struct Unk_b5eff0_Self_4f0;
struct Unk_b5eff0_Self_500;
struct Unk_b5eff0_Self_510;
struct Unk_b5eff0_Self_520;
struct Unk_b5eff0_Self_530;
struct Unk_b5eff0_Self_540;
struct Unk_b5eff0_Self_550;
struct Unk_b5eff0_Self_560;
struct Unk_b5eff0_Self_570;
struct Unk_b5eff0_Self_580;
struct Unk_b5eff0_Self_590;
struct Unk_b5eff0_Self_5a0;
struct Unk_b5eff0_Self_5b0;
struct Unk_b5eff0_Self_5c0;
struct Unk_b5eff0_Self_5d0;
struct Unk_b5eff0_Self_5e0;
struct Unk_b5eff0_Self_5f0;
struct Unk_b5eff0_Self_600;
struct Unk_b5eff0_Self_610;
struct Unk_b5eff0_Self_620;
struct Unk_b5eff0_Self_630;
struct Unk_b5eff0_Self_640;
struct Unk_b5eff0_Self_650;
struct Unk_b5eff0_Self_660;
struct Unk_b5eff0_Self_670;
struct Unk_b5eff0_Self_680;
struct Unk_b5eff0_Self_690;
struct Unk_b5eff0_Self_6a0;
struct Unk_b5eff0_Self_6b0;
struct Unk_b5eff0_Self_6c0;
struct Unk_b5eff0_Self_6d0;
struct Unk_b5eff0_Self_6e0;
struct Unk_b5eff0_Self_6f0;
struct Unk_b5eff0_Self_700;
struct Unk_b5eff0_Self_710;
struct Unk_b5eff0_Self_720;
struct Unk_b5eff0_Self_730;
struct Unk_b5eff0_Self_740;
struct Unk_b5eff0_Self_750;
struct Unk_b5eff0_Self_760;
struct Unk_b5eff0_Self_770;
struct Unk_b5eff0_Self_780;
struct Unk_b5eff0_Self_790;
struct Unk_b5eff0_Self_7a0;
struct Unk_b5eff0_Self_7b0;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual Unk_239a418_Type* vf_type();
};
struct Unk_239a418_50 {
    virtual Unk_239a418_Type* vf_type();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_b5eff0_Self_58* field_58;
    u8 _60[0x60];
    Unk_b5eff0_Self_c0* field_c0;
    Unk_b5eff0_Self_c8* field_c8;
    u8 field_d0[0x8];
    Unk_b5eff0_Self_d8* field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 field_100[0x60];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u8 field_180[0x68];
    Unk_b5eff0_Self_1e8* field_1e8;
    u8 _1f0[0x8];
    Unk_b5eff0_Self_1f8* field_1f8;
    u8 _200[0xc];
    u8 field_20c[0xc];
    u64 field_218;
    u8 _220[0x8];
    Unk_b5eff0_Self_228* field_228;
    Unk_b5eff0_Self_230* field_230;
    u64 field_238;
    u64 field_240;
    void* field_248;
    Unk_b5eff0_Self_250* field_250;
    u64 field_258;
    u64 field_260;
    void* field_268;
    Unk_b5eff0_Self_270* field_270;
    u64 field_278;
    u64 field_280;
    void* field_288;
    Unk_b5eff0_Self_290* field_290;
    u64 field_298;
    u64 field_2a0;
    void* field_2a8;
    Unk_b5eff0_Self_2b0* field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    void* field_2c8;
    Unk_b5eff0_Self_2d0* field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    void* field_2e8;
    Unk_b5eff0_Self_2f0* field_2f0;
    u64 field_2f8;
    u64 field_300;
    Unk_b5eff0_Self_308* field_308;
    Unk_b5eff0_Self_310* field_310;
    u8 _318[0x8];
    Unk_b5eff0_Self_320* field_320;
    u8 _328[0x8];
    Unk_b5eff0_Self_330* field_330;
    u8 _338[0x8];
    Unk_b5eff0_Self_340* field_340;
    u8 _348[0x8];
    Unk_b5eff0_Self_350* field_350;
    u8 _358[0x8];
    Unk_b5eff0_Self_360* field_360;
    u8 _368[0x8];
    Unk_b5eff0_Self_370* field_370;
    u8 _378[0x8];
    Unk_b5eff0_Self_380* field_380;
    u8 _388[0x8];
    Unk_b5eff0_Self_390* field_390;
    u8 _398[0x8];
    Unk_b5eff0_Self_3a0* field_3a0;
    u8 _3a8[0x8];
    Unk_b5eff0_Self_3b0* field_3b0;
    u8 _3b8[0x8];
    Unk_b5eff0_Self_3c0* field_3c0;
    u8 _3c8[0x8];
    Unk_b5eff0_Self_3d0* field_3d0;
    u8 _3d8[0x8];
    Unk_b5eff0_Self_3e0* field_3e0;
    u8 _3e8[0x8];
    Unk_b5eff0_Self_3f0* field_3f0;
    u8 _3f8[0x8];
    Unk_b5eff0_Self_400* field_400;
    u8 _408[0x8];
    Unk_b5eff0_Self_410* field_410;
    u8 _418[0x8];
    Unk_b5eff0_Self_420* field_420;
    u8 _428[0x8];
    Unk_b5eff0_Self_430* field_430;
    u8 _438[0x8];
    Unk_b5eff0_Self_440* field_440;
    u8 _448[0x8];
    Unk_b5eff0_Self_450* field_450;
    u8 _458[0x8];
    Unk_b5eff0_Self_460* field_460;
    u8 _468[0x8];
    Unk_b5eff0_Self_470* field_470;
    u8 _478[0x8];
    Unk_b5eff0_Self_480* field_480;
    u8 _488[0x8];
    Unk_b5eff0_Self_490* field_490;
    u8 _498[0x8];
    Unk_b5eff0_Self_4a0* field_4a0;
    u8 _4a8[0x8];
    Unk_b5eff0_Self_4b0* field_4b0;
    u8 _4b8[0x8];
    Unk_b5eff0_Self_4c0* field_4c0;
    u8 _4c8[0x8];
    Unk_b5eff0_Self_4d0* field_4d0;
    u8 _4d8[0x8];
    Unk_b5eff0_Self_4e0* field_4e0;
    u8 _4e8[0x8];
    Unk_b5eff0_Self_4f0* field_4f0;
    u8 _4f8[0x8];
    Unk_b5eff0_Self_500* field_500;
    u8 _508[0x8];
    Unk_b5eff0_Self_510* field_510;
    u8 _518[0x8];
    Unk_b5eff0_Self_520* field_520;
    u8 _528[0x8];
    Unk_b5eff0_Self_530* field_530;
    u8 _538[0x8];
    Unk_b5eff0_Self_540* field_540;
    u8 _548[0x8];
    Unk_b5eff0_Self_550* field_550;
    u8 _558[0x8];
    Unk_b5eff0_Self_560* field_560;
    u8 _568[0x8];
    Unk_b5eff0_Self_570* field_570;
    u8 _578[0x8];
    Unk_b5eff0_Self_580* field_580;
    u8 _588[0x8];
    Unk_b5eff0_Self_590* field_590;
    u8 _598[0x8];
    Unk_b5eff0_Self_5a0* field_5a0;
    u8 _5a8[0x8];
    Unk_b5eff0_Self_5b0* field_5b0;
    u8 _5b8[0x8];
    Unk_b5eff0_Self_5c0* field_5c0;
    u8 _5c8[0x8];
    Unk_b5eff0_Self_5d0* field_5d0;
    u8 _5d8[0x8];
    Unk_b5eff0_Self_5e0* field_5e0;
    u8 _5e8[0x8];
    Unk_b5eff0_Self_5f0* field_5f0;
    u8 _5f8[0x8];
    Unk_b5eff0_Self_600* field_600;
    u8 _608[0x8];
    Unk_b5eff0_Self_610* field_610;
    u8 _618[0x8];
    Unk_b5eff0_Self_620* field_620;
    u8 _628[0x8];
    Unk_b5eff0_Self_630* field_630;
    u8 _638[0x8];
    Unk_b5eff0_Self_640* field_640;
    u8 _648[0x8];
    Unk_b5eff0_Self_650* field_650;
    u8 _658[0x8];
    Unk_b5eff0_Self_660* field_660;
    u8 _668[0x8];
    Unk_b5eff0_Self_670* field_670;
    u8 _678[0x8];
    Unk_b5eff0_Self_680* field_680;
    u8 _688[0x8];
    Unk_b5eff0_Self_690* field_690;
    u8 _698[0x8];
    Unk_b5eff0_Self_6a0* field_6a0;
    u8 _6a8[0x8];
    Unk_b5eff0_Self_6b0* field_6b0;
    u8 _6b8[0x8];
    Unk_b5eff0_Self_6c0* field_6c0;
    u8 _6c8[0x8];
    Unk_b5eff0_Self_6d0* field_6d0;
    u8 _6d8[0x8];
    Unk_b5eff0_Self_6e0* field_6e0;
    u8 _6e8[0x8];
    Unk_b5eff0_Self_6f0* field_6f0;
    u8 _6f8[0x8];
    Unk_b5eff0_Self_700* field_700;
    u8 _708[0x8];
    Unk_b5eff0_Self_710* field_710;
    u8 _718[0x8];
    Unk_b5eff0_Self_720* field_720;
    u8 _728[0x8];
    Unk_b5eff0_Self_730* field_730;
    u8 _738[0x8];
    Unk_b5eff0_Self_740* field_740;
    u8 _748[0x8];
    Unk_b5eff0_Self_750* field_750;
    u8 _758[0x8];
    Unk_b5eff0_Self_760* field_760;
    u8 _768[0x8];
    Unk_b5eff0_Self_770* field_770;
    u8 _778[0x8];
    Unk_b5eff0_Self_780* field_780;
    u8 _788[0x8];
    Unk_b5eff0_Self_790* field_790;
    u8 _798[0x8];
    Unk_b5eff0_Self_7a0* field_7a0;
    u8 _7a8[0x8];
    Unk_b5eff0_Self_7b0* field_7b0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239a418, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a418, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a418, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_239a418, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239a418, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239a418, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_239a418, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_239a418, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_239a418, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_239a418, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_239a418, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_239a418, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239a418, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_239a418, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239a418, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_239a418, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_239a418, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_239a418, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_239a418, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_239a418, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_239a418, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_239a418, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_239a418, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_239a418, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_239a418, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_239a418, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_239a418, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_239a418, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_239a418, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_239a418, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_239a418, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_239a418, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_239a418, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_239a418, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_239a418, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_239a418, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_239a418, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_239a418, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_239a418, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_239a418, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_239a418, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_239a418, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_239a418, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_239a418, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_239a418, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_239a418, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_239a418, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_239a418, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_239a418, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_239a418, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_239a418, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_239a418, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_239a418, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_239a418, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_239a418, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_239a418, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_239a418, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_239a418, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_239a418, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_239a418, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_239a418, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_239a418, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_239a418, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_239a418, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_239a418, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_7b0, 0x7b0);
struct Unk_23d08c0 : Unk_239a418 {
    ~Unk_23d08c0();
    virtual Unk_239a418_Type* vf_type() { return Unk_23d08c0::Unk_GetType(); }
    static void operator delete(void*) {}
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_b5eff0_Self_7b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_7a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_790_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_780_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_770_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_760_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_750_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_740_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_730_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_720_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_700_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_6f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_6e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_6d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_6c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_6b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_6a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_690_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_680_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_670_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_660_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_650_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_640_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_630_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_620_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_600_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_5c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_5b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_5a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_590_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_570_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_560_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_550_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_540_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_530_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_520_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_510_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_500_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_4f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_4e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_4d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_4c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_4a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_490_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_480_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_470_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_460_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_450_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_440_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_430_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_420_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_410_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_400_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_3f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_3e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_3d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_3c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_3b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_3a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_390_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_360_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_350_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_330_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_320_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_310_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_2f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b5eff0_Self_2d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b5eff0_Self_2b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b5eff0_Self_290 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b5eff0_Self_270 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b5eff0_Self_250 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b5eff0_Self_228_8 {
    Unk_b5eff0_Self_228_8* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_228_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_228_8, field_8, 0x8);
struct Unk_b5eff0_Self_228_10;
struct Unk_b5eff0_Self_228 {
    u64 field_0;
    Unk_b5eff0_Self_228_8* field_8;
    Unk_b5eff0_Self_228_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_228, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_228, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_228, field_10, 0x10);
struct Unk_b5eff0_Self_230 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b5eff0_Self_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_228_10_10_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Local38;
struct Unk_b5eff0_Self_228_10_10_78 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_b5eff0_Local38 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_228_10_10_78, field_48, 0x48);
struct Unk_b5eff0_Local38_0;
struct Unk_b5eff0_Local38 {
    Unk_b5eff0_Local38() {}
    Unk_b5eff0_Local38(const Unk_b5eff0_Local38&);
    Unk_b5eff0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Local38, field_0, 0x0);
struct Unk_b5eff0_Self_228_10_0;
struct Unk_b5eff0_Self_228_10_8 {
    Unk_b5eff0_Self_228_10_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_228_10_8, field_0, 0x0);
struct Unk_b5eff0_Self_228_10_0 {
    u64 _0[0x1];
    Unk_b5eff0_Self_228_10_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_228_10_0, field_8, 0x8);
struct Unk_b5eff0_Self_228_10_10;
struct Unk_b5eff0_Self_228_10 {
    Unk_b5eff0_Self_228_10_0* field_0;
    Unk_b5eff0_Self_228_10_8* field_8;
    Unk_b5eff0_Self_228_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_228_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_228_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_228_10, field_10, 0x10);
struct Unk_b5eff0_Self_228_10_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b5eff0_Self_228_10_10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x28];
    Unk_b5eff0_Self_228_10_10_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_228_10_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_228_10_10, field_78, 0x78);
struct Unk_b5eff0_Self_7b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_7b0, field_48, 0x48);
struct Unk_b5eff0_Self_7a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_7a0, field_48, 0x48);
struct Unk_b5eff0_Self_790 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_790, field_48, 0x48);
struct Unk_b5eff0_Self_780 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_780, field_48, 0x48);
struct Unk_b5eff0_Self_770 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_770, field_48, 0x48);
struct Unk_b5eff0_Self_760 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_760, field_48, 0x48);
struct Unk_b5eff0_Self_750 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_750, field_48, 0x48);
struct Unk_b5eff0_Self_740 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_740, field_48, 0x48);
struct Unk_b5eff0_Self_730 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_730, field_48, 0x48);
struct Unk_b5eff0_Self_720 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_720, field_48, 0x48);
struct Unk_b5eff0_Self_710 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_710, field_48, 0x48);
struct Unk_b5eff0_Self_700 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_700, field_48, 0x48);
struct Unk_b5eff0_Self_6f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_6f0, field_48, 0x48);
struct Unk_b5eff0_Self_6e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_6e0, field_48, 0x48);
struct Unk_b5eff0_Self_6d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_6d0, field_48, 0x48);
struct Unk_b5eff0_Self_6c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_6c0, field_48, 0x48);
struct Unk_b5eff0_Self_6b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_6b0, field_48, 0x48);
struct Unk_b5eff0_Self_6a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_6a0, field_48, 0x48);
struct Unk_b5eff0_Self_690 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_690, field_48, 0x48);
struct Unk_b5eff0_Self_680 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_680, field_48, 0x48);
struct Unk_b5eff0_Self_670 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_670, field_48, 0x48);
struct Unk_b5eff0_Self_660 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_660, field_48, 0x48);
struct Unk_b5eff0_Self_650 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_650, field_48, 0x48);
struct Unk_b5eff0_Self_640 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_640, field_48, 0x48);
struct Unk_b5eff0_Self_630 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_630, field_48, 0x48);
struct Unk_b5eff0_Self_620 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_620, field_48, 0x48);
struct Unk_b5eff0_Self_610 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_610, field_48, 0x48);
struct Unk_b5eff0_Self_600 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_600, field_48, 0x48);
struct Unk_b5eff0_Self_5f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_5f0, field_48, 0x48);
struct Unk_b5eff0_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_5e0, field_48, 0x48);
struct Unk_b5eff0_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_5d0, field_48, 0x48);
struct Unk_b5eff0_Self_5c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_5c0, field_48, 0x48);
struct Unk_b5eff0_Self_5b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_5b0, field_48, 0x48);
struct Unk_b5eff0_Self_5a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_5a0, field_48, 0x48);
struct Unk_b5eff0_Self_590 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_590, field_48, 0x48);
struct Unk_b5eff0_Self_580 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_580, field_48, 0x48);
struct Unk_b5eff0_Self_570 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_570, field_48, 0x48);
struct Unk_b5eff0_Self_560 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_560, field_48, 0x48);
struct Unk_b5eff0_Self_550 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_550, field_48, 0x48);
struct Unk_b5eff0_Self_540 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_540, field_48, 0x48);
struct Unk_b5eff0_Self_530 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_530, field_48, 0x48);
struct Unk_b5eff0_Self_520 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_520, field_48, 0x48);
struct Unk_b5eff0_Self_510 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_510, field_48, 0x48);
struct Unk_b5eff0_Self_500 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_500, field_48, 0x48);
struct Unk_b5eff0_Self_4f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_4f0, field_48, 0x48);
struct Unk_b5eff0_Self_4e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_4e0, field_48, 0x48);
struct Unk_b5eff0_Self_4d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_4d0, field_48, 0x48);
struct Unk_b5eff0_Self_4c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_4c0, field_48, 0x48);
struct Unk_b5eff0_Self_4b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_4b0, field_48, 0x48);
struct Unk_b5eff0_Self_4a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_4a0, field_48, 0x48);
struct Unk_b5eff0_Self_490 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_490, field_48, 0x48);
struct Unk_b5eff0_Self_480 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_480, field_48, 0x48);
struct Unk_b5eff0_Self_470 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_470, field_48, 0x48);
struct Unk_b5eff0_Self_460 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_460, field_48, 0x48);
struct Unk_b5eff0_Self_450 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_450, field_48, 0x48);
struct Unk_b5eff0_Self_440 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_440, field_48, 0x48);
struct Unk_b5eff0_Self_430 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_430, field_48, 0x48);
struct Unk_b5eff0_Self_420 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_420, field_48, 0x48);
struct Unk_b5eff0_Self_410 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_410, field_48, 0x48);
struct Unk_b5eff0_Self_400 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_400, field_48, 0x48);
struct Unk_b5eff0_Self_3f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_3f0, field_48, 0x48);
struct Unk_b5eff0_Self_3e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_3e0, field_48, 0x48);
struct Unk_b5eff0_Self_3d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_3d0, field_48, 0x48);
struct Unk_b5eff0_Self_3c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_3c0, field_48, 0x48);
struct Unk_b5eff0_Self_3b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_3b0, field_48, 0x48);
struct Unk_b5eff0_Self_3a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_3a0, field_48, 0x48);
struct Unk_b5eff0_Self_390 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_390, field_48, 0x48);
struct Unk_b5eff0_Self_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_380, field_48, 0x48);
struct Unk_b5eff0_Self_370 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_370, field_48, 0x48);
struct Unk_b5eff0_Self_360 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_360, field_48, 0x48);
struct Unk_b5eff0_Self_350 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_350, field_48, 0x48);
struct Unk_b5eff0_Self_340 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_340, field_48, 0x48);
struct Unk_b5eff0_Self_330 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_330, field_48, 0x48);
struct Unk_b5eff0_Self_320 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_320, field_48, 0x48);
struct Unk_b5eff0_Self_310 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_310, field_48, 0x48);
struct Unk_b5eff0_Self_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_308, field_48, 0x48);
struct Unk_b5eff0_Self_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_1f8, field_48, 0x48);
struct Unk_b5eff0_Self_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_1e8, field_48, 0x48);
struct Unk_b5eff0_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_d8, field_48, 0x48);
struct Unk_b5eff0_Self_c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_c8, field_48, 0x48);
struct Unk_b5eff0_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_c0, field_48, 0x48);
struct Unk_b5eff0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Self_58, field_48, 0x48);
struct Unk_b5eff0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b5eff0_Local38_0, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_b63b30_Local68_0;
struct Unk_b63b30_S0 {
    Unk_b63b30_Local68_0* field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_b63b30_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b63b30_S0, field_8, 0x8);
struct Unk_b63b30_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
    virtual void vf3();
};
struct Unk_b63b30_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b63b30_Local68_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b63b30_Local68_0, field_54, 0x54);
struct Unk_27d85b8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d8528 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27d85b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x20];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_27d85b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d85b8, field_70, 0x70);
struct Unk_27d87c0_Data {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27d87c0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27d87c0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d87c0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d87c0_Data, field_18, 0x18);
void Unk_b5ff80(void*, u32);
void Unk_b60e00(u64, void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_b6c990(void*);
void Unk_b6cb10(void*);
void Unk_5cf8d0(nn::os::LightEventType*);
bool Unk_b659b0(u64, void*);
class Unk_239a418_Handle;
struct Unk_b60780_Self;
void Unk_b60780(Unk_b60780_Self*, bool, const Unk_239a418_Ref<Unk_239a418_Handle>&, u32);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27d87c0_Data Unk_27d87c0 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));
inline Unk_239a418::~Unk_239a418() {
    Unk_b5eff0_Self_58* p0 = static_cast<Unk_23d08c0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b5eff0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23d08c0*>(this)->field_58 = nullptr;
}

// 0x7100b5eff0
Unk_23d08c0::~Unk_23d08c0() {
    Unk_b5ff80(this, 2);
    Unk_b5ff80(this, 3);
    Unk_b5ff80(this, 4);
    Unk_b5ff80(this, 5);
    Unk_b5ff80(this, 6);
    Unk_b60e00(reinterpret_cast<u64>(this), field_2e8);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 =
        __atomic_compare_exchange_n(&field_218, &c0, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(field_20c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&field_218, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    for (;;) {
        Unk_b5eff0_Self_228* p1 = field_228;
        Unk_b5eff0_Self_228_8* p2 = p1->field_8;
        if (p2 == nullptr || p2 == reinterpret_cast<Unk_b5eff0_Self_228_8*>(&p1->field_8)) {
            break;
        }
        Unk_b5eff0_Self_228_10* p3 = p1->field_10;
        Unk_b5eff0_Self_228_10_10_78* p4 = p3->field_10->field_78;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_b5eff0_Self_228_10_10_78_48*>(&p4->field_48)->vf2();
        }
        Unk_b5eff0_Local38 l0 = p4->vf2();
        Unk_b5eff0_Local38_0* p5 = l0.field_0;
        l0.field_0 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_b5eff0_Self_228_10_10_78_48*>(&p4->field_48)->vf3();
        }
        Unk_b5eff0_Self_228* p6 = field_228;
        Unk_b5eff0_Self_228_10* p7 = p6->field_10;
        Unk_b5eff0_Self_228_10_0* p8 = p7->field_0;
        Unk_b5eff0_Self_228_10_8* p9 = p7->field_8;
        p9->field_0 = p8;
        p8->field_8 = p9;
        --p6->field_0;
        p7->field_0 = nullptr;
        p7->field_8 = nullptr;
        Unk_b5eff0_Self_228_10_10* p10 = p3->field_10;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_b5eff0_Self_228_10_10_48*>(&p10->field_48)->vf3();
            p3->field_10 = nullptr;
        }
        if (p5 != nullptr) {
            reinterpret_cast<Unk_b5eff0_Local38_0_48*>(&p5->field_48)->vf3();
        }
    }
    __atomic_exchange_n(&*&field_218, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(field_20c));
    Unk_b5eff0_Self_7b0* p11 = field_7b0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_7b0_48*>(&p11->field_48)->vf3();
        field_7b0 = nullptr;
    }
    Unk_b5eff0_Self_7a0* p12 = field_7a0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_7a0_48*>(&p12->field_48)->vf3();
        field_7a0 = nullptr;
    }
    Unk_b5eff0_Self_790* p13 = field_790;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_790_48*>(&p13->field_48)->vf3();
        field_790 = nullptr;
    }
    Unk_b5eff0_Self_780* p14 = field_780;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_780_48*>(&p14->field_48)->vf3();
        field_780 = nullptr;
    }
    Unk_b5eff0_Self_770* p15 = field_770;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_770_48*>(&p15->field_48)->vf3();
        field_770 = nullptr;
    }
    Unk_b5eff0_Self_760* p16 = field_760;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_760_48*>(&p16->field_48)->vf3();
        field_760 = nullptr;
    }
    Unk_b5eff0_Self_750* p17 = field_750;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_750_48*>(&p17->field_48)->vf3();
        field_750 = nullptr;
    }
    Unk_b5eff0_Self_740* p18 = field_740;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_740_48*>(&p18->field_48)->vf3();
        field_740 = nullptr;
    }
    Unk_b5eff0_Self_730* p19 = field_730;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_730_48*>(&p19->field_48)->vf3();
        field_730 = nullptr;
    }
    Unk_b5eff0_Self_720* p20 = field_720;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_720_48*>(&p20->field_48)->vf3();
        field_720 = nullptr;
    }
    Unk_b5eff0_Self_710* p21 = field_710;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_710_48*>(&p21->field_48)->vf3();
        field_710 = nullptr;
    }
    Unk_b5eff0_Self_700* p22 = field_700;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_700_48*>(&p22->field_48)->vf3();
        field_700 = nullptr;
    }
    Unk_b5eff0_Self_6f0* p23 = field_6f0;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_6f0_48*>(&p23->field_48)->vf3();
        field_6f0 = nullptr;
    }
    Unk_b5eff0_Self_6e0* p24 = field_6e0;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_6e0_48*>(&p24->field_48)->vf3();
        field_6e0 = nullptr;
    }
    Unk_b5eff0_Self_6d0* p25 = field_6d0;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_6d0_48*>(&p25->field_48)->vf3();
        field_6d0 = nullptr;
    }
    Unk_b5eff0_Self_6c0* p26 = field_6c0;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_6c0_48*>(&p26->field_48)->vf3();
        field_6c0 = nullptr;
    }
    Unk_b5eff0_Self_6b0* p27 = field_6b0;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_6b0_48*>(&p27->field_48)->vf3();
        field_6b0 = nullptr;
    }
    Unk_b5eff0_Self_6a0* p28 = field_6a0;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_6a0_48*>(&p28->field_48)->vf3();
        field_6a0 = nullptr;
    }
    Unk_b5eff0_Self_690* p29 = field_690;
    if (p29 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_690_48*>(&p29->field_48)->vf3();
        field_690 = nullptr;
    }
    Unk_b5eff0_Self_680* p30 = field_680;
    if (p30 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_680_48*>(&p30->field_48)->vf3();
        field_680 = nullptr;
    }
    Unk_b5eff0_Self_670* p31 = field_670;
    if (p31 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_670_48*>(&p31->field_48)->vf3();
        field_670 = nullptr;
    }
    Unk_b5eff0_Self_660* p32 = field_660;
    if (p32 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_660_48*>(&p32->field_48)->vf3();
        field_660 = nullptr;
    }
    Unk_b5eff0_Self_650* p33 = field_650;
    if (p33 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_650_48*>(&p33->field_48)->vf3();
        field_650 = nullptr;
    }
    Unk_b5eff0_Self_640* p34 = field_640;
    if (p34 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_640_48*>(&p34->field_48)->vf3();
        field_640 = nullptr;
    }
    Unk_b5eff0_Self_630* p35 = field_630;
    if (p35 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_630_48*>(&p35->field_48)->vf3();
        field_630 = nullptr;
    }
    Unk_b5eff0_Self_620* p36 = field_620;
    if (p36 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_620_48*>(&p36->field_48)->vf3();
        field_620 = nullptr;
    }
    Unk_b5eff0_Self_610* p37 = field_610;
    if (p37 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_610_48*>(&p37->field_48)->vf3();
        field_610 = nullptr;
    }
    Unk_b5eff0_Self_600* p38 = field_600;
    if (p38 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_600_48*>(&p38->field_48)->vf3();
        field_600 = nullptr;
    }
    Unk_b5eff0_Self_5f0* p39 = field_5f0;
    if (p39 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_5f0_48*>(&p39->field_48)->vf3();
        field_5f0 = nullptr;
    }
    Unk_b5eff0_Self_5e0* p40 = field_5e0;
    if (p40 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_5e0_48*>(&p40->field_48)->vf3();
        field_5e0 = nullptr;
    }
    Unk_b5eff0_Self_5d0* p41 = field_5d0;
    if (p41 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_5d0_48*>(&p41->field_48)->vf3();
        field_5d0 = nullptr;
    }
    Unk_b5eff0_Self_5c0* p42 = field_5c0;
    if (p42 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_5c0_48*>(&p42->field_48)->vf3();
        field_5c0 = nullptr;
    }
    Unk_b5eff0_Self_5b0* p43 = field_5b0;
    if (p43 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_5b0_48*>(&p43->field_48)->vf3();
        field_5b0 = nullptr;
    }
    Unk_b5eff0_Self_5a0* p44 = field_5a0;
    if (p44 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_5a0_48*>(&p44->field_48)->vf3();
        field_5a0 = nullptr;
    }
    Unk_b5eff0_Self_590* p45 = field_590;
    if (p45 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_590_48*>(&p45->field_48)->vf3();
        field_590 = nullptr;
    }
    Unk_b5eff0_Self_580* p46 = field_580;
    if (p46 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_580_48*>(&p46->field_48)->vf3();
        field_580 = nullptr;
    }
    Unk_b5eff0_Self_570* p47 = field_570;
    if (p47 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_570_48*>(&p47->field_48)->vf3();
        field_570 = nullptr;
    }
    Unk_b5eff0_Self_560* p48 = field_560;
    if (p48 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_560_48*>(&p48->field_48)->vf3();
        field_560 = nullptr;
    }
    Unk_b5eff0_Self_550* p49 = field_550;
    if (p49 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_550_48*>(&p49->field_48)->vf3();
        field_550 = nullptr;
    }
    Unk_b5eff0_Self_540* p50 = field_540;
    if (p50 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_540_48*>(&p50->field_48)->vf3();
        field_540 = nullptr;
    }
    Unk_b5eff0_Self_530* p51 = field_530;
    if (p51 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_530_48*>(&p51->field_48)->vf3();
        field_530 = nullptr;
    }
    Unk_b5eff0_Self_520* p52 = field_520;
    if (p52 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_520_48*>(&p52->field_48)->vf3();
        field_520 = nullptr;
    }
    Unk_b5eff0_Self_510* p53 = field_510;
    if (p53 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_510_48*>(&p53->field_48)->vf3();
        field_510 = nullptr;
    }
    Unk_b5eff0_Self_500* p54 = field_500;
    if (p54 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_500_48*>(&p54->field_48)->vf3();
        field_500 = nullptr;
    }
    Unk_b5eff0_Self_4f0* p55 = field_4f0;
    if (p55 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_4f0_48*>(&p55->field_48)->vf3();
        field_4f0 = nullptr;
    }
    Unk_b5eff0_Self_4e0* p56 = field_4e0;
    if (p56 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_4e0_48*>(&p56->field_48)->vf3();
        field_4e0 = nullptr;
    }
    Unk_b5eff0_Self_4d0* p57 = field_4d0;
    if (p57 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_4d0_48*>(&p57->field_48)->vf3();
        field_4d0 = nullptr;
    }
    Unk_b5eff0_Self_4c0* p58 = field_4c0;
    if (p58 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_4c0_48*>(&p58->field_48)->vf3();
        field_4c0 = nullptr;
    }
    Unk_b5eff0_Self_4b0* p59 = field_4b0;
    if (p59 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_4b0_48*>(&p59->field_48)->vf3();
        field_4b0 = nullptr;
    }
    Unk_b5eff0_Self_4a0* p60 = field_4a0;
    if (p60 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_4a0_48*>(&p60->field_48)->vf3();
        field_4a0 = nullptr;
    }
    Unk_b5eff0_Self_490* p61 = field_490;
    if (p61 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_490_48*>(&p61->field_48)->vf3();
        field_490 = nullptr;
    }
    Unk_b5eff0_Self_480* p62 = field_480;
    if (p62 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_480_48*>(&p62->field_48)->vf3();
        field_480 = nullptr;
    }
    Unk_b5eff0_Self_470* p63 = field_470;
    if (p63 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_470_48*>(&p63->field_48)->vf3();
        field_470 = nullptr;
    }
    Unk_b5eff0_Self_460* p64 = field_460;
    if (p64 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_460_48*>(&p64->field_48)->vf3();
        field_460 = nullptr;
    }
    Unk_b5eff0_Self_450* p65 = field_450;
    if (p65 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_450_48*>(&p65->field_48)->vf3();
        field_450 = nullptr;
    }
    Unk_b5eff0_Self_440* p66 = field_440;
    if (p66 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_440_48*>(&p66->field_48)->vf3();
        field_440 = nullptr;
    }
    Unk_b5eff0_Self_430* p67 = field_430;
    if (p67 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_430_48*>(&p67->field_48)->vf3();
        field_430 = nullptr;
    }
    Unk_b5eff0_Self_420* p68 = field_420;
    if (p68 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_420_48*>(&p68->field_48)->vf3();
        field_420 = nullptr;
    }
    Unk_b5eff0_Self_410* p69 = field_410;
    if (p69 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_410_48*>(&p69->field_48)->vf3();
        field_410 = nullptr;
    }
    Unk_b5eff0_Self_400* p70 = field_400;
    if (p70 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_400_48*>(&p70->field_48)->vf3();
        field_400 = nullptr;
    }
    Unk_b5eff0_Self_3f0* p71 = field_3f0;
    if (p71 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_3f0_48*>(&p71->field_48)->vf3();
        field_3f0 = nullptr;
    }
    Unk_b5eff0_Self_3e0* p72 = field_3e0;
    if (p72 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_3e0_48*>(&p72->field_48)->vf3();
        field_3e0 = nullptr;
    }
    Unk_b5eff0_Self_3d0* p73 = field_3d0;
    if (p73 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_3d0_48*>(&p73->field_48)->vf3();
        field_3d0 = nullptr;
    }
    Unk_b5eff0_Self_3c0* p74 = field_3c0;
    if (p74 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_3c0_48*>(&p74->field_48)->vf3();
        field_3c0 = nullptr;
    }
    Unk_b5eff0_Self_3b0* p75 = field_3b0;
    if (p75 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_3b0_48*>(&p75->field_48)->vf3();
        field_3b0 = nullptr;
    }
    Unk_b5eff0_Self_3a0* p76 = field_3a0;
    if (p76 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_3a0_48*>(&p76->field_48)->vf3();
        field_3a0 = nullptr;
    }
    Unk_b5eff0_Self_390* p77 = field_390;
    if (p77 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_390_48*>(&p77->field_48)->vf3();
        field_390 = nullptr;
    }
    Unk_b5eff0_Self_380* p78 = field_380;
    if (p78 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_380_48*>(&p78->field_48)->vf3();
        field_380 = nullptr;
    }
    Unk_b5eff0_Self_370* p79 = field_370;
    if (p79 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_370_48*>(&p79->field_48)->vf3();
        field_370 = nullptr;
    }
    Unk_b5eff0_Self_360* p80 = field_360;
    if (p80 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_360_48*>(&p80->field_48)->vf3();
        field_360 = nullptr;
    }
    Unk_b5eff0_Self_350* p81 = field_350;
    if (p81 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_350_48*>(&p81->field_48)->vf3();
        field_350 = nullptr;
    }
    Unk_b5eff0_Self_340* p82 = field_340;
    if (p82 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_340_48*>(&p82->field_48)->vf3();
        field_340 = nullptr;
    }
    Unk_b5eff0_Self_330* p83 = field_330;
    if (p83 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_330_48*>(&p83->field_48)->vf3();
        field_330 = nullptr;
    }
    Unk_b5eff0_Self_320* p84 = field_320;
    if (p84 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_320_48*>(&p84->field_48)->vf3();
        field_320 = nullptr;
    }
    Unk_b5eff0_Self_310* p85 = field_310;
    if (p85 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_310_48*>(&p85->field_48)->vf3();
        field_310 = nullptr;
    }
    Unk_b5eff0_Self_308* p86 = field_308;
    if (p86 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_308_48*>(&p86->field_48)->vf3();
        field_308 = nullptr;
    }
    void* p87 = field_2e8;
    field_2e8 = nullptr;
    if (p87 != nullptr) {
        Unk_b6c990(p87);
        field_2f0->vf3(p87, field_2f8, field_300);
    }
    void* p88 = field_2c8;
    field_2c8 = nullptr;
    if (p88 != nullptr) {
        Unk_b6c990(p88);
        field_2d0->vf3(p88, field_2d8, field_2e0);
    }
    void* p89 = field_2a8;
    field_2a8 = nullptr;
    if (p89 != nullptr) {
        Unk_b6cb10(p89);
        field_2b0->vf3(p89, field_2b8, field_2c0);
    }
    void* p90 = field_288;
    field_288 = nullptr;
    if (p90 != nullptr) {
        Unk_b6cb10(p90);
        field_290->vf3(p90, field_298, field_2a0);
    }
    void* p91 = field_268;
    field_268 = nullptr;
    if (p91 != nullptr) {
        Unk_b6c990(p91);
        field_270->vf3(p91, field_278, field_280);
    }
    void* p92 = field_248;
    field_248 = nullptr;
    if (p92 != nullptr) {
        Unk_b6c990(p92);
        field_250->vf3(p92, field_258, field_260);
    }
    Unk_b5eff0_Self_228* p93 = field_228;
    field_228 = nullptr;
    if (p93 != nullptr) {
        Unk_b5eff0_Self_228_8* p94 = p93->field_8;
        Unk_b5eff0_Self_228_8* p95 = p94;
        while (static_cast<void*>(reinterpret_cast<Unk_b5eff0_Self_228_8*>(&p93->field_8)) != p95) {
            Unk_b5eff0_Self_228_8* p96 = p95->field_0;
            p95->field_0 = nullptr;
            p95->field_8 = 0;
            p95 = p96;
        }
        p93->field_8 = nullptr;
        p93->field_10 = nullptr;
        p93->field_0 = 0;
        field_230->vf3(p93, field_238, field_240);
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_20c));
    Unk_b5eff0_Self_1f8* p97 = field_1f8;
    if (p97 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_1f8_48*>(&p97->field_48)->vf3();
        field_1f8 = nullptr;
    }
    Unk_b5eff0_Self_1e8* p98 = field_1e8;
    if (p98 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_1e8_48*>(&p98->field_48)->vf3();
        field_1e8 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0xd0) Unk_236d3d8;
    void* p99 = field_d0;
    Unk_b5eff0_Self_d8* p100 = field_d8;
    if (p100 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p100), p99);
        Unk_b5eff0_Self_d8* p101 = field_d8;
        field_d8 = nullptr;
        if (p101 != nullptr) {
            reinterpret_cast<Unk_b5eff0_Self_d8_48*>(&p101->field_48)->vf3();
        }
    } else {
        field_d8 = nullptr;
    }
    u64 v0 = field_168;
    if (v0 != 0) {
        void* p102 = field_180;
        field_170 = 0;
        field_178 = 0;
        field_160 = 0;
        field_168 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p102);
    }
    u64 v1 = field_e8;
    if (v1 != 0) {
        void* p103 = field_100;
        field_f0 = 0;
        field_f8 = 0;
        field_e0 = 0;
        field_e8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p103);
    }
    Unk_b5eff0_Self_d8* p104 = field_d8;
    if (p104 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_d8_48*>(&p104->field_48)->vf3();
        field_d8 = nullptr;
    }
    Unk_b5eff0_Self_c8* p105 = field_c8;
    if (p105 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_c8_48*>(&p105->field_48)->vf3();
        field_c8 = nullptr;
    }
    Unk_b5eff0_Self_c0* p106 = field_c0;
    if (p106 != nullptr) {
        reinterpret_cast<Unk_b5eff0_Self_c0_48*>(&p106->field_48)->vf3();
        field_c0 = nullptr;
    }
}

// 0x7100b63b30
void Unk_b63b30(u64 a0, u64 a1, u32 a2) {
    if (a2 == 0) {
        return;
    }
    u64 v0 = 0;
    for (;;) {
        Unk_b63b30_S0* p0 = &static_cast<Unk_b63b30_S0*>(reinterpret_cast<void*>(a1))[v0];
        if (p0->field_8 == 1) {
            Unk_b63b30_Local68_0* p1 = p0->field_0;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_b63b30_Local68_0_48*>(&p1->field_48)->vf2();
                if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_b63b30_Local68_0* l0;
                    l0 = p1;
                    bool r0 = Unk_b659b0(
                        reinterpret_cast<Unk_b63b30_Local68_0_48*>(&p1->field_48)->vf2(), &l0);
                    reinterpret_cast<Unk_b63b30_Local68_0_48*>(&p1->field_48)->vf3();
                    l0 = nullptr;
                    if (!r0) {
                        reinterpret_cast<Unk_b63b30_Local68_0_48*>(&p1->field_48)->vf3();
                        if (v0 + 1 == a2) {
                            break;
                        }
                        v0 = v0 + 1;
                        continue;
                    }
                    Unk_b63b30_Local68_0* p2 = p0->field_0;
                    p0->field_0 = nullptr;
                    if (p2 != nullptr) {
                        reinterpret_cast<Unk_b63b30_Local68_0_48*>(&p2->field_48)->vf3();
                    }
                    Unk_b63b30_Local68_0* l1;
                    l1 = p1;
                    reinterpret_cast<Unk_b63b30_Local68_0_48*>(&p1->field_48)->vf2();
                    Unk_27d85b8* r1 = Unk_LockAs<Unk_27d85b8>(p1).Release();
                    Unk_27d85b8* p3;
                    if (r1 == nullptr) {
                        p3 = nullptr;
                    } else {
                        p3 = r1;
                    }
                    Unk_b60780(reinterpret_cast<Unk_b60780_Self*>(a0), false,
                               *reinterpret_cast<const Unk_239a418_Ref<Unk_239a418_Handle>*>(&l1),
                               p3->field_70);
                    if (p3 != nullptr) {
                        reinterpret_cast<Unk_27d85b8_Object_48*>(&p3->field_48)->vf3();
                    }
                    Unk_b63b30_Local68_0* p4 = l1;
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_b63b30_Local68_0_48*>(&p4->field_48)->vf3();
                        l1 = nullptr;
                    }
                }
                p0->field_8 = 0;
                reinterpret_cast<Unk_b63b30_Local68_0_48*>(&p1->field_48)->vf3();
            } else {
                p0->field_8 = 0;
            }
        }
        if (v0 + 1 == a2) {
            break;
        }
        v0 = v0 + 1;
    }
}

// 0x7100b74720
void Unk_b74720() {
    Unk_27d87c0.field_0 = 0xcd51b1ca06af86ef;
    Unk_27d87c0.field_8 = "bin/chara/table/skin_color_table.bin";
    Unk_27d87c0.field_10 = 0x24;
    Unk_27d87c0.field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), &Unk_27d87c0, &__dso_handle);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_666600;
struct Unk_667c40;
struct Unk_66c2b0_Command;
struct Unk_66efd0;
namespace movie {
struct MediaData;
}
namespace nn {
namespace audio {
struct ResamplerType;
}
}  // namespace nn
namespace nn {
namespace audio {
enum SampleFormat : s32;
}
}  // namespace nn
namespace nn {
namespace fs {
struct FileHandle;
}
}  // namespace nn
namespace nn {
namespace os {
struct EventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MultiWaitHolderType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MultiWaitType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct ThreadType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_65c240_Self {
    u8 field_0;
    u8 _1[0xf];
    void* field_10;
    u8 field_18;
    u8 _19[0xf];
    void* field_28;
    u8 field_30;
    u8 _31[0xf];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_65c240_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_65c240_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_65c240_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_65c240_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_65c240_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_65c240_Self, field_40, 0x40);
struct Unk_660cc0_Self_90;
struct Unk_660cc0_Self_98;
struct Unk_660cc0_Self_b0;
struct Unk_660cc0_Self_b8;
struct Unk_660cc0_Self_d8;
struct Unk_660cc0_Self_e0;
struct Unk_660cc0_Self_108;
struct Unk_660cc0_Self_128;
struct Unk_660cc0_Self_148;
struct Unk_660cc0_Self_168;
struct Unk_660cc0_Self_330;
struct Unk_660cc0_Self_350;
struct Unk_660cc0_Self_540;
struct Unk_660cc0_Self {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x1c];
    u8 field_30;
    u8 _31[0xf];
    void* field_40;
    u8 _48[0x10];
    u8 field_58;
    u8 _59[0xf];
    void* field_68;
    u8 _70[0x20];
    Unk_660cc0_Self_90* field_90;
    Unk_660cc0_Self_98* field_98;
    u64 field_a0;
    u64 field_a8;
    Unk_660cc0_Self_b0* field_b0;
    Unk_660cc0_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 _d0[0x8];
    Unk_660cc0_Self_d8* field_d8;
    Unk_660cc0_Self_e0* field_e0;
    u64 field_e8;
    u64 field_f0;
    u8 _f8[0x8];
    void* field_100;
    Unk_660cc0_Self_108* field_108;
    u64 field_110;
    u64 field_118;
    void* field_120;
    Unk_660cc0_Self_128* field_128;
    u64 field_130;
    u64 field_138;
    void* field_140;
    Unk_660cc0_Self_148* field_148;
    u64 field_150;
    u64 field_158;
    void* field_160;
    Unk_660cc0_Self_168* field_168;
    u64 field_170;
    u64 field_178;
    u8 _180[0x20];
    u8 field_1a0[0x8];
    u8 field_1a8[0x28];
    u8 field_1d0[0x28];
    u8 field_1f8[0x28];
    u8 field_220[0x28];
    u8 field_248[0x28];
    u8 field_270[0x28];
    u8 field_298[0x28];
    u8 field_2c0[0x68];
    void* field_328;
    Unk_660cc0_Self_330* field_330;
    u64 field_338;
    u64 field_340;
    void* field_348;
    Unk_660cc0_Self_350* field_350;
    u64 field_358;
    u64 field_360;
    u8 _368[0x8];
    u8 field_370[0x1c8];
    u64 field_538;
    Unk_660cc0_Self_540* field_540;
    u64 field_548;
    u64 field_550;
    u8 field_558[0x80];
    u8 field_5d8[0x28];
    u8 field_600[0x28];
    u8 field_628[0x28];
    u8 field_650[0x40];
    u8 field_690[0x40];
    u8 field_6d0[0x40];
    u8 field_710[0x40];
    u8 field_750[0x46];
    u8 field_796;
    u8 field_797;
    u8 field_798;
    u8 _799[0x7];
    u8 field_7a0[0x20];
    u8 field_7c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_796, 0x796);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_797, 0x797);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_660cc0_Self, field_7c0, 0x7c0);
struct Unk_660cc0_Self_540 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_660cc0_Self_330 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_660cc0_Self_128 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_660cc0_Self_168 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_660cc0_Self_350 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct movie::MediaData {
    ~MediaData();
};
struct Unk_660cc0_Self_148 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_660cc0_Self_108 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_660cc0_Self_d8 {
    virtual void vf0();
};
struct Unk_660cc0_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_660cc0_Self_b0 {
    virtual void vf0();
};
struct Unk_660cc0_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_660cc0_Self_90 {
    virtual void vf0();
};
struct Unk_660cc0_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_661cf0_Self_90 {
    virtual void vf0();
    virtual void vf1();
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
    virtual u32 vf15(u64, void*);
};
struct Unk_661cf0_Self {
    u64 _0[0x12];
    Unk_661cf0_Self_90* field_90;
    u8 _98[0x728];
    u8 field_7c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_661cf0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_661cf0_Self, field_7c0, 0x7c0);
struct Unk_662cf0_Self_b0;
struct Unk_662cf0_Self_d8;
struct Unk_662cf0_Self_330;
struct Unk_662cf0_Self {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0xc];
    void* field_20;
    u8 _28[0x88];
    Unk_662cf0_Self_b0* field_b0;
    u8 _b8[0x18];
    u32 field_d0;
    u8 _d4[0x4];
    Unk_662cf0_Self_d8* field_d8;
    u8 _e0[0x18];
    u32 field_f8;
    u8 _fc[0x24];
    void* field_120;
    u8 _128[0x38];
    void* field_160;
    u8 _168[0x1c0];
    void* field_328;
    Unk_662cf0_Self_330* field_330;
    u64 field_338;
    u64 field_340;
    u8 _348[0x458];
    u8 field_7a0[0x20];
    u8 field_7c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_662cf0_Self, field_7c0, 0x7c0);
struct Unk_662cf0_Self_330 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_662cf0_Self_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_662cf0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_6639a0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6639a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6639a0_Self, field_10, 0x10);
struct nn::fs::FileHandle {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(nn::fs::FileHandle, field_0, 0x0);
struct Unk_666f50_Self {
    u64 _0[0x47];
    u32 field_238;
    u8 _23c[0x4];
    u8 field_240[0x68];
    u8 field_2a8;
    u8 _2a9[0x7];
    s32 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_666f50_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_666f50_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_666f50_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_666f50_Self, field_2b0, 0x2b0);
struct Unk_671b00_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x180];
    u8 field_1f0;
    u8 _1f1[0x2f];
    float32x4_t field_220;
    float32x4_t field_230;
};
PKMN_OFFSET_ASSERT(Unk_671b00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_671b00_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_671b00_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_671b00_Self, field_230, 0x230);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_c0, 0xc0);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void SignalEvent(nn::os::EventType*);
}
}  // namespace nn
namespace nn {
namespace os {
void WaitThread(nn::os::ThreadType*);
}
}  // namespace nn
namespace nn {
namespace os {
void DestroyThread(nn::os::ThreadType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlinkMultiWaitHolder(nn::os::MultiWaitHolderType*);
}
}  // namespace nn
namespace nn {
namespace os {
void FinalizeMultiWaitHolder(nn::os::MultiWaitHolderType*);
}
}  // namespace nn
namespace nn {
namespace os {
void FinalizeEvent(nn::os::EventType*);
}
}  // namespace nn
namespace nn {
namespace os {
void FinalizeMultiWait(nn::os::MultiWaitType*);
}
}  // namespace nn
void Unk_6695a0(void*);
void Unk_667480(void*);
void Unk_664e70(void*);
void Unk_661140(void*);
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_663de0(void*);
void Unk_6645e0(void*);
u32 Unk_661880(void*, void*);
u32 Unk_6619c0(void*);
void Unk_667c40_call(Unk_667c40*);
void Unk_667b80(void*);
void Unk_667cc0(void*);
void Unk_6675e0(void*);
void Unk_666600_call(Unk_666600*);
void Unk_666240(void*);
void Unk_666310(void*);
void Unk_665470(void*);
namespace nn {
namespace fs {
u32 OpenFile(nn::fs::FileHandle*, const char*, s32);
}
}  // namespace nn
namespace nn {
namespace fs {
void GetFileSize(s64*, nn::fs::FileHandle);
}
}  // namespace nn
namespace nn {
namespace audio {
s32 GetResamplerOutputSampleCount(const nn::audio::ResamplerType*, s32);
}
}  // namespace nn
namespace nn {
namespace audio {
void ProcessResamplerBuffer(nn::audio::ResamplerType*, s32*, s16*, u64, const s16*, s32);
}
}  // namespace nn
namespace nn {
namespace audio {
u64 GetSampleByteSize(nn::audio::SampleFormat);
}
}  // namespace nn
void Unk_66c2b0(Unk_66efd0*, const Unk_66c2b0_Command*, s32);
extern u8 Unk_23a0610;
extern u8 Unk_23a0630;
void Unk_330d50(u32, u64, u32, u64, u64, u32, u64, u32);
void Unk_331390(const char*, u64, u32, u64, u64, u32, u64, u32);

// 0x710065c240
void Unk_65c240(void* a0) {
    Unk_65c240_Self* self = static_cast<Unk_65c240_Self*>(a0);
    if (self->field_30 & 1) {
        operator delete(self->field_40);
    }
    if (self->field_18 & 1) {
        operator delete(self->field_28);
    }
    if (!(self->field_0 & 1)) {
        return;
    }
    operator delete(self->field_10);
}

// 0x7100660cc0
void Unk_660cc0(void* a0) {
    Unk_660cc0_Self* self = static_cast<Unk_660cc0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
    u32 v0 = self->field_10;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
    if (v0 != 0) {
        if (self->field_797 != 0) {
            void* p0;
            if (self->field_798 != 0) {
                nn::os::SignalEvent(reinterpret_cast<nn::os::EventType*>(self->field_628));
                nn::os::WaitThread(reinterpret_cast<nn::os::ThreadType*>(self->field_370));
                p0 = self->field_370;
            } else {
                p0 = self->field_370;
            }
            nn::os::DestroyThread(static_cast<nn::os::ThreadType*>(p0));
        }
        if (self->field_796 != 0) {
            nn::os::UnlinkMultiWaitHolder(
                reinterpret_cast<nn::os::MultiWaitHolderType*>(self->field_650));
            nn::os::UnlinkMultiWaitHolder(
                reinterpret_cast<nn::os::MultiWaitHolderType*>(self->field_690));
            nn::os::UnlinkMultiWaitHolder(
                reinterpret_cast<nn::os::MultiWaitHolderType*>(self->field_6d0));
            nn::os::UnlinkMultiWaitHolder(
                reinterpret_cast<nn::os::MultiWaitHolderType*>(self->field_710));
            nn::os::UnlinkMultiWaitHolder(
                reinterpret_cast<nn::os::MultiWaitHolderType*>(self->field_750));
            nn::os::FinalizeMultiWaitHolder(
                reinterpret_cast<nn::os::MultiWaitHolderType*>(self->field_650));
            nn::os::FinalizeMultiWaitHolder(
                reinterpret_cast<nn::os::MultiWaitHolderType*>(self->field_690));
            nn::os::FinalizeMultiWaitHolder(
                reinterpret_cast<nn::os::MultiWaitHolderType*>(self->field_6d0));
            nn::os::FinalizeMultiWaitHolder(
                reinterpret_cast<nn::os::MultiWaitHolderType*>(self->field_710));
            nn::os::FinalizeMultiWaitHolder(
                reinterpret_cast<nn::os::MultiWaitHolderType*>(self->field_750));
            nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(self->field_220));
            nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(self->field_1f8));
            nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(self->field_1a8));
            nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(self->field_1d0));
            nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(self->field_2c0));
            nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(self->field_298));
            nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(self->field_248));
            nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(self->field_270));
            nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(self->field_5d8));
            nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(self->field_600));
            nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(self->field_628));
            nn::os::FinalizeMultiWait(reinterpret_cast<nn::os::MultiWaitType*>(self->field_558));
        }
        u64 v1 = self->field_538;
        self->field_538 = 0;
        if (v1 != 0) {
            self->field_540->vf3(v1, self->field_548, self->field_550);
        }
        void* p1 = self->field_328;
        self->field_328 = nullptr;
        if (p1 != nullptr) {
            Unk_6695a0(p1);
            self->field_330->vf3(p1, self->field_338, self->field_340);
        }
        void* p2 = self->field_120;
        self->field_120 = nullptr;
        if (p2 != nullptr) {
            Unk_667480(p2);
            self->field_128->vf3(p2, self->field_130, self->field_138);
        }
        void* p3 = self->field_160;
        self->field_160 = nullptr;
        if (p3 != nullptr) {
            Unk_664e70(p3);
            self->field_168->vf3(p3, self->field_170, self->field_178);
        }
        Unk_661140(self);
    }
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7c0));
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
    u64 v2 = self->field_538;
    self->field_538 = 0;
    if (v2 != 0) {
        self->field_540->vf3(v2, self->field_548, self->field_550);
    }
    void* p4 = self->field_348;
    self->field_348 = nullptr;
    if (p4 != nullptr) {
        nn::os::FinalizeMutex(static_cast<nn::os::MutexType*>(p4));
        self->field_350->vf3(p4, self->field_358, self->field_360);
    }
    void* p5 = self->field_328;
    self->field_328 = nullptr;
    if (p5 != nullptr) {
        Unk_6695a0(p5);
        self->field_330->vf3(p5, self->field_338, self->field_340);
    }
    reinterpret_cast<movie::MediaData*>(self->field_1a0)->~MediaData();
    void* p6 = self->field_160;
    self->field_160 = nullptr;
    if (p6 != nullptr) {
        Unk_664e70(p6);
        self->field_168->vf3(p6, self->field_170, self->field_178);
    }
    void* p7 = self->field_140;
    self->field_140 = nullptr;
    if (p7 != nullptr) {
        Unk_663de0(p7);
        self->field_148->vf3(p7, self->field_150, self->field_158);
    }
    void* p8 = self->field_120;
    self->field_120 = nullptr;
    if (p8 != nullptr) {
        Unk_667480(p8);
        self->field_128->vf3(p8, self->field_130, self->field_138);
    }
    void* p9 = self->field_100;
    self->field_100 = nullptr;
    if (p9 != nullptr) {
        Unk_6645e0(p9);
        self->field_108->vf3(p9, self->field_110, self->field_118);
    }
    Unk_660cc0_Self_d8* p10 = self->field_d8;
    self->field_d8 = nullptr;
    if (p10 != nullptr) {
        p10->vf0();
        self->field_e0->vf3(p10, self->field_e8, self->field_f0);
    }
    Unk_660cc0_Self_b0* p11 = self->field_b0;
    self->field_b0 = nullptr;
    if (p11 != nullptr) {
        p11->vf0();
        self->field_b8->vf3(p11, self->field_c0, self->field_c8);
    }
    Unk_660cc0_Self_90* p12 = self->field_90;
    self->field_90 = nullptr;
    if (p12 != nullptr) {
        p12->vf0();
        self->field_98->vf3(p12, self->field_a0, self->field_a8);
    }
    if (self->field_58 & 1) {
        operator delete(self->field_68);
    }
    if (!(self->field_30 & 1)) {
        return;
    }
    operator delete(self->field_40);
}

// 0x7100661cf0
u32 Unk_661cf0(void* a0, u64 a1, void* a2) {
    Unk_661cf0_Self* self = static_cast<Unk_661cf0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7c0));
    u32 r0 = Unk_661880(self, a2);
    u32 v0;
    if (r0 == 0) {
        u32 r1 = self->field_90->vf15(a1, a2);
        if (r1 == 0) {
            v0 = Unk_6619c0(self);
        } else {
            v0 = r1;
        }
    } else {
        v0 = r0;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7c0));
    return v0;
}

// 0x7100662cf0
u32 Unk_662cf0(void* a0) {
    Unk_662cf0_Self* self = static_cast<Unk_662cf0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7c0));
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
    u32 v0 = self->field_10;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
    u32 v2;
    if (v0 != 5) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
        u32 v1 = self->field_10;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
        switch (v1) {
            case 4:
            case 6:
            case 8:
            case 9:
            case 0xa: {
                void* p0 = self->field_328;
                self->field_328 = nullptr;
                if (p0 != nullptr) {
                    Unk_6695a0(p0);
                    self->field_330->vf3(p0, self->field_338, self->field_340);
                }
                void* p1 = self->field_120;
                if (p1 != nullptr) {
                    Unk_667c40_call(static_cast<Unk_667c40*>(p1));
                    Unk_667b80(self->field_120);
                    Unk_667cc0(self->field_120);
                    Unk_6675e0(self->field_120);
                }
                void* p2 = self->field_160;
                if (p2 != nullptr) {
                    Unk_666600_call(static_cast<Unk_666600*>(p2));
                    Unk_666240(self->field_160);
                    Unk_666310(self->field_160);
                    Unk_665470(self->field_160);
                }
                Unk_662cf0_Self_d8* p3 = self->field_d8;
                if (p3 != nullptr) {
                    p3->vf6();
                }
                Unk_662cf0_Self_b0* p4 = self->field_b0;
                if (p4 != nullptr) {
                    p4->vf6();
                }
                Unk_661140(self);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x18c) = static_cast<u64>(-1);
                self->field_f8 = 0;
                self->field_d0 = 0;
                nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
                void* p5 = self->field_20;
                self->field_10 = 5;
                if (p5 != nullptr) {
                    nn::os::SignalEvent(static_cast<nn::os::EventType*>(p5));
                }
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
                v2 = 0;
                break;
            }
            default: {
                v2 = 0x100f;
                break;
            }
        }
    } else {
        v2 = 0;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7c0));
    return v2;
}

// 0x71006639a0
bool Unk_6639a0(void* a0, void* a1, void* a2) {
    Unk_6639a0_Self* self = static_cast<Unk_6639a0_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    if (a1 == nullptr) {
        return false;
    }
    if (p2_ == nullptr) {
        return false;
    }
    self->field_8 = 0;
    if (nn::fs::OpenFile(reinterpret_cast<nn::fs::FileHandle*>(&self->field_8),
                         static_cast<const char*>(a1), 1) != 0) {
        return false;
    }
    *p2_ = &self->field_8;
    nn::fs::GetFileSize(reinterpret_cast<s64*>(self->field_10), nn::fs::FileHandle{self->field_8});
    return true;
}

// 0x7100666f50
u32 Unk_666f50(void* a0, u64 a1, u64 a2, u64 a3, void* a4) {
    Unk_666f50_Self* self = static_cast<Unk_666f50_Self*>(a0);
    u64* p4_ = static_cast<u64*>(a4);
    if (a1 == 0) {
        return 0x100b;
    }
    if (a2 == 0) {
        return 0x100b;
    }
    if (p4_ == nullptr) {
        return 0x100b;
    }
    s32 l0;
    l0 = 0;
    u8 v0 = self->field_2a8;
    if (v0 == 0) {
        return 0x1000;
    }
    s32 v1 = self->field_2b0;
    s32 r0 = nn::audio::GetResamplerOutputSampleCount(
        reinterpret_cast<const nn::audio::ResamplerType*>(self->field_240),
        static_cast<u32>(a3 / (static_cast<u64>(v1) << 1)));
    nn::audio::ProcessResamplerBuffer(
        reinterpret_cast<nn::audio::ResamplerType*>(self->field_240), &l0,
        reinterpret_cast<s16*>(a1),
        (static_cast<s64>(r0) * self->field_2b0 << 1) + 0xfff & 0xfffffffffffff000,
        reinterpret_cast<const s16*>(a2),
        static_cast<u32>(a3 / (static_cast<u64>(self->field_2b0) << 1)));
    s32 v2 = l0;
    s32 v3 = self->field_2b0;
    s32 v4 = self->field_2b0;
    s32 v5 = v3 * v2;
    u32 v6 = self->field_238;
    *p4_ = static_cast<s64>(static_cast<s32>(v5 * static_cast<u32>(nn::audio::GetSampleByteSize(
                                                      static_cast<nn::audio::SampleFormat>(v6)))));
    return 0;
}

// 0x7100670340
void Unk_670340(void* a0) {
    Unk_66c2b0(static_cast<Unk_66efd0*>(a0),
               reinterpret_cast<const Unk_66c2b0_Command*>(&Unk_23a0610), -1);
}

// 0x71006707d0
void Unk_6707d0(void* a0) {
    Unk_66c2b0(static_cast<Unk_66efd0*>(a0),
               reinterpret_cast<const Unk_66c2b0_Command*>(&Unk_23a0630), -1);
}

// 0x7100671b00
void Unk_671b00(void* a0, bool a1) {
    Unk_671b00_Self* self = static_cast<Unk_671b00_Self*>(a0);
    s32 v0 = a1 & 1;
    if (self->field_1f0 == v0) {
        return;
    }
    void* p0 = self->field_68;
    self->field_1f0 = v0;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
    } else {
        p1 = nullptr;
    }
    if (self->field_1f0 == 0) {
        reinterpret_cast<Unk_Vector&>(p1->field_a0) =
            reinterpret_cast<Unk_Vector&>(self->field_220);
        p1->field_c0 = 1;
        reinterpret_cast<Unk_Vector&>(p1->field_b0) =
            reinterpret_cast<Unk_Vector&>(self->field_230);
        p1->field_c0 = 1;
    } else {
        reinterpret_cast<Unk_Vector&>(self->field_220) =
            reinterpret_cast<Unk_Vector&>(p1->field_a0);
        reinterpret_cast<Unk_Vector&>(self->field_230) =
            reinterpret_cast<Unk_Vector&>(p1->field_b0);
    }
    reinterpret_cast<Unk_27771c8_Object_48*>(&p1->field_48)->vf3();
}

// 0x7100679ec0
void Unk_679ec0(void*, u32 a1, u64 a2, u32 a3, u64 a4, u64 a5, u64 a6, u64 a7, u32 a8) {
    Unk_330d50(a1, a2, a3, a4, a5, static_cast<u32>(a6), a7, a8);
}

// 0x7100679f20
void Unk_679f20(void*, void* a1, u64 a2, u32 a3, u64 a4, u64 a5, u64 a6, u64 a7, u32 a8) {
    Unk_331390(static_cast<const char*>(a1), a2, a3, a4, a5, static_cast<u32>(a6), a7, a8);
}

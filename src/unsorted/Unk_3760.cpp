// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_1306220;
struct Unk_130cb00_Self;
struct Unk_14eb1b0;
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_7c20_Interface;
struct Unk_e87f00;
struct Unk_e88610;
struct Unk_eaa030;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace oe {
enum PerformanceMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct SystemEvent;
}
}  // namespace nn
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_eaa040_Return {
    u64 field_0;
    u64 field_8;
};
struct Unk_24ba608_Data_0;
struct Unk_24ba5a8_Data_0;
struct Unk_24ba628_Data_0;
struct Unk_24ba658_Data_0;
struct Unk_24ba688_Data_0;
struct Unk_24ba6a8_Data_0;
struct Unk_24ba6b8_Data_0;
struct Unk_24ba6c8_Data_0;
struct Unk_24ba6d8_Data_0;
struct Unk_24ba708_Data_0;
struct Unk_236d418;
struct Unk_236d468;
struct Unk_236d548;
struct Unk_236d768;
class Unk_236d328;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    Unk_24ba688_Data_0* Unk_9750(void*);
    Unk_24ba6a8_Data_0* Unk_ac10(void*);
    Unk_24ba6b8_Data_0* Unk_b020(void*);
    Unk_24ba6c8_Data_0* Unk_b430(void*);
    Unk_24ba708_Data_0* Unk_c0f0(void*);
};
struct Unk_24ba5c8_Data_0_8;
struct Unk_242f710 {
    virtual void vf0();
    Unk_24ba5c8_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242f710, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242f710, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242f710, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242f710, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242f710, field_48, 0x48);
struct Unk_24ba5c8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba5d8_Data_0_8;
struct Unk_23aa4b8 {
    virtual void vf0();
    Unk_24ba5d8_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23aa4b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23aa4b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23aa4b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23aa4b8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23aa4b8, field_48, 0x48);
struct Unk_24ba5d8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba5e8_Data_0_8;
struct Unk_23aa3c8 {
    virtual void vf0();
    Unk_24ba5e8_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23aa3c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23aa3c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23aa3c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23aa3c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23aa3c8, field_48, 0x48);
struct Unk_24ba5e8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba5f8_Data_0_8;
struct Unk_23f5cb0 {
    virtual void vf0();
    Unk_24ba5f8_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f5cb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f5cb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f5cb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f5cb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f5cb0, field_48, 0x48);
struct Unk_24ba5f8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba608_Data_0_8;
struct Unk_24ba608_Data_0 {
    virtual void vf0();
    Unk_24ba608_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_48, 0x48);
struct Unk_24ba608_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba5a8_Data_0_8;
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    virtual void vf0();
    Unk_24ba5a8_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x48];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba618_Data_0_8;
struct Unk_23f5bf8 {
    virtual void vf0();
    Unk_24ba618_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f5bf8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f5bf8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f5bf8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f5bf8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f5bf8, field_48, 0x48);
struct Unk_24ba618_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba628_Data_0_8;
struct Unk_24ba628_Data_0 {
    virtual void vf0();
    Unk_24ba628_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba628_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24ba628_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24ba628_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24ba628_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24ba628_Data_0, field_48, 0x48);
struct Unk_24ba628_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba4f0_Data_0_8;
struct Unk_236d4f8 {
    virtual void vf0();
    Unk_24ba4f0_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_48, 0x48);
struct Unk_24ba4f0_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_23db550;
struct Unk_24ba560_Data_0_188 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23db550* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
struct Unk_23db550 {
    virtual void vf0();
    Unk_23db550(void*);
    Unk_24ba560_Data_0_188* field_8;
    Unk_23db550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23db550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23db550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23db550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23db550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23db550, field_48, 0x48);
struct Unk_2418910;
struct Unk_24ba560_Data_0_288 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2418910* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
struct Unk_2418910 {
    virtual void vf0();
    Unk_2418910(void*);
    Unk_24ba560_Data_0_288* field_8;
    Unk_2418910* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2418910, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2418910, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2418910, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2418910, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2418910, field_48, 0x48);
struct Unk_24ba658_Data_0_8;
struct Unk_24ba658_Data_0 {
    virtual void vf0();
    Unk_24ba658_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba658_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24ba658_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24ba658_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24ba658_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24ba658_Data_0, field_48, 0x48);
struct Unk_24ba658_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_3760_Local78 {
    u64 _0[0x3];
};
struct Unk_eaa030_Result {
    u8 field_0;
    u8 _1[0x7];
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_eaa030_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eaa030_Result, field_8, 0x8);
struct Unk_3760_Local88 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3760_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3760_Local88, field_8, 0x8);
struct Unk_24ba4e0_Data_0_8;
struct Unk_2432d40 {
    virtual void vf0();
    Unk_24ba4e0_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2432d40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2432d40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2432d40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2432d40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2432d40, field_48, 0x48);
struct Unk_24ba4e0_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_240bfb8;
struct Unk_24ba560_Data_0_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_240bfb8* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
struct Unk_240bfb8 {
    virtual void vf0();
    Unk_240bfb8(u64, void*);
    Unk_24ba560_Data_0_c8* field_8;
    Unk_240bfb8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_48, 0x48);
struct Unk_24ba678_Data_0_8;
struct Unk_23a2380 {
    virtual void vf0();
    Unk_24ba678_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a2380, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a2380, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a2380, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a2380, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a2380, field_48, 0x48);
struct Unk_24ba678_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba688_Data_0_8;
struct Unk_24ba688_Data_0 {
    virtual void vf0();
    Unk_24ba688_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba688_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24ba688_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24ba688_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24ba688_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24ba688_Data_0, field_48, 0x48);
struct Unk_24ba688_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba698_Data_0_8;
struct Unk_242f448 {
    virtual void vf0();
    Unk_24ba698_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242f448, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242f448, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242f448, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242f448, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242f448, field_48, 0x48);
struct Unk_24ba698_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba6a8_Data_0_8;
struct Unk_24ba6a8_Data_0 {
    virtual void vf0();
    Unk_24ba6a8_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba6a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24ba6a8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24ba6a8_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24ba6a8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24ba6a8_Data_0, field_48, 0x48);
struct Unk_24ba6a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba6b8_Data_0_8;
struct Unk_24ba6b8_Data_0 {
    virtual void vf0();
    Unk_24ba6b8_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba6b8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24ba6b8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24ba6b8_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24ba6b8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24ba6b8_Data_0, field_48, 0x48);
struct Unk_24ba6b8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba6c8_Data_0_8;
struct Unk_24ba6c8_Data_0 {
    virtual void vf0();
    Unk_24ba6c8_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba6c8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24ba6c8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24ba6c8_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24ba6c8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24ba6c8_Data_0, field_48, 0x48);
struct Unk_24ba6c8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba6d8_Data_0_8;
struct Unk_24ba6d8_Data_0 {
    virtual void vf0();
    Unk_24ba6d8_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_48, 0x48);
struct Unk_24ba6d8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba588_Data_0_8;
struct Unk_23f5d70 {
    virtual void vf0();
    Unk_24ba588_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f5d70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f5d70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f5d70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f5d70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f5d70, field_48, 0x48);
struct Unk_24ba588_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba6e8_Data_0_8;
struct Unk_23f5dc0 {
    virtual void vf0();
    Unk_24ba6e8_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f5dc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f5dc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f5dc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f5dc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f5dc0, field_48, 0x48);
struct Unk_24ba6e8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba6f8_Data_0_8;
struct Unk_23f48d0 {
    virtual void vf0();
    Unk_24ba6f8_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f48d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f48d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f48d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f48d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f48d0, field_48, 0x48);
struct Unk_24ba6f8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba708_Data_0_8;
struct Unk_24ba708_Data_0 {
    virtual void vf0();
    Unk_24ba708_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba708_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24ba708_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24ba708_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24ba708_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24ba708_Data_0, field_48, 0x48);
struct Unk_24ba708_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_236d7b8;
struct Unk_24ba760_Data_0_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_236d7b8* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
struct Unk_236d7b8 {
    virtual void vf0();
    Unk_236d7b8(u64);
    Unk_24ba760_Data_0_e8* field_8;
    Unk_236d7b8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_48, 0x48);
struct Unk_24ba560_Data_0 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xb8];
    Unk_24ba560_Data_0_c8* field_c8;
    u8 _d0[0x58];
    void* field_128;
    u8 _130[0x18];
    void* field_148;
    u8 _150[0x18];
    void* field_168;
    u8 _170[0x18];
    Unk_24ba560_Data_0_188* field_188;
    u8 _190[0xf8];
    Unk_24ba560_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_288, 0x288);
struct Unk_24ba760_Data_0 {
    u64 _0[0x1d];
    Unk_24ba760_Data_0_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba760_Data_0, field_e8, 0xe8);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x7c0];
    u8 field_810[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_810, 0x810);
struct Unk_3760_Self {
    u64 _0[0x20a];
    u8 field_1050[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3760_Self, field_1050, 0x1050);
extern u32 Unk_2771620;
namespace nn {
namespace oe {
void SetPerformanceConfiguration(nn::oe::PerformanceMode, s32);
}
}  // namespace nn
namespace nn {
namespace time {
void Initialize();
}
}  // namespace nn
void Unk_4700();
void Unk_5df860(void*);
void Unk_4940(void*);
void Unk_5dd450();
void Unk_5cf9c0(Unk_7c20_Interface*);
void Unk_130cb00(Unk_130cb00_Self*, void*, u32);
u32 Unk_130b1d0_get();
void Unk_7c04f0(void*);
void Unk_7c18e0(u64);
void Unk_eac750(void*);
void Unk_ea2a00(void*, void*);
struct Unk_e9ed70_Self;
void Unk_e9ed70(Unk_e9ed70_Self*, void*);
void Unk_791670(void*, void*, u32, u32);
void Unk_c44530(u64, u32);
void Unk_ea9fb0(void*);
Unk_eaa030_Result* Unk_eaa030_getField50Ptr(Unk_eaa030*);
Unk_eaa040_Return Unk_eaa040(void*);
void Unk_137e200(void*, void*);
void Unk_1315d00(void*, void*);
void Unk_1306220_call(Unk_1306220*, u64);
void Unk_14afe60(void*, void*);
bool Unk_14b03f0(void*);
void Unk_14b0500(void*, void*);
void Unk_14d49b0(void*, void*);
void Unk_14eb1b0_set(const Unk_14eb1b0*);
void Unk_e87c40(void*);
void Unk_e87ca0(void*, void*);
void Unk_e87f00_call(const Unk_e87f00*);
void Unk_e87f10(void*, u64);
void Unk_e88350(void*);
void Unk_e883b0(void*, void*);
void Unk_e88610_call(const Unk_e88610*);
void Unk_e88620(void*, u64);
void Unk_e89870(void*);
void Unk_e899a0(void*, void*);
void Unk_e8a0a0(void*);
void Unk_eadc10(void*);
void Unk_c36520(u64);
namespace nn {
namespace audio {
void AcquireAudioDeviceNotificationForOutput(nn::os::SystemEvent*);
}
}  // namespace nn
void Unk_5650();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_242f710* Unk_24ba5c8;
extern Unk_23aa4b8* Unk_24ba5d8;
extern Unk_23aa3c8* Unk_24ba5e8;
extern Unk_23f5cb0* Unk_24ba5f8;
extern Unk_24ba608_Data_0* Unk_24ba608;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_23f5bf8* Unk_24ba618;
extern Unk_24ba628_Data_0* Unk_24ba628;
extern Unk_236d4f8* Unk_24ba4f0;
extern Unk_23db550* Unk_24ba638;
extern Unk_2418910* Unk_24ba648;
extern Unk_24ba658_Data_0* Unk_24ba658;
extern Unk_2432d40* Unk_24ba4e0;
extern Unk_240bfb8* Unk_24ba668;
extern Unk_23a2380* Unk_24ba678;
extern Unk_24ba688_Data_0* Unk_24ba688;
extern Unk_242f448* Unk_24ba698;
extern Unk_24ba6a8_Data_0* Unk_24ba6a8;
extern Unk_24ba6b8_Data_0* Unk_24ba6b8;
extern Unk_24ba6c8_Data_0* Unk_24ba6c8;
extern Unk_24ba6d8_Data_0* Unk_24ba6d8;
extern Unk_23f5d70* Unk_24ba588;
extern Unk_23f5dc0* Unk_24ba6e8;
extern Unk_23f48d0* Unk_24ba6f8;
extern Unk_24ba708_Data_0* Unk_24ba708;
extern Unk_24ba760_Data_0* Unk_24ba760;
extern Unk_236d7b8* Unk_24ba718;
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x7100003760
void Unk_3760(void* a0) {
    Unk_3760_Self* self = static_cast<Unk_3760_Self*>(a0);
    nn::oe::SetPerformanceConfiguration(static_cast<nn::oe::PerformanceMode>(0), 0x92220008);
    nn::time::Initialize();
    Unk_24ba560_Data_0* p0 = Unk_24ba560;
    void* p1 = p0->field_8;
    void* p2 = p0->field_148;
    Unk_24ba560_Data_0_288* p3 = p0->field_288;
    Unk_24ba560_Data_0_188* p4 = p0->field_188;
    Unk_4700();
    Unk_5df860(self);
    Unk_4940(self);
    Unk_5dd450();
    Unk_242f710* r0 = Unk_New().Create<Unk_242f710>(static_cast<Unk_239a418_Allocator*>(p2));
    Unk_242f710* p5 = Unk_24ba5c8;
    Unk_24ba5c8 = r0;
    if (p5 != nullptr) {
        Unk_24ba5c8_Data_0_8* p6 = p5->field_8;
        u64 v0 = p5->field_10;
        u64 v1 = p5->field_18;
        u64 v2 = p5->field_20;
        p5->vf0();
        p6->vf3(v0, v1, v2);
    }
    Unk_242f710* p7 = Unk_24ba5c8;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(p7 == nullptr ? nullptr
                                                              : static_cast<void*>(p7->field_48)));
    Unk_23aa4b8* r1 = Unk_New().Create<Unk_23aa4b8>(static_cast<Unk_239a418_Allocator*>(p1));
    Unk_23aa4b8* p8 = Unk_24ba5d8;
    Unk_24ba5d8 = r1;
    if (p8 != nullptr) {
        Unk_24ba5d8_Data_0_8* p9 = p8->field_8;
        u64 v3 = p8->field_10;
        u64 v4 = p8->field_18;
        u64 v5 = p8->field_20;
        p8->vf0();
        p9->vf3(v3, v4, v5);
    }
    Unk_23aa4b8* p10 = Unk_24ba5d8;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p10 == nullptr ? nullptr : static_cast<void*>(p10->field_48)));
    Unk_242f710* p11 = Unk_24ba5c8;
    Unk_130cb00(reinterpret_cast<Unk_130cb00_Self*>(p11), p2, Unk_130b1d0_get());
    Unk_23aa3c8* r2 = Unk_New().Create<Unk_23aa3c8>(static_cast<Unk_239a418_Allocator*>(p1));
    Unk_23aa3c8* p12 = Unk_24ba5e8;
    Unk_24ba5e8 = r2;
    if (p12 != nullptr) {
        Unk_24ba5e8_Data_0_8* p13 = p12->field_8;
        u64 v6 = p12->field_10;
        u64 v7 = p12->field_18;
        u64 v8 = p12->field_20;
        p12->vf0();
        p13->vf3(v6, v7, v8);
    }
    Unk_23aa3c8* p14 = Unk_24ba5e8;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p14 == nullptr ? nullptr : static_cast<void*>(p14->field_48)));
    Unk_7c04f0(Unk_24ba5e8);
    Unk_7c18e0(reinterpret_cast<u64>(Unk_24ba5e8));
    Unk_23f5cb0* r3 = Unk_New().Create<Unk_23f5cb0>(static_cast<Unk_239a418_Allocator*>(p1));
    Unk_23f5cb0* p15 = Unk_24ba5f8;
    Unk_24ba5f8 = r3;
    if (p15 != nullptr) {
        Unk_24ba5f8_Data_0_8* p16 = p15->field_8;
        u64 v9 = p15->field_10;
        u64 v10 = p15->field_18;
        u64 v11 = p15->field_20;
        p15->vf0();
        p16->vf3(v9, v10, v11);
    }
    Unk_23f5cb0* p17 = Unk_24ba5f8;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p17 == nullptr ? nullptr : static_cast<void*>(p17->field_48)));
    Unk_eac750(Unk_24ba5f8);
    Unk_24ba608_Data_0* r4 = reinterpret_cast<Unk_24ba608_Data_0*>(
        Unk_New().Create<Unk_236d328>(static_cast<Unk_239a418_Allocator*>(p1)));
    Unk_24ba608_Data_0* p18 = Unk_24ba608;
    Unk_24ba608 = r4;
    if (p18 != nullptr) {
        Unk_24ba608_Data_0_8* p19 = p18->field_8;
        u64 v12 = p18->field_10;
        u64 v13 = p18->field_18;
        u64 v14 = p18->field_20;
        p18->vf0();
        p19->vf3(v12, v13, v14);
    }
    Unk_24ba608_Data_0* p20 = Unk_24ba608;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p20 == nullptr ? nullptr : static_cast<void*>(p20->field_48)));
    Unk_ea2a00(Unk_24ba608, p1);
    Unk_24ba5a8_Data_0* r5 = reinterpret_cast<Unk_24ba5a8_Data_0*>(
        Unk_New().Create<Unk_236d418>(static_cast<Unk_239a418_Allocator*>(p1)));
    Unk_24ba5a8_Data_0* p21 = Unk_24ba5a8;
    Unk_24ba5a8 = r5;
    if (p21 != nullptr) {
        Unk_24ba5a8_Data_0_8* p22 = p21->field_8;
        u64 v15 = p21->field_10;
        u64 v16 = p21->field_18;
        u64 v17 = p21->field_20;
        p21->vf0();
        p22->vf3(v15, v16, v17);
    }
    Unk_24ba5a8_Data_0* p23 = Unk_24ba5a8;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p23 == nullptr ? nullptr : static_cast<void*>(p23->field_48)));
    Unk_e9ed70(reinterpret_cast<Unk_e9ed70_Self*>(Unk_24ba5a8), p1);
    Unk_23f5bf8* r6 = Unk_New().Create<Unk_23f5bf8>(static_cast<Unk_239a418_Allocator*>(p1));
    Unk_23f5bf8* p24 = Unk_24ba618;
    Unk_24ba618 = r6;
    if (p24 != nullptr) {
        Unk_24ba618_Data_0_8* p25 = p24->field_8;
        u64 v18 = p24->field_10;
        u64 v19 = p24->field_18;
        u64 v20 = p24->field_20;
        p24->vf0();
        p25->vf3(v18, v19, v20);
    }
    Unk_23f5bf8* p26 = Unk_24ba618;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p26 == nullptr ? nullptr : static_cast<void*>(p26->field_48)));
    Unk_24ba628_Data_0* r7 = reinterpret_cast<Unk_24ba628_Data_0*>(
        Unk_New().Create<Unk_236d468>(static_cast<Unk_239a418_Allocator*>(p1)));
    Unk_24ba628_Data_0* p27 = Unk_24ba628;
    Unk_24ba628 = r7;
    if (p27 != nullptr) {
        Unk_24ba628_Data_0_8* p28 = p27->field_8;
        u64 v21 = p27->field_10;
        u64 v22 = p27->field_18;
        u64 v23 = p27->field_20;
        p27->vf0();
        p28->vf3(v21, v22, v23);
    }
    Unk_24ba628_Data_0* p29 = Unk_24ba628;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p29 == nullptr ? nullptr : static_cast<void*>(p29->field_48)));
    Unk_236d4f8* r8 =
        Unk_New().Create<Unk_236d4f8>(static_cast<Unk_239a418_Allocator*>(Unk_24ba560->field_168));
    Unk_236d4f8* p30 = Unk_24ba4f0;
    Unk_24ba4f0 = r8;
    if (p30 != nullptr) {
        Unk_24ba4f0_Data_0_8* p31 = p30->field_8;
        u64 v24 = p30->field_10;
        u64 v25 = p30->field_18;
        u64 v26 = p30->field_20;
        p30->vf0();
        p31->vf3(v24, v25, v26);
    }
    Unk_236d4f8* p32 = Unk_24ba4f0;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p32 == nullptr ? nullptr : static_cast<void*>(p32->field_48)));
    Unk_791670(Unk_24ba4f0, Unk_24ba560->field_168, 0, 0);
    Unk_23db550* r9;
    {
        Unk_2771620_Scope s0(p4);
        r9 = p4->vf2(0x88, 8);
        if (r9 == nullptr) {
            p4->vf23();
        }
        new (r9) Unk_23db550(p4);
        r9->field_8 = p4;
        r9->field_10 = r9;
        r9->field_18 = 0x88;
        r9->field_20 = 8;
    }
    Unk_23db550* p33 = Unk_24ba638;
    Unk_24ba638 = r9;
    if (p33 != nullptr) {
        Unk_24ba560_Data_0_188* p34 = p33->field_8;
        void* p35 = p33->field_10;
        u64 v27 = p33->field_18;
        u64 v28 = p33->field_20;
        p33->vf0();
        p34->vf3(p35, v27, v28);
    }
    Unk_23db550* p36 = Unk_24ba638;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p36 == nullptr ? nullptr : static_cast<void*>(p36->field_48)));
    Unk_c44530(reinterpret_cast<u64>(Unk_24ba638), 0);
    Unk_2418910* r10;
    {
        Unk_2771620_Scope s1(p3);
        r10 = p3->vf2(0x68, 8);
        if (r10 == nullptr) {
            p3->vf23();
        }
        new (r10) Unk_2418910(p3);
        r10->field_8 = p3;
        r10->field_10 = r10;
        r10->field_18 = 0x68;
        r10->field_20 = 8;
    }
    Unk_2418910* p37 = Unk_24ba648;
    Unk_24ba648 = r10;
    if (p37 != nullptr) {
        Unk_24ba560_Data_0_288* p38 = p37->field_8;
        void* p39 = p37->field_10;
        u64 v29 = p37->field_18;
        u64 v30 = p37->field_20;
        p37->vf0();
        p38->vf3(p39, v29, v30);
    }
    Unk_2418910* p40 = Unk_24ba648;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p40 == nullptr ? nullptr : static_cast<void*>(p40->field_48)));
    Unk_24ba658_Data_0* r11 = reinterpret_cast<Unk_24ba658_Data_0*>(
        Unk_New().Create<Unk_236d548>(static_cast<Unk_239a418_Allocator*>(p1)));
    Unk_24ba658_Data_0* p41 = Unk_24ba658;
    Unk_24ba658 = r11;
    if (p41 != nullptr) {
        Unk_24ba658_Data_0_8* p42 = p41->field_8;
        u64 v31 = p41->field_10;
        u64 v32 = p41->field_18;
        u64 v33 = p41->field_20;
        p41->vf0();
        p42->vf3(v31, v32, v33);
    }
    Unk_24ba658_Data_0* p43 = Unk_24ba658;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p43 == nullptr ? nullptr : static_cast<void*>(p43->field_48)));
    Unk_ea9fb0(Unk_24ba658);
    Unk_3760_Local78 l0;
    if (Unk_eaa030_getField50Ptr(reinterpret_cast<Unk_eaa030*>(Unk_24ba658))->field_0 != 0) {
        *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(
            Unk_eaa030_getField50Ptr(reinterpret_cast<Unk_eaa030*>(Unk_24ba658))->field_8);
    } else {
        memset(&l0, 0, 0x18);
    }
    Unk_eaa040_Return r12 = Unk_eaa040(Unk_24ba658);
    Unk_24ba560_Data_0* p44 = Unk_24ba560;
    Unk_3760_Local88 l1;
    l1.field_0 = r12.field_0;
    l1.field_8 = r12.field_8;
    Unk_2432d40* r13 =
        Unk_New().Create<Unk_2432d40>(static_cast<Unk_239a418_Allocator*>(p44->field_128));
    Unk_2432d40* p45 = Unk_24ba4e0;
    Unk_24ba4e0 = r13;
    if (p45 != nullptr) {
        Unk_24ba4e0_Data_0_8* p46 = p45->field_8;
        u64 v34 = p45->field_10;
        u64 v35 = p45->field_18;
        u64 v36 = p45->field_20;
        p45->vf0();
        p46->vf3(v34, v35, v36);
    }
    Unk_2432d40* p47 = Unk_24ba4e0;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p47 == nullptr ? nullptr : static_cast<void*>(p47->field_48)));
    Unk_137e200(Unk_24ba4e0, &l1);
    Unk_24ba560_Data_0_c8* p48 = Unk_24ba560->field_c8;
    Unk_240bfb8* r14;
    {
        Unk_2771620_Scope s2(p48);
        r14 = p48->vf2(0xd8, 8);
        if (r14 == nullptr) {
            p48->vf23();
        }
        new (r14) Unk_240bfb8(reinterpret_cast<u64>(p48), &l0);
        r14->field_8 = p48;
        r14->field_10 = r14;
        r14->field_18 = 0xd8;
        r14->field_20 = 8;
    }
    Unk_240bfb8* p49 = Unk_24ba668;
    Unk_24ba668 = r14;
    if (p49 != nullptr) {
        Unk_24ba560_Data_0_c8* p50 = p49->field_8;
        void* p51 = p49->field_10;
        u64 v37 = p49->field_18;
        u64 v38 = p49->field_20;
        p49->vf0();
        p50->vf3(p51, v37, v38);
    }
    Unk_240bfb8* p52 = Unk_24ba668;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p52 == nullptr ? nullptr : static_cast<void*>(p52->field_48)));
    Unk_23a2380* r15 = Unk_New().Create<Unk_23a2380>(reinterpret_cast<Unk_239a418_Allocator*>(p48));
    Unk_23a2380* p53 = Unk_24ba678;
    Unk_24ba678 = r15;
    if (p53 != nullptr) {
        Unk_24ba678_Data_0_8* p54 = p53->field_8;
        u64 v39 = p53->field_10;
        u64 v40 = p53->field_18;
        u64 v41 = p53->field_20;
        p53->vf0();
        p54->vf3(v39, v40, v41);
    }
    Unk_23a2380* p55 = Unk_24ba678;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p55 == nullptr ? nullptr : static_cast<void*>(p55->field_48)));
    Unk_24ba688_Data_0* r16 = Unk_New().Unk_9750(p1);
    Unk_24ba688_Data_0* p56 = Unk_24ba688;
    Unk_24ba688 = r16;
    if (p56 != nullptr) {
        Unk_24ba688_Data_0_8* p57 = p56->field_8;
        u64 v42 = p56->field_10;
        u64 v43 = p56->field_18;
        u64 v44 = p56->field_20;
        p56->vf0();
        p57->vf3(v42, v43, v44);
    }
    Unk_24ba688_Data_0* p58 = Unk_24ba688;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p58 == nullptr ? nullptr : static_cast<void*>(p58->field_48)));
    Unk_1315d00(Unk_24ba688, p1);
    Unk_242f448* r17 = Unk_New().Create<Unk_242f448>(static_cast<Unk_239a418_Allocator*>(p1));
    Unk_242f448* p59 = Unk_24ba698;
    Unk_24ba698 = r17;
    if (p59 != nullptr) {
        Unk_24ba698_Data_0_8* p60 = p59->field_8;
        u64 v45 = p59->field_10;
        u64 v46 = p59->field_18;
        u64 v47 = p59->field_20;
        p59->vf0();
        p60->vf3(v45, v46, v47);
    }
    Unk_242f448* p61 = Unk_24ba698;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p61 == nullptr ? nullptr : static_cast<void*>(p61->field_48)));
    Unk_1306220_call(reinterpret_cast<Unk_1306220*>(Unk_24ba698), reinterpret_cast<u64>(p1));
    Unk_24ba5a8_Data_0* p62 = Unk_24ba5a8;
    Unk_14afe60(Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(p62->field_90))
                    .m_ptr->field_810,
                p3);
    bool r18;
    do {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p64(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(p62->field_90));
        r18 = Unk_14b03f0(p64.m_ptr->field_810);
    } while (!r18);
    Unk_14b0500(Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(p62->field_90))
                    .m_ptr->field_810,
                p3);
    Unk_24ba6a8_Data_0* r19 = Unk_New().Unk_ac10(p3);
    Unk_24ba6a8_Data_0* p66 = Unk_24ba6a8;
    Unk_24ba6a8 = r19;
    if (p66 != nullptr) {
        Unk_24ba6a8_Data_0_8* p67 = p66->field_8;
        u64 v48 = p66->field_10;
        u64 v49 = p66->field_18;
        u64 v50 = p66->field_20;
        p66->vf0();
        p67->vf3(v48, v49, v50);
    }
    Unk_24ba6a8_Data_0* p68 = Unk_24ba6a8;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p68 == nullptr ? nullptr : static_cast<void*>(p68->field_48)));
    Unk_14d49b0(Unk_24ba6a8, p3);
    u64 l2;
    {
        u64 key = 0x1030204050006;
        Unk_14eb1b0_set(reinterpret_cast<const Unk_14eb1b0*>(&key));
    }
    Unk_24ba6b8_Data_0* r20 = Unk_New().Unk_b020(p1);
    Unk_24ba6b8_Data_0* p69 = Unk_24ba6b8;
    Unk_24ba6b8 = r20;
    if (p69 != nullptr) {
        Unk_24ba6b8_Data_0_8* p70 = p69->field_8;
        u64 v51 = p69->field_10;
        u64 v52 = p69->field_18;
        u64 v53 = p69->field_20;
        p69->vf0();
        p70->vf3(v51, v52, v53);
    }
    Unk_24ba6b8_Data_0* p71 = Unk_24ba6b8;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p71 == nullptr ? nullptr : static_cast<void*>(p71->field_48)));
    Unk_24ba6b8_Data_0* p72 = Unk_24ba6b8;
    Unk_e87c40(p72);
    Unk_e87ca0(p72, p1);
    Unk_e87f00_call(reinterpret_cast<const Unk_e87f00*>(p72));
    Unk_e87f10(p72, reinterpret_cast<u64>(p1));
    Unk_24ba6c8_Data_0* r21 = Unk_New().Unk_b430(p1);
    Unk_24ba6c8_Data_0* p73 = Unk_24ba6c8;
    Unk_24ba6c8 = r21;
    if (p73 != nullptr) {
        Unk_24ba6c8_Data_0_8* p74 = p73->field_8;
        u64 v54 = p73->field_10;
        u64 v55 = p73->field_18;
        u64 v56 = p73->field_20;
        p73->vf0();
        p74->vf3(v54, v55, v56);
    }
    Unk_24ba6c8_Data_0* p75 = Unk_24ba6c8;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p75 == nullptr ? nullptr : static_cast<void*>(p75->field_48)));
    Unk_24ba6c8_Data_0* p76 = Unk_24ba6c8;
    Unk_e88350(p76);
    Unk_e883b0(p76, p1);
    Unk_e88610_call(reinterpret_cast<const Unk_e88610*>(p76));
    Unk_e88620(p76, reinterpret_cast<u64>(p1));
    Unk_24ba6d8_Data_0* r22 = reinterpret_cast<Unk_24ba6d8_Data_0*>(
        Unk_New().Create<Unk_236d768>(static_cast<Unk_239a418_Allocator*>(p1)));
    Unk_24ba6d8_Data_0* p77 = Unk_24ba6d8;
    Unk_24ba6d8 = r22;
    if (p77 != nullptr) {
        Unk_24ba6d8_Data_0_8* p78 = p77->field_8;
        u64 v57 = p77->field_10;
        u64 v58 = p77->field_18;
        u64 v59 = p77->field_20;
        p77->vf0();
        p78->vf3(v57, v58, v59);
    }
    Unk_24ba6d8_Data_0* p79 = Unk_24ba6d8;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p79 == nullptr ? nullptr : static_cast<void*>(p79->field_48)));
    Unk_24ba6d8_Data_0* p80 = Unk_24ba6d8;
    Unk_e89870(p80);
    Unk_e899a0(p80, p1);
    Unk_e8a0a0(p80);
    Unk_23f5d70* r23 = Unk_New().Create<Unk_23f5d70>(static_cast<Unk_239a418_Allocator*>(p1));
    Unk_23f5d70* p81 = Unk_24ba588;
    Unk_24ba588 = r23;
    if (p81 != nullptr) {
        Unk_24ba588_Data_0_8* p82 = p81->field_8;
        u64 v60 = p81->field_10;
        u64 v61 = p81->field_18;
        u64 v62 = p81->field_20;
        p81->vf0();
        p82->vf3(v60, v61, v62);
    }
    Unk_23f5d70* p83 = Unk_24ba588;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p83 == nullptr ? nullptr : static_cast<void*>(p83->field_48)));
    Unk_eadc10(Unk_24ba588);
    Unk_23f5dc0* r24 = Unk_New().Create<Unk_23f5dc0>(static_cast<Unk_239a418_Allocator*>(p1));
    Unk_23f5dc0* p84 = Unk_24ba6e8;
    Unk_24ba6e8 = r24;
    if (p84 != nullptr) {
        Unk_24ba6e8_Data_0_8* p85 = p84->field_8;
        u64 v63 = p84->field_10;
        u64 v64 = p84->field_18;
        u64 v65 = p84->field_20;
        p84->vf0();
        p85->vf3(v63, v64, v65);
    }
    Unk_23f5dc0* p86 = Unk_24ba6e8;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p86 == nullptr ? nullptr : static_cast<void*>(p86->field_48)));
    Unk_23f48d0* r25 = Unk_New().Create<Unk_23f48d0>(static_cast<Unk_239a418_Allocator*>(p1));
    Unk_23f48d0* p87 = Unk_24ba6f8;
    Unk_24ba6f8 = r25;
    if (p87 != nullptr) {
        Unk_24ba6f8_Data_0_8* p88 = p87->field_8;
        u64 v66 = p87->field_10;
        u64 v67 = p87->field_18;
        u64 v68 = p87->field_20;
        p87->vf0();
        p88->vf3(v66, v67, v68);
    }
    Unk_23f48d0* p89 = Unk_24ba6f8;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p89 == nullptr ? nullptr : static_cast<void*>(p89->field_48)));
    Unk_24ba708_Data_0* r26 = Unk_New().Unk_c0f0(p48);
    Unk_24ba708_Data_0* p90 = Unk_24ba708;
    Unk_24ba708 = r26;
    if (p90 != nullptr) {
        Unk_24ba708_Data_0_8* p91 = p90->field_8;
        u64 v69 = p90->field_10;
        u64 v70 = p90->field_18;
        u64 v71 = p90->field_20;
        p90->vf0();
        p91->vf3(v69, v70, v71);
    }
    Unk_24ba708_Data_0* p92 = Unk_24ba708;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p92 == nullptr ? nullptr : static_cast<void*>(p92->field_48)));
    Unk_24ba760_Data_0_e8* p93 = Unk_24ba760->field_e8;
    Unk_236d7b8* r27;
    {
        Unk_2771620_Scope s3(p93);
        r27 = p93->vf2(0x80, 8);
        if (r27 == nullptr) {
            p93->vf23();
        }
        new (r27) Unk_236d7b8(reinterpret_cast<u64>(p93));
        r27->field_8 = p93;
        r27->field_10 = r27;
        r27->field_18 = 0x80;
        r27->field_20 = 8;
    }
    Unk_236d7b8* p94 = Unk_24ba718;
    Unk_24ba718 = r27;
    if (p94 != nullptr) {
        Unk_24ba760_Data_0_e8* p95 = p94->field_8;
        void* p96 = p94->field_10;
        u64 v72 = p94->field_18;
        u64 v73 = p94->field_20;
        p94->vf0();
        p95->vf3(p96, v72, v73);
    }
    Unk_236d7b8* p97 = Unk_24ba718;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(
        p97 == nullptr ? nullptr : static_cast<void*>(p97->field_48)));
    Unk_c36520(reinterpret_cast<u64>(p1));
    nn::audio::AcquireAudioDeviceNotificationForOutput(
        reinterpret_cast<nn::os::SystemEvent*>(self->field_1050));
    Unk_5650();
}

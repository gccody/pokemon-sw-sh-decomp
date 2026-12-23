// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <algorithm>

struct Unk_17e9010_Result;
struct Unk_c6f2f0;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
struct Unk_c6ccb0_Self_448;
struct Unk_c6ccb0_Self_478_0;
struct Unk_c6ccb0_Local68_0;
template <>
struct std::__1::vector<Unk_c6f2f0*, Unk_2771620_Allocator<Unk_c6f2f0*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_c6ccb0_Self_448 {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10[0x110];
    void* field_120;
    u8 field_128[0x28];
    u8 field_150[0x24];
    bool field_174;
    bool field_175;
    u8 _176[0xa];
};
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_448, field_175, 0x175);
struct Unk_c6ccb0_Local68_0 {
    u32 _0[0x3];
    u8 field_c;
    u8 _d[0x16f];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Local68_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Local68_0, field_17c, 0x17c);
struct Unk_c6ccb0_Self_478_0 {
    u32 _0[0x3];
    u8 field_c;
    u8 _d[0x16f];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_478_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_c6ccb0_Self_478_0, field_17c, 0x17c);
extern "C" void* memmove(void*, const void*, unsigned long);
void Unk_68d630(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
template <class T0, class T1>
inline void Unk_c6ccb0_Call(T0 a0, T1 a1) {
    Unk_68d630(a1, a0);
}

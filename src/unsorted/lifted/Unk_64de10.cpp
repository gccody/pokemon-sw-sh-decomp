// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_619060_0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Get() const { return m_ptr; }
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
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    void* field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_239efa8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239efa8 : Unk_236d378, Unk_239efa8_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_239efa8();
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    const char* field_60;
    u8 field_68[0x48];
    u8 field_b0[0x1f0];
    bool field_2a0;
    u8 _2a1[0x1f];
    float32x4_t field_2c0;
    u32 field_2d0;
    u8 _2d4[0xc];
    bool field_2e0;
    u8 _2e1[0x3];
    u8 field_2e4[0x1c];
    float32x4_t field_300;
    u8 _310[0x4];
    u8 field_314[0xc];
    u64 field_320;
};
PKMN_OFFSET_ASSERT(Unk_239efa8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_2e4, 0x2e4);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_314, 0x314);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_320, 0x320);
struct Unk_652830_Self_220 {
    u64 _0[0x8];
    bool field_40;
    u8 _41[0x7];
    u64 field_48;
    u64 field_50;
    u8 _58[0x28];
};
PKMN_OFFSET_ASSERT(Unk_652830_Self_220, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_652830_Self_220, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_652830_Self_220, field_50, 0x50);
struct Unk_652830_Self {
    u64 _0[0x44];
    Unk_652830_Self_220* field_220;
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_652830_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_652830_Self, field_228, 0x228);
extern u32 Unk_2771620;
struct Unk_611bd0_Fields {
    Unk_611bd0_Fields();
};
inline void Unk_5fc550(void* self) {
    new (self) Unk_611bd0_Fields();
}
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_239a418_Ref<void> Unk_c784d0(void*, u32, u32);
void Unk_619060(Unk_619060_0*, bool, const u64&);
inline void* Unk_2771620_Top() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack == nullptr || stack->count == 0)
        return nullptr;
    return stack->items[stack->count - 1];
}
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    void* p0 = Unk_2771620_Top();
    field_8 = p0;
}

// 0x710064de10
Unk_239efa8::Unk_239efa8() : Unk_236d378() {
    field_50 = 0;
    field_58 = 0xcbf29ce484222645;
    field_60 = "";
    void* p1 = field_b0;
    memset(field_68, 0, 0x15);
    Unk_5fc550(p1);
    field_2a0 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2a4) = 2;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2ac) = 0;
    field_2e0 = false;
    field_2d0 = 0x3f800000;
    field_2c0 = vdupq_n_f32(0.0f);
    field_300 = vdupq_n_f32(0.0f);
    memset(field_2e4, 0, 0x10);
    void* p2 = field_314;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p2), static_cast<nn::os::EventClearMode>(1),
               false);
    field_320 = 0;
}

// 0x7100652830
void Unk_652830(void* a0, u32 a1, bool a2) {
    Unk_652830_Self* self = static_cast<Unk_652830_Self*>(a0);
    u64 v0 = self->field_228;
    Unk_652830_Self_220* p0 = self->field_220;
    Unk_652830_Self_220* p1 =
        static_cast<s32>(static_cast<u32>(v0 - reinterpret_cast<u64>(p0) >> 7)) >
                static_cast<s32>(a1)
            ? &p0[static_cast<s32>(a1)]
            : p0;
    u32 v1 = a2;
    p1->field_40 = v1 != 0;
    if (static_cast<s32>(static_cast<u32>(reinterpret_cast<Unk_Stride<0xb0>*>(p1->field_50) -
                                          reinterpret_cast<Unk_Stride<0xb0>*>(p1->field_48))) < 1) {
        return;
    }
    s32 v2 = 0;
    do {
        {
            u64 l1;
            Unk_239a418_Ref<void> l0 = Unk_c784d0(self, a1, v2);
            void* p2 = l0.m_ptr;
            l1 = 0;
            Unk_619060(static_cast<Unk_619060_0*>(p2), v1 != 0, l1);
        }
        s32 v3 = v2 + 1;
        v2 = v3;
    } while (v2 <
             static_cast<s32>(static_cast<u32>(reinterpret_cast<Unk_Stride<0xb0>*>(p1->field_50) -
                                               reinterpret_cast<Unk_Stride<0xb0>*>(p1->field_48))));
}

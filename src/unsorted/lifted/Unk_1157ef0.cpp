// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d4470_Callable;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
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
struct Unk_1157ef0_Local150 {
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
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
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
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local150, field_f8, 0xf8);
struct Unk_1157ef0_Self {
    u32 _0[0x37];
    u8 field_dc[0xc];
    u64 field_e8;
    void* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_1157ef0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Self, field_f0, 0xf0);
struct Unk_1157ef0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1157ef0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1157ef0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1157ef0_Arg1 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1157ef0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1157ef0_Arg1, field_20, 0x20);
struct Unk_1157ef0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1157ef0_S0, field_48, 0x48);
struct Unk_1157ef0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1157ef0_S2, field_48, 0x48);
struct Unk_1157ef0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1157ef0_Local48_0, field_48, 0x48);
struct Unk_1158640_Return;
struct Unk_1158640_Owner {
    Unk_1158640_Return Unk_1158640(const Unk_23d4470_Callable&);
    u32 _0[0x37];
    u8 field_dc[0xc];
    u64 field_e8;
    void* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_1158640_Owner, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1158640_Owner, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1158640_Owner, field_f0, 0xf0);
struct Unk_1158640_Local158 {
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
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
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
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1158640_Local158, field_f8, 0xf8);
struct Unk_1158640_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1158640_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1158640_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1158640_Return_0;
struct Unk_1158640_Return {
    Unk_1158640_Return() {}
    Unk_1158640_Return(const Unk_1158640_Return&);
    Unk_1158640_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1158640_Return, field_0, 0x0);
struct Unk_1158640_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1158640_Arg1 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1158640_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1158640_Arg1, field_20, 0x20);
struct Unk_1158640_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1158640_S0, field_48, 0x48);
struct Unk_1158640_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1158640_S2, field_48, 0x48);
struct Unk_1158640_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1158640_Local58_0, field_48, 0x48);
struct Unk_1158640_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1158640_Return_0, field_48, 0x48);
struct Unk_1158830_Local158 {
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
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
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
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1158830_Local158, field_f8, 0xf8);
struct Unk_1158830_Self {
    u32 _0[0x37];
    u8 field_dc[0xc];
    u64 field_e8;
    void* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_1158830_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1158830_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1158830_Self, field_f0, 0xf0);
struct Unk_1158830_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1158830_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1158830_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1158830_Local160_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1158830_Arg1 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1158830_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1158830_Arg1, field_20, 0x20);
struct Unk_1158830_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1158830_S0, field_48, 0x48);
struct Unk_1158830_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1158830_S2, field_48, 0x48);
struct Unk_1158830_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1158830_Local58_0, field_48, 0x48);
struct Unk_1158830_Local160_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1158830_Local160_0, field_48, 0x48);
struct Unk_115a740_Self {
    u64 _0[0x63];
    u64 field_318;
    u64 field_320;
};
PKMN_OFFSET_ASSERT(Unk_115a740_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_115a740_Self, field_320, 0x320);
struct Unk_115a740_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_115a740_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_115a740_Return, field_8, 0x8);
struct Unk_115bc10_Self {
    u32 _0[0xef];
    u32 field_3bc;
};
PKMN_OFFSET_ASSERT(Unk_115bc10_Self, field_3bc, 0x3bc);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_11580a0(void*);
void Unk_1157860(void*, void*);
bool Unk_1144ce0(void*, u32);
void Unk_115bc90(void*);

// 0x7101157ef0
void Unk_1157ef0(void* a0, void* a1) {
    Unk_1157ef0_Self* self = static_cast<Unk_1157ef0_Self*>(a0);
    Unk_1157ef0_Arg1* p1_ = static_cast<Unk_1157ef0_Arg1*>(a1);
    Unk_1157ef0_Local48_0* l1;
    Unk_1157ef0_Local150 l0;
    l0.field_f8 = 0;
    l0.field_0 = 0;
    l0.field_e8 = 0;
    l0.field_f0 = 0;
    l0.field_d8 = 0;
    l0.field_e0 = 0;
    l0.field_c8 = 0;
    l0.field_d0 = 0;
    l0.field_b8 = 0;
    l0.field_c0 = 0;
    l0.field_a8 = 0;
    l0.field_b0 = 0;
    l0.field_98 = 0;
    l0.field_a0 = 0;
    l0.field_88 = 0;
    l0.field_90 = 0;
    l0.field_78 = 0;
    l0.field_80 = 0;
    l0.field_68 = 0;
    l0.field_70 = 0;
    l0.field_58 = 0;
    l0.field_60 = 0;
    l0.field_48 = 0;
    l0.field_50 = 0;
    l0.field_38 = 0;
    l0.field_40 = 0;
    l0.field_28 = 0;
    l0.field_30 = 0;
    l0.field_18 = 0;
    l0.field_20 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_e8, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    u64 v0;
    if (b0) {
        v0 = 0;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_e8, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        v0 = 0;
    }
    do {
        Unk_1157ef0_S0* p0 = reinterpret_cast<Unk_1157ef0_S0*>(
            *reinterpret_cast<u64*>(static_cast<u8*>(self->field_f0) + v0));
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1157ef0_S1*>(&p0->field_48)->vf2();
        }
        Unk_1157ef0_S2* p1 = reinterpret_cast<Unk_1157ef0_S2*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v0));
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v0) = reinterpret_cast<u64>(p0);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1157ef0_S3*>(&p1->field_48)->vf3();
        }
        v0 = v0 + 8;
    } while (v0 != 0x100);
    __atomic_exchange_n(&*&self->field_e8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
    u64 v1 = 0;
    do {
        Unk_1157ef0_Local48_0* p2 = reinterpret_cast<Unk_1157ef0_Local48_0*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v1));
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1157ef0_Local48_0_48*>(&p2->field_48)->vf2();
            l1 = p2;
            reinterpret_cast<Unk_1157ef0_Local48_0_48*>(&p2->field_48)->vf2();
            reinterpret_cast<void (*)(void*, void*)>(p1_->field_0)(p1_->field_20, &l1);
            Unk_1157ef0_Local48_0* p3 = l1;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_1157ef0_Local48_0_48*>(&p3->field_48)->vf3();
                l1 = nullptr;
            }
            reinterpret_cast<Unk_1157ef0_Local48_0_48*>(&p2->field_48)->vf3();
        }
        v1 = v1 + 8;
    } while (v1 != 0x100);
    Unk_11580a0(&l0);
}

// 0x7101158640
Unk_1158640_Return Unk_1158640_Owner::Unk_1158640(const Unk_23d4470_Callable& a0) {
    Unk_1158640_Return result;
    Unk_1158640_Local58_0* l1;
    Unk_1158640_Local158 l0;
    l0.field_f0 = 0;
    l0.field_f8 = 0;
    l0.field_e0 = 0;
    l0.field_e8 = 0;
    l0.field_d0 = 0;
    l0.field_d8 = 0;
    l0.field_c0 = 0;
    l0.field_c8 = 0;
    l0.field_b0 = 0;
    l0.field_b8 = 0;
    l0.field_a0 = 0;
    l0.field_a8 = 0;
    l0.field_90 = 0;
    l0.field_98 = 0;
    l0.field_80 = 0;
    l0.field_88 = 0;
    l0.field_70 = 0;
    l0.field_78 = 0;
    l0.field_60 = 0;
    l0.field_68 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 =
        __atomic_compare_exchange_n(&field_e8, &c0, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    u64 v0;
    if (b0) {
        v0 = 0;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(field_dc));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&field_e8, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        v0 = 0;
    }
    do {
        Unk_1158640_S0* p0 = reinterpret_cast<Unk_1158640_S0*>(
            *reinterpret_cast<u64*>(static_cast<u8*>(field_f0) + v0));
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1158640_S1*>(&p0->field_48)->vf2();
        }
        Unk_1158640_S2* p1 = reinterpret_cast<Unk_1158640_S2*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v0));
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v0) = reinterpret_cast<u64>(p0);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1158640_S3*>(&p1->field_48)->vf3();
        }
        v0 = v0 + 8;
    } while (v0 != 0x100);
    __atomic_exchange_n(&*&field_e8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(field_dc));
    u64 v1 = 0;
    for (;;) {
        Unk_1158640_Local58_0* p2 = reinterpret_cast<Unk_1158640_Local58_0*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v1));
        if (p2 != nullptr &&
            reinterpret_cast<Unk_1158640_Arg1*>(const_cast<Unk_23d4470_Callable*>(&a0))->field_0 !=
                0) {
            reinterpret_cast<Unk_1158640_Local58_0_48*>(&p2->field_48)->vf2();
            l1 = p2;
            reinterpret_cast<Unk_1158640_Local58_0_48*>(&p2->field_48)->vf2();
            bool r1 = reinterpret_cast<bool (*)(void*, void*)>(
                reinterpret_cast<Unk_1158640_Arg1*>(const_cast<Unk_23d4470_Callable*>(&a0))
                    ->field_0)(
                reinterpret_cast<Unk_1158640_Arg1*>(const_cast<Unk_23d4470_Callable*>(&a0))
                    ->field_20,
                &l1);
            Unk_1158640_Local58_0* p3 = l1;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_1158640_Local58_0_48*>(&p3->field_48)->vf3();
                l1 = nullptr;
            }
            reinterpret_cast<Unk_1158640_Local58_0_48*>(&p2->field_48)->vf3();
            if (r1) {
                break;
            }
        }
        if (v1 + 8 == 0x100) {
            result.field_0 = nullptr;
            Unk_11580a0(&l0);
            return result;
        }
        v1 = v1 + 8;
    }
    Unk_1158640_Return_0* p4 = reinterpret_cast<Unk_1158640_Return_0*>(
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v1));
    result.field_0 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1158640_Return_0_48*>(&p4->field_48)->vf2();
    }
    Unk_11580a0(&l0);
    return result;
}

// 0x7101158830
void Unk_1158830(void* a0, void* a1) {
    Unk_1158830_Self* self = static_cast<Unk_1158830_Self*>(a0);
    Unk_1158830_Arg1* p1_ = static_cast<Unk_1158830_Arg1*>(a1);
    Unk_1158830_Local58_0* l1;
    Unk_1158830_Local158 l0;
    l0.field_f0 = 0;
    l0.field_f8 = 0;
    l0.field_e0 = 0;
    l0.field_e8 = 0;
    l0.field_d0 = 0;
    l0.field_d8 = 0;
    l0.field_c0 = 0;
    l0.field_c8 = 0;
    l0.field_b0 = 0;
    l0.field_b8 = 0;
    l0.field_a0 = 0;
    l0.field_a8 = 0;
    l0.field_90 = 0;
    l0.field_98 = 0;
    l0.field_80 = 0;
    l0.field_88 = 0;
    l0.field_70 = 0;
    l0.field_78 = 0;
    l0.field_60 = 0;
    l0.field_68 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_e8, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    u64 v0;
    if (b0) {
        v0 = 0;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_e8, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        v0 = 0;
    }
    do {
        Unk_1158830_S0* p0 = reinterpret_cast<Unk_1158830_S0*>(
            *reinterpret_cast<u64*>(static_cast<u8*>(self->field_f0) + v0));
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1158830_S1*>(&p0->field_48)->vf2();
        }
        Unk_1158830_S2* p1 = reinterpret_cast<Unk_1158830_S2*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v0));
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v0) = reinterpret_cast<u64>(p0);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1158830_S3*>(&p1->field_48)->vf3();
        }
        v0 = v0 + 8;
    } while (v0 != 0x100);
    __atomic_exchange_n(&*&self->field_e8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
    u64 v1 = 0;
    do {
        Unk_1158830_Local58_0* p2 = reinterpret_cast<Unk_1158830_Local58_0*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v1));
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1158830_Local58_0_48*>(&p2->field_48)->vf2();
            l1 = p2;
            reinterpret_cast<Unk_1158830_Local58_0_48*>(&p2->field_48)->vf2();
            bool r1 = reinterpret_cast<bool (*)(void*, void*)>(p1_->field_0)(p1_->field_20, &l1);
            Unk_1158830_Local58_0* p3 = l1;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_1158830_Local58_0_48*>(&p3->field_48)->vf3();
                l1 = nullptr;
            }
            reinterpret_cast<Unk_1158830_Local58_0_48*>(&p2->field_48)->vf3();
            if (r1) {
                Unk_1158830_Local160_0* p4 = reinterpret_cast<Unk_1158830_Local160_0*>(
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v1));
                Unk_1158830_Local160_0* l2;
                l2 = p4;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_1158830_Local160_0_48*>(&p4->field_48)->vf2();
                }
                Unk_1157860(self, &l2);
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_1158830_Local160_0_48*>(&p4->field_48)->vf3();
                    l2 = nullptr;
                }
            }
        }
        v1 = v1 + 8;
    } while (v1 != 0x100);
    Unk_11580a0(&l0);
}

// 0x710115a740
Unk_115a740_Return Unk_115a740(void* a0) {
    Unk_115a740_Self* self = static_cast<Unk_115a740_Self*>(a0);
    return {self->field_318, self->field_320};
}

// 0x710115bc10
void Unk_115bc10(void* a0, u32 a1) {
    Unk_115bc10_Self* self = static_cast<Unk_115bc10_Self*>(a0);
    if (self->field_3bc == a1) {
        return;
    }
    bool r0;
    {
        Unk_239a418_Ref<Unk_115bc10_Self> l0((self));
        r0 = Unk_1144ce0(&l0, a1);
    }
    if (r0) {
        return;
    }
    self->field_3bc = a1;
    Unk_115bc90(self);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_aafbb0;
struct Unk_ab1ad0;
struct Unk_e83430;
template <typename>
struct Unk_239a418_Ref;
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
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_aa5350_Return;
struct Unk_aa5350_Self_2b0;
struct Unk_23c81e8 {
    void Unk_a95770(bool);
    void Unk_a99330(bool);
    Unk_aa5350_Return Unk_aa5350();
    u64 Unk_aab8c0();
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_aa5350_Self_2b0* field_2b0;
    u8 _2b8[0x330];
    void* field_5e8;
    void* field_5f0;
    void* field_5f8;
    u8 _600[0xd];
    u8 field_60d;
    u8 _60e[0xa];
    u32 field_618;
    u8 _61c[0x4];
    u8 field_620;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_60d, 0x60d);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_620, 0x620);
struct Unk_a98fc0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a98fc0_Self, field_100, 0x100);
struct Unk_a98fc0_Local30_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a98fc0_Local30_0, field_60, 0x60);
struct Unk_a98fc0_Local30__0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a98fc0_Local30__0, field_60, 0x60);
struct Unk_a98fc0_Local30___0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a98fc0_Local30___0, field_60, 0x60);
struct Unk_a9aba0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a9aba0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a9aba0_Self_2b0;
struct Unk_a9aba0_Self {
    u64 _0[0x56];
    Unk_a9aba0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_a9aba0_Self, field_2b0, 0x2b0);
struct Unk_a9aba0_Self_2b0_2e0;
struct Unk_a9aba0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_a9aba0_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_a9aba0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a9aba0_Self_2b0, field_2e0, 0x2e0);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_a9aba0_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a9aba0_Self_2b0_2e0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_aa3620_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aa3620_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aa3620_Self_2b0;
struct Unk_aa3620_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_aa3620_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_aa3620_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_aa3620_Self, field_2b0, 0x2b0);
struct Unk_aa3620_Self_2b0_2e0;
struct Unk_aa3620_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_aa3620_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_aa3620_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_aa3620_Self_2b0, field_2e0, 0x2e0);
struct Unk_aa3620_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aa3620_Self_2b0_2e0, field_48, 0x48);
struct Unk_aa5350_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aa5350_Return {
    Unk_aa5350_Return() {}
    Unk_aa5350_Return(const Unk_aa5350_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_aa5350_Return, field_0, 0x0);
struct Unk_aa5350_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2a0];
    void* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_aa5350_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_aa5350_Self_2b0, field_2f0, 0x2f0);
struct Unk_ab1ad0_Result {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ab1ad0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ab1ad0_Result, field_4, 0x4);
struct Unk_aafbb0_Result {
    u32 field_0;
    u8 field_4;
    u8 field_5;
};
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_5, 0x5);
void Unk_e837c0(Unk_23f4760*, const char*);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_e83870(Unk_23f4760*, const char*, f32);
f32 Unk_e83990(void*, void*);
Unk_239a418_Ref<Unk_a98fc0_Local30__0> Unk_a99470(void*, void*);
Unk_239a418_Ref<Unk_a98fc0_Local30___0> Unk_a99500(void*, void*);
Unk_239a418_Ref<Unk_a98fc0_Local30_0> Unk_a99590(void*, void*);
extern void* Unk_236d888;
void Unk_1314040(void*, u32, u64, u32);
void Unk_a97450(void*, u64, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_e83430_call(const Unk_e83430*, void*);
Unk_aafbb0_Result* Unk_aafbb0_getField690Ptr(Unk_aafbb0*);
Unk_ab1ad0_Result* Unk_ab1ad0_get(const Unk_ab1ad0*);
u32 Unk_aaf5d0(u32, u32, u32);
u64 Unk_aac6b0_call(void*, u32, u32, u32);

// 0x7100a95770
void Unk_23c81e8::Unk_a95770(bool a0) {
    void* p0 = field_100;
    u8* p1;
    if (a0 & 1) {
        Unk_e837c0(static_cast<Unk_23f4760*>(p0), "anime_info_in");
        Unk_e833a0(static_cast<Unk_23f4760*>(p0), "anime_info_out");
        Unk_e83870(static_cast<Unk_23f4760*>(p0), "anime_info_out",
                   Unk_e83990(p0, const_cast<char*>("anime_info_out")));
        p1 = &field_60d;
    } else {
        if (field_60d == 0) {
            return;
        }
        Unk_e837c0(static_cast<Unk_23f4760*>(p0), "anime_info_in");
        Unk_e833a0(static_cast<Unk_23f4760*>(p0), "anime_info_out");
        p1 = &field_60d;
    }
    *p1 = 0;
}

// 0x7100a98fc0
void Unk_a98fc0(void* a0, u64 a1, u32 a2) {
    Unk_a98fc0_Self* self = static_cast<Unk_a98fc0_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = a1;
    if (a2 == 0) {
        {
            Unk_239a418_Ref<Unk_a98fc0_Local30__0> l1 = Unk_a99470(&l0, const_cast<char*>("_blue"));
            Unk_a98fc0_Local30__0* p1 = l1.m_ptr;
            Unk_e837c0(static_cast<Unk_23f4760*>(p0),
                       static_cast<const char*>(*(
                           p1 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p1->field_60))));
        }
        {
            Unk_239a418_Ref<Unk_a98fc0_Local30___0> l2 = Unk_a99500(&l0, const_cast<char*>("_red"));
            Unk_a98fc0_Local30___0* p2 = l2.m_ptr;
            Unk_e837c0(static_cast<Unk_23f4760*>(p0),
                       static_cast<const char*>(*(
                           p2 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p2->field_60))));
        }
        {
            Unk_239a418_Ref<Unk_a98fc0_Local30_0> l3 =
                Unk_a99590(&l0, const_cast<char*>("_default"));
            Unk_a98fc0_Local30_0* p3 = l3.m_ptr;
            Unk_e833a0(static_cast<Unk_23f4760*>(p0),
                       static_cast<const char*>(*(
                           p3 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p3->field_60))));
        }
        return;
    }
    if (a2 != 1) {
        {
            Unk_239a418_Ref<Unk_a98fc0_Local30_0> l4 =
                Unk_a99590(&l0, const_cast<char*>("_default"));
            Unk_a98fc0_Local30_0* p4 = l4.m_ptr;
            Unk_e837c0(static_cast<Unk_23f4760*>(p0),
                       static_cast<const char*>(*(
                           p4 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p4->field_60))));
        }
        {
            Unk_239a418_Ref<Unk_a98fc0_Local30___0> l5 = Unk_a99500(&l0, const_cast<char*>("_red"));
            Unk_a98fc0_Local30___0* p5 = l5.m_ptr;
            Unk_e837c0(static_cast<Unk_23f4760*>(p0),
                       static_cast<const char*>(*(
                           p5 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p5->field_60))));
        }
        {
            Unk_239a418_Ref<Unk_a98fc0_Local30__0> l6 = Unk_a99470(&l0, const_cast<char*>("_blue"));
            Unk_a98fc0_Local30__0* p6 = l6.m_ptr;
            Unk_e833a0(static_cast<Unk_23f4760*>(p0),
                       static_cast<const char*>(*(
                           p6 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p6->field_60))));
        }
        return;
    }
    {
        Unk_239a418_Ref<Unk_a98fc0_Local30_0> l7 = Unk_a99590(&l0, const_cast<char*>("_default"));
        Unk_a98fc0_Local30_0* p7 = l7.m_ptr;
        Unk_e837c0(static_cast<Unk_23f4760*>(p0),
                   static_cast<const char*>(
                       *(p7 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p7->field_60))));
    }
    {
        Unk_239a418_Ref<Unk_a98fc0_Local30__0> l8 = Unk_a99470(&l0, const_cast<char*>("_blue"));
        Unk_a98fc0_Local30__0* p8 = l8.m_ptr;
        Unk_e837c0(static_cast<Unk_23f4760*>(p0),
                   static_cast<const char*>(
                       *(p8 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p8->field_60))));
    }
    Unk_239a418_Ref<Unk_a98fc0_Local30___0> l9 = Unk_a99500(&l0, const_cast<char*>("_red"));
    Unk_a98fc0_Local30___0* p9 = l9.m_ptr;
    Unk_e833a0(static_cast<Unk_23f4760*>(p0),
               static_cast<const char*>(
                   *(p9 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p9->field_60))));
}

// 0x7100a99330
void Unk_23c81e8::Unk_a99330(bool a0) {
    void* p0 = field_100;
    u8* p1;
    if (a0 & 1) {
        Unk_e837c0(static_cast<Unk_23f4760*>(p0), "anime_info_out");
        Unk_e833a0(static_cast<Unk_23f4760*>(p0), "anime_info_in");
        Unk_e83870(static_cast<Unk_23f4760*>(p0), "anime_info_in",
                   Unk_e83990(p0, const_cast<char*>("anime_info_in")));
        p1 = &field_60d;
    } else {
        if (field_60d != 0) {
            return;
        }
        Unk_e837c0(static_cast<Unk_23f4760*>(p0), "anime_info_out");
        Unk_e833a0(static_cast<Unk_23f4760*>(p0), "anime_info_in");
        p1 = &field_60d;
    }
    *p1 = 1;
}

// 0x7100a9aba0
void Unk_a9aba0(void* a0, u32 a1, bool a2) {
    Unk_a9aba0_Self* self = static_cast<Unk_a9aba0_Self*>(a0);
    Unk_a9aba0_Self_2b0* p0 = self->field_2b0;
    u64 v0 = a2 & 1 ? 0x799f4c3e65f8060a : 0x799f4d3e65f807bd;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a9aba0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_a9aba0_Self_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a9aba0_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_228* p3 = Unk_24ba4e0->field_228;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p3->field_48)->vf2();
    }
    Unk_1314040(p1, 0, reinterpret_cast<u64>(p3), a1);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p3->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a9aba0_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_a9aba0_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_a97450(self, 0xbc3d89418a07d35e, v0);
}

// 0x7100aa3620
void Unk_aa3620(void* a0, u32 a1) {
    Unk_aa3620_Self* self = static_cast<Unk_aa3620_Self*>(a0);
    Unk_aa3620_Self_2b0* p0 = self->field_2b0;
    void* p1 = self->field_100;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_aa3620_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_aa3620_Self_2b0_2e0* p2 = p0->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_aa3620_Self_2b0_2e0_48*>(&p2->field_48)->vf2();
    }
    Unk_1315b90(p2, 0, a1, 2, 0, 1);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_aa3620_Self_2b0_2e0_48*>(&p2->field_48)->vf3();
    }
    Unk_a97450(self, 0xd428013d2ec93639, 0xafe0d57485c8b575);
    u64 l0;
    l0 = 0x2ed8fd2a5b97e2dd;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l0);
    reinterpret_cast<Unk_aa3620_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x7100aa5350
Unk_aa5350_Return Unk_23c81e8::Unk_aa5350() {
    Unk_aa5350_Return result;
    Unk_aa5350_Self_2b0* p0 = field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_aa5350_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_Retain(result.field_0, p0->field_2f0);
    reinterpret_cast<Unk_aa5350_Self_2b0_48*>(&p0->field_48)->vf3();
    return result;
}

// 0x7100aab8c0
u64 Unk_23c81e8::Unk_aab8c0() {
    if (field_620 == 0) {
        return 0;
    }
    u32 v3;
    u32 v4;
    u32 v5;
    if (field_618 == 1) {
        Unk_aafbb0_Result* r0 = Unk_aafbb0_getField690Ptr(static_cast<Unk_aafbb0*>(field_5f8));
        u32 v0 = r0->field_0;
        u8 v1 = r0->field_4;
        u8 v2 = r0->field_5;
        v3 = v0;
        v4 = v1;
        v5 = v2;
    } else {
        Unk_ab1ad0_Result* r1 = Unk_ab1ad0_get(static_cast<const Unk_ab1ad0*>(field_5f0));
        u32 v6 = r1->field_0;
        u32 v7 = r1->field_4;
        v3 = v6;
        v4 = static_cast<u8>(v7);
        v5 = Unk_aaf5d0(v6, v7 >> 8 & 0x3f, v7 >> 0xe & 0x3f);
    }
    return Unk_aac6b0_call(field_5e8, v3, v4, v5);
}

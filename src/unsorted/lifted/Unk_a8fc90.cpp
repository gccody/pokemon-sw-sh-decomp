// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1354890;
struct Unk_14d8890;
struct Unk_23f4760;
struct Unk_2432ae0;
struct Unk_aafbb0;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_a8fc90_Local100 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_a8fc90_Local100, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a8fc90_Local100, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_a8fc90_Local100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a8fc90_Local100, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_a8fc90_Local100, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a8fc90_Local100, field_18, 0x18);
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a8fc90_Locala0 {
    u32 field_0;
    u8 _4[0x3c];
};
PKMN_OFFSET_ASSERT(Unk_a8fc90_Locala0, field_0, 0x0);
struct Unk_24ba4e0_Data_0_1f8;
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_24ba4e0_Data_0_1f8* field_1f8;
    u8 _200[0x28];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_a8fc90_Local180 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_a8fc90_Local180, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a8fc90_Local180, field_20, 0x20);
struct Unk_24ba4e0_Data_0_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f8, field_48, 0x48);
struct Unk_a8fc90_Self {
    u64 _0[0x20];
    u8 field_100[0x3c8];
    void* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_a8fc90_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a8fc90_Self, field_4c8, 0x4c8);
struct Unk_a8fc90_S0 {
    u64 _0[0x8];
};
struct Unk_a94390_Self_600;
struct Unk_239a418_Allocator;
struct Unk_23c8390;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_a94390_Self_600_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a94390_Self_60;
struct Unk_a94390_Self_2b0;
struct Unk_a94390_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    Unk_a94390_Self_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_a94390_Self_2b0* field_2b0;
    u8 _2b8[0x348];
    Unk_a94390_Self_600* field_600;
};
PKMN_OFFSET_ASSERT(Unk_a94390_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a94390_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a94390_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a94390_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_a94390_Self, field_600, 0x600);
struct Unk_a94390_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a94390_Self_600_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a94390_Self_600_68;
struct Unk_a94390_Self_600 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_a94390_Self_2b0* field_60;
    Unk_a94390_Self_600_68* field_68;
    u64 field_70;
    u8 _78[0x8];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600, field_d0, 0xd0);
struct Unk_a94390_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a94390_Self_60, field_b0, 0xb0);
struct Unk_a94390_Local38_0 {
    u64 _0[0xc];
    Unk_a94390_Self_600_68* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a94390_Local38_0, field_60, 0x60);
struct Unk_a94390_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a94390_Self_2b0, field_48, 0x48);
struct Unk_a94390_Self_600_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a94390_Self_600_68, field_48, 0x48);
struct Unk_23c81e8 {
    void Unk_aa68c0();
    u64 _0[0x20];
    u8 field_100[0x4f8];
    void* field_5f8;
    u8 _600[0x18];
    u32 field_618;
    u8 _61c[0x4];
    u8 field_620;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_620, 0x620);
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
struct Unk_aa68c0_Local80 {
    u64 field_0;
    u8 _8[0x38];
};
PKMN_OFFSET_ASSERT(Unk_aa68c0_Local80, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_aafbb0_Result {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_6, 0x6);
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
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_a8e7f0(void*, u32, u64);
void Unk_13794f0(Unk_2432ae0*, u32, u32*, u8*, u16*, u32*, u8*);
void Unk_14bc060(void*, void*, u32, void*);
void Unk_e837c0(Unk_23f4760*, const char*);
void Unk_e833a0(Unk_23f4760*, const char*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
Unk_239a418_Ref<Unk_a94390_Local38_0> Unk_e7eb10(u64, u32);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14d8890_call(Unk_14d8890*);
u32 Unk_1354890_getField56e(const Unk_1354890*);
u32 Unk_13533f0(void*);
void Unk_14e1a30(u64, bool);
struct Unk_23c81e8;
void Unk_aa6ac0(Unk_23c81e8*, u32);
void Unk_a93c70(void*, u32, bool);
Unk_aafbb0_Result* Unk_aafbb0_getField690Ptr(Unk_aafbb0*);
void Unk_a99750(void*, u32, u32, u32, bool, bool);
void Unk_a9bc60(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100a8fc90
void Unk_a8fc90(void* a0, u32 a1, u32 a2) {
    Unk_a8fc90_Self* self = static_cast<Unk_a8fc90_Self*>(a0);
    u8 l2;
    Unk_a8fc90_Locala0 l3;
    Unk_a8fc90_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "pane_L_btn_search_sub_%02d_T_btn_sub_pokename_00",
             a2);
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    Unk_a8e7f0(self, a1, v0);
    Unk_a8fc90_Local100 l1;
    l1.field_0 = 0;
    l1.field_4 = 0;
    l1.field_8 = 0;
    void* p0 = &l1.field_4;
    l1.field_c = 0;
    void* p1 = &l1.field_8;
    void* p2 = &l1.field_c;
    l1.field_10 = 0;
    l1.field_18 = static_cast<u32>(-1);
    Unk_24ba4e0_Data_0_1f8* p3 = Unk_24ba4e0->field_1f8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p3->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p3->field_48)->vf3();
    }
    l2 = 0;
    l3.field_0 = 0;
    l1.field_0 = a1;
    Unk_13794f0(reinterpret_cast<Unk_2432ae0*>(p3), a1, static_cast<u32*>(p1), static_cast<u8*>(p2),
                static_cast<u16*>(p0), reinterpret_cast<u32*>(&l3), &l2);
    l1.field_18 = l3.field_0;
    if (l2 != 0) {
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l1) + 0x14) = 2;
    }
    void* p4 = self->field_4c8;
    Unk_a8fc90_Local180 l4;
    memset(&l4, 0, 0x80);
    Unk_14bc060(static_cast<Unk_Stride<0x3e0>*>(p4) + a2, &l1, 1, &l4);
    u64 v1 = l4.field_8;
    if (v1 != 0) {
        void* p5 = l4.field_20;
        memset(&l4, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p5);
    }
    void* p6 = self->field_100;
    snprintf(reinterpret_cast<char*>(&l3), 0x40, "anime_L_btn_search_sub_%02d_text_only", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p6), reinterpret_cast<const char*>(&l3));
    snprintf(reinterpret_cast<char*>(&l3), 0x40, "anime_L_btn_search_sub_%02d_pokemon", a2);
    Unk_e833a0(static_cast<Unk_23f4760*>(p6), reinterpret_cast<const char*>(&l3));
    snprintf(reinterpret_cast<char*>(&l3), 0x40, "anime_L_btn_search_sub_%02d_marking", a2);
    Unk_e837c0(static_cast<Unk_23f4760*>(p6), reinterpret_cast<const char*>(&l3));
}

// 0x7100a94390
void Unk_a94390(void* a0) {
    Unk_a94390_Self* self = static_cast<Unk_a94390_Self*>(a0);
    Unk_a94390_Self_600* r0 = reinterpret_cast<Unk_a94390_Self_600*>(
        Unk_New().Create<Unk_23c8390>(reinterpret_cast<Unk_239a418_Allocator*>(self->field_8)));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_a94390_Self_600_48*>(&r0->field_48)->vf2();
    }
    Unk_a94390_Self_600* p0 = self->field_600;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a94390_Self_600_48*>(&p0->field_48)->vf3();
        self->field_600 = nullptr;
    }
    self->field_600 = r0;
    Unk_a94390_Self_2b0* p1 = self->field_2b0;
    void* p2 = self->field_100;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a94390_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_a94390_Self_600_68* p3;
    u64 r1;
    {
        Unk_239a418_Ref<Unk_a94390_Local38_0> l0 = Unk_e7eb10(self->field_60->field_b0, 0);
        p3 = l0.m_ptr->field_60;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_a94390_Self_600_68_48*>(&p3->field_48)->vf2();
        }
        r1 = Unk_e84310(static_cast<Unk_23f4760*>(p2), 0x24b1606b667538d3);
    }
    Unk_a94390_Self_600* p4 = self->field_600;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a94390_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_a94390_Self_2b0* p5 = p4->field_60;
    p4->field_60 = p1;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_a94390_Self_2b0_48*>(&p5->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_a94390_Self_600_68_48*>(&p3->field_48)->vf2();
    }
    Unk_a94390_Self_600_68* p6 = p4->field_68;
    p4->field_68 = p3;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_a94390_Self_600_68_48*>(&p6->field_48)->vf3();
    }
    p4->field_70 = r1;
    p4->field_80 = 0;
    p4->field_88 = 0;
    p4->field_90 = 0x409966c0ab82a885;
    p4->field_98 = 0;
    p4->field_a0 = 0xffc95db18a8a4391;
    p4->field_a8 = 0x6f10d37858aed32b;
    p4->field_b0 = 0x6f10d37858aed32b;
    p4->field_b8 = 0x6f10d37858aed32b;
    p4->field_c0 = 0x6f10d27858aed178;
    p4->field_c8 = 0xffc95db18a8a4391;
    p4->field_d0 = 0x6f10d37858aed32b;
    Unk_14d8890_call(reinterpret_cast<Unk_14d8890*>(p4));
    if (p3 != nullptr) {
        reinterpret_cast<Unk_a94390_Self_600_68_48*>(&p3->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a94390_Self_2b0_48*>(&p1->field_48)->vf3();
}

// 0x7100aa68c0
void Unk_23c81e8::Unk_aa68c0() {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_228* p1 = Unk_24ba4e0->field_228;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    u32 r0 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1));
    u32 r1 = Unk_13533f0(p1);
    void* p2 = field_100;
    Unk_aa68c0_Local80 l0;
    if (field_620 == 0) {
        l0.field_0 = 0x24b1606b667538d3;
        Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p2), *reinterpret_cast<u64*>(&l0)), false);
    }
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_box_change_00_box_%02d", r1);
    Unk_e833a0(static_cast<Unk_23f4760*>(p2), reinterpret_cast<const char*>(&l0));
    if (r1 != 0) {
        u32 v0 = 0;
        do {
            Unk_aa6ac0(this, v0);
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (r1 != v0);
    }
    Unk_a93c70(this, r0, true);
    if (field_618 == 1) {
        Unk_aafbb0_Result* r2 = Unk_aafbb0_getField690Ptr(static_cast<Unk_aafbb0*>(field_5f8));
        u32 v2 = 0;
        for (;;) {
            if (r2->field_6 != 0 && r2->field_0 == 0 && r0 == r2->field_4 && v2 == r2->field_5) {
                Unk_a99750(this, 0, r0, v2, false, true);
                u32 v3 = v2 + 1;
                if (v3 == 0x1e) {
                    break;
                }
                v2 = v3;
            } else {
                Unk_a99750(this, 0, r0, v2, false, false);
                u32 v4 = v2 + 1;
                if (v4 == 0x1e) {
                    break;
                }
                v2 = v4;
            }
        }
    }
    Unk_e833a0(static_cast<Unk_23f4760*>(p2), "anime_box_in");
    Unk_a9bc60(this);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
}

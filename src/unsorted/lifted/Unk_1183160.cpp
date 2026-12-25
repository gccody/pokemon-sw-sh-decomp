// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13083a0;
struct Unk_239a418;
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
struct Unk_1183160_Self_68;
struct Unk_1183160_Self_170;
struct Unk_1183160_Self_178;
struct Unk_1183160_Self_180;
struct Unk_1183160_Self_188;
struct Unk_1183160_Self_190;
struct Unk_241cd88_0 {
    virtual ~Unk_241cd88_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_241cd88_48 {
    virtual ~Unk_241cd88_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_241cd88 : Unk_241cd88_0, Unk_241cd88_48 {
    ~Unk_241cd88();
    static void operator delete(void*) {}
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_1183160_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    Unk_1183160_Self_170* field_170;
    Unk_1183160_Self_178* field_178;
    Unk_1183160_Self_180* field_180;
    Unk_1183160_Self_188* field_188;
    Unk_1183160_Self_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_241cd88, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_241cd88, field_190, 0x190);
struct Unk_24ba4e0_Data_0_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1183160_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1183160_Local60;
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_1183160_Local60 Unk_5cfaf0() const;
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_1183160_Local60_18;
struct Unk_1183160_Local60 {
    u64 _0[0x3];
    Unk_1183160_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1183160_Local60, field_18, 0x18);
struct Unk_1183160_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1183160_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1183160_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1183160_Self_178_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1183160_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1183160_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_278;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4f];
    Unk_24ba4e0_Data_0_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_278, 0x278);
struct Unk_1183160_Self_178 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1183160_Self_178, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1183160_Self_178, field_60, 0x60);
struct Unk_24ba4e0_Data_0_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_278, field_48, 0x48);
struct Unk_1183160_Self_180 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1183160_Self_180, field_48, 0x48);
struct Unk_1183160_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1183160_Local60_18, field_48, 0x48);
struct Unk_1183160_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1183160_Self_188, field_48, 0x48);
struct Unk_1183160_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1183160_Self_190, field_48, 0x48);
struct Unk_1183160_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1183160_Self_170, field_48, 0x48);
struct Unk_1183160_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1183160_Self_68, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_1183870_Self_68;
struct Unk_1183870_Self {
    u64 _0[0xd];
    Unk_1183870_Self_68* field_68;
    u8 _70[0x100];
    void* field_170;
};
PKMN_OFFSET_ASSERT(Unk_1183870_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1183870_Self, field_170, 0x170);
struct Unk_1183870_Self_68 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_1183870_Self_68, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1183870_Self_68, field_190, 0x190);
struct Unk_1183870_S0 {
    u32 _0[0x1];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1183870_S0, field_4, 0x4);
struct Unk_1370f00_Save;
class Unk_1370f00_Party;
class Unk_5cfaf0_Name;
void Unk_13709a0(Unk_1370f00_Save*,
                 const Unk_5cfaf0_Name&,
                 u64,
                 const Unk_239a418_Ref<Unk_1370f00_Party>&);
void Unk_5e2bc0(Unk_239a418*, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
bool Unk_13083a0_check(const Unk_13083a0*);

// 0x7101183160
Unk_241cd88::~Unk_241cd88() {
    Unk_1183160_Self_178* p0 = field_178;
    Unk_d0c0_String* p1 = reinterpret_cast<Unk_d0c0_String*>(&field_178);
    if (p0 != nullptr && *p0->field_60 != 0) {
        Unk_24ba4e0_Data_0_278* p2 = Unk_24ba4e0->field_278;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_278_48*>(&p2->field_48)->vf2();
        }
        Unk_1183160_Self_180* p3 = field_180;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_1183160_Self_180_48*>(&p3->field_48)->vf2();
            Unk_1183160_Local60 l0 = p1->Unk_5cfaf0();
            {
                Unk_239a418_Ref<Unk_1183160_Self_180> l1((p3));
                Unk_13709a0(reinterpret_cast<Unk_1370f00_Save*>(p2),
                            reinterpret_cast<const Unk_5cfaf0_Name&>(l0), 0,
                            reinterpret_cast<const Unk_239a418_Ref<Unk_1370f00_Party>&>(l1));
            }
            Unk_1183160_Local60_18* p4 = l0.field_18;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_1183160_Local60_18_48*>(&p4->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            reinterpret_cast<Unk_1183160_Self_180_48*>(&p3->field_48)->vf3();
        }
        Unk_1183160_Self_188* p5 = field_188;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_1183160_Self_188_48*>(&p5->field_48)->vf2();
            Unk_1183160_Local60 l2 = p1->Unk_5cfaf0();
            {
                Unk_239a418_Ref<Unk_1183160_Self_188> l3((p5));
                Unk_13709a0(reinterpret_cast<Unk_1370f00_Save*>(p2),
                            reinterpret_cast<const Unk_5cfaf0_Name&>(l2), 0,
                            reinterpret_cast<const Unk_239a418_Ref<Unk_1370f00_Party>&>(l3));
            }
            Unk_1183160_Local60_18* p6 = l2.field_18;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_1183160_Local60_18_48*>(&p6->field_48)->vf3();
                l2.field_18 = nullptr;
            }
            reinterpret_cast<Unk_1183160_Self_188_48*>(&p5->field_48)->vf3();
        }
        Unk_1183160_Self_190* p7 = field_190;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_1183160_Self_190_48*>(&p7->field_48)->vf2();
            Unk_1183160_Local60 l4 = p1->Unk_5cfaf0();
            {
                Unk_239a418_Ref<Unk_1183160_Self_190> l5((p7));
                Unk_13709a0(reinterpret_cast<Unk_1370f00_Save*>(p2),
                            reinterpret_cast<const Unk_5cfaf0_Name&>(l4), 0,
                            reinterpret_cast<const Unk_239a418_Ref<Unk_1370f00_Party>&>(l5));
            }
            Unk_1183160_Local60_18* p8 = l4.field_18;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_1183160_Local60_18_48*>(&p8->field_48)->vf3();
                l4.field_18 = nullptr;
            }
            reinterpret_cast<Unk_1183160_Self_190_48*>(&p7->field_48)->vf3();
        }
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_278_48*>(&p2->field_48)->vf3();
        }
    }
    Unk_1183160_Self_190* p9 = field_190;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1183160_Self_190_48*>(&p9->field_48)->vf3();
        field_190 = nullptr;
    }
    Unk_1183160_Self_188* p10 = field_188;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_1183160_Self_188_48*>(&p10->field_48)->vf3();
        field_188 = nullptr;
    }
    Unk_1183160_Self_180* p11 = field_180;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1183160_Self_180_48*>(&p11->field_48)->vf3();
        field_180 = nullptr;
    }
    Unk_1183160_Self_178* p12 = field_178;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_1183160_Self_178_48*>(&p12->field_48)->vf3();
        field_178 = nullptr;
    }
    Unk_1183160_Self_170* p13 = field_170;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_1183160_Self_170_48*>(&p13->field_48)->vf3();
        field_170 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_236d3d8;
    void* p14 = field_60;
    Unk_1183160_Self_68* p15 = field_68;
    if (p15 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p15), p14);
        Unk_1183160_Self_68* p16 = field_68;
        field_68 = nullptr;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_1183160_Self_68_48*>(&p16->field_48)->vf3();
        }
    } else {
        field_68 = nullptr;
    }
    u64 v0 = field_f8;
    if (v0 != 0) {
        void* p17 = field_110;
        field_100 = 0;
        field_108 = 0;
        field_f0 = 0;
        field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p17);
    }
    u64 v1 = field_78;
    if (v1 != 0) {
        void* p18 = field_90;
        field_80 = 0;
        field_88 = 0;
        field_70 = 0;
        field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p18);
    }
    Unk_1183160_Self_68* p19 = field_68;
    if (p19 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1183160_Self_68_48*>(&p19->field_48)->vf3();
    field_68 = nullptr;
}

// 0x7101183790
Unk_d0c0_String Unk_1183790(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7101183870
u64 Unk_1183870(void* a0) {
    Unk_1183870_Self* self = static_cast<Unk_1183870_Self*>(a0);
    Unk_1183870_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return 0;
    }
    if (p0->field_170 == 0) {
        return 0;
    }
    if (!Unk_13083a0_check(static_cast<const Unk_13083a0*>(self->field_170))) {
        return 0;
    }
    u32* p1 = self->field_68->field_190;
    s32* p2 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p1) + static_cast<u64>(*p1));
    u32* p3 = reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(p2) +
        static_cast<u64>(
            reinterpret_cast<Unk_1183870_S0*>(reinterpret_cast<u64>(p2) - *p2)->field_4));
    return *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3) + static_cast<u64>(*p3));
}

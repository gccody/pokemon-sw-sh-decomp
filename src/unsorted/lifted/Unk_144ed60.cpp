// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13a11f0;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_144ed60_Self_70;
struct Unk_144ed60_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_144ed60_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_144ed60_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_144ed60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_144ed60_Self_60;
struct Unk_243c120;
struct Unk_23f6118;
struct Unk_144ed60_Self {
    u64 _0[0xc];
    Unk_144ed60_Self_60* field_60;
    u8 _68[0x8];
    Unk_144ed60_Self_70* field_70;
    Unk_243c120* field_78;
    Unk_23f6118* field_80;
};
PKMN_OFFSET_ASSERT(Unk_144ed60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_144ed60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_144ed60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_144ed60_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_144ed60_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_144ed60_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_243c120;
struct Unk_144ed60_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
};
struct Unk_23f6118;
struct Unk_144ed60_Self_60 {
    u64 _0[0xc];
    Unk_144ed60_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_144ed60_Self_60, field_60, 0x60);
struct Unk_144ed60_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_144ed60_Self_70, field_48, 0x48);
struct Unk_144ed60_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_144ed60_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_240add0 {
    virtual void vf0();
    virtual void vf1();
    Unk_240add0(void*);
};
struct Unk_144fe00_Self_158;
struct Unk_144fe00_Self {
    u64 _0[0x2a];
    Unk_240add0* field_150;
    Unk_144fe00_Self_158* field_158;
    u64 field_160;
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_144fe00_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_144fe00_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_144fe00_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_144fe00_Self, field_168, 0x168);
struct Unk_144fe00_Self_158 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_240add0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_144fe00_Local68 {
    Unk_144fe00_Local68() {}
    Unk_144fe00_Local68(const Unk_144fe00_Local68&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_144fe00_Local68, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32, void*);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_144fe00_Self_158* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_1452120_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1452120_Self_8, field_54, 0x54);
struct Unk_13a10f0 {
    void Unk_13a1150();
};
struct Unk_1452120_Self_0;
struct Unk_1452120_Self {
    Unk_1452120_Self_0* field_0;
    Unk_1452120_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1452120_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1452120_Self, field_8, 0x8);
struct Unk_1452120_Self_0 {
    u64 _0[0x26];
    Unk_13a10f0* field_130;
};
PKMN_OFFSET_ASSERT(Unk_1452120_Self_0, field_130, 0x130);
void Unk_eb77f0(u64);
void Unk_eb6230(void*, u32);
extern Unk_5cfad0_Literal Unk_23f6100;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_144fe00_Local68 Unk_1045110(u64, void*, void*, void*, u32, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
bool Unk_13a11f0_check(const Unk_13a11f0*);

// 0x710144ed60
void Unk_144ed60(void* a0) {
    Unk_144ed60_Self* self = static_cast<Unk_144ed60_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("StateEnd");
    Unk_144ed60_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_144ed60_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_144ed60_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_144ed60_Self_70*>(0x58828ba8efd1e515);
    l0.field_8 = "ViewMain";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_243c120* r1 = p5->Unk_a7bb80<Unk_243c120>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_144ed60_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_144ed60_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_144ed60_Self_60_60* p7 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p7->vf0();
    Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p9 = r2;
    for (;;) {
        if (p9 == p8) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_a7bb80_Views* p11 = p7->field_4f8;
    new (&l0) Unk_d0c0_String((&Unk_23f6100)->Unk_5cfad0());
    self->field_80 = p11->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_144ed60_Local50_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_144ed60_Local50_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_eb77f0(reinterpret_cast<u64>(self->field_80));
    Unk_eb6230(self->field_78, 1);
}

// 0x710144fe00
void Unk_144fe00(void* a0, void* a1, void* a2, u32 a3, u32 a4, u64 a5) {
    Unk_144fe00_Self* self = static_cast<Unk_144fe00_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_144fe00_Self_158* p0 = Unk_24ba560->field_68;
    Unk_240add0* r0 = p0->vf2(0x10, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    new (r0) Unk_240add0(p0);
    --r1->field_80;
    Unk_240add0* p1 = self->field_150;
    self->field_150 = r0;
    Unk_144fe00_Self_158** p2;
    u64* p3;
    u64* p4;
    if (p1 != nullptr) {
        p1->vf1();
        self->field_158->vf3(p1, self->field_160, self->field_168);
        p2 = &self->field_158;
        p3 = &self->field_160;
        p4 = &self->field_168;
    } else {
        p2 = &self->field_158;
        p3 = &self->field_160;
        p4 = &self->field_168;
    }
    Unk_240add0* p5 = self->field_150;
    *p2 = p0;
    *p3 = 0x10;
    *p4 = 8;
    Unk_144fe00_Local68 l2;
    {
        Unk_239a418_Ref<void> l0((*p1_));
        Unk_239a418_Ref<void> l1((*p2_));
        new (&l2) Unk_144fe00_Local68(
            Unk_1045110(reinterpret_cast<u64>(p5), p0, &l0, &l1, a4, reinterpret_cast<void*>(a5)));
    }
    Unk_24ba5a8_Data_0_90* p6 = Unk_24ba5a8->field_90;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_58* p7 = p6->field_58;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p7->field_48)->vf2();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf3();
    p7->vf6(a3, l2.field_0);
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p7->field_48)->vf3();
        Unk_Release(l2.field_0);
        return;
    }
    Unk_Release(l2.field_0);
}

// 0x7101452120
bool Unk_1452120(void* a0) {
    Unk_1452120_Self* self = static_cast<Unk_1452120_Self*>(a0);
    Unk_1452120_Self_8* p0 = self->field_8;
    bool v0;
    if (p0 != nullptr) {
        Unk_1452120_Self_0* p1 = self->field_0;
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_13a10f0* p2 = p1->field_130;
            if (p2 == nullptr) {
                return false;
            }
            p2->Unk_13a1150();
            v0 = !Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(p1->field_130));
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}

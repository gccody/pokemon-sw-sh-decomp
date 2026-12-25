// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_239a498;
struct Unk_23f6218;
struct Unk_e807f0;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
struct Unk_HashedName {
    explicit Unk_HashedName(u64 hash)
        : field_0(hash), field_8(nullptr), field_10(0), field_18(nullptr) {}
    Unk_HashedName(const Unk_HashedName& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {
        if (field_18 != nullptr)
            Unk_CountOf(field_18)->vf2();
    }
    ~Unk_HashedName() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename S, typename T>
inline T* Unk_FindNamed(const std::vector<T*>& list, const Unk_HashedName& name) {
    auto it = std::find_if(list.begin(), list.end(), [name](T* view) {
        return reinterpret_cast<S*>(view->field_5c0)->Unk_5cfaf0().field_0 == name.field_0;
    });
    return it != list.end() ? *it : nullptr;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2402680 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2402680, field_48, 0x48);
struct Unk_fb1e20_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb1e20_Self_60;
struct Unk_fb1e20_Self_68;
struct Unk_fb1e20_Self_80;
struct Unk_fb1e20_Self_88;
struct Unk_2402ab0;
struct Unk_23f6118;
struct Unk_fb1e20_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    Unk_fb1e20_Self_60* field_60;
    Unk_fb1e20_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    Unk_fb1e20_Self_80* field_80;
    Unk_fb1e20_Self_88* field_88;
    Unk_2402680* field_90;
    u8 _98[0x8];
    u8 field_a0[0x2a0];
    Unk_2402ab0* field_340;
    Unk_23f6118* field_348;
};
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self, field_348, 0x348);
struct Unk_fb1e20_Self_68_60 {
    virtual void* vf0();
};
struct Unk_fb1e20_Local80__;
struct Unk_fb1e20_Local80___;
struct Unk_2402180 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_fb1e20_Local80__ Unk_fa2340() const;
    Unk_fb1e20_Local80___ Unk_fa23e0() const;
    Unk_239a418_Ref<void> Unk_fa2360() const;
};
struct Unk_fb1e20_Local80__ {
    Unk_fb1e20_Self_80* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_fb1e20_Local80__, field_0, 0x0);
struct Unk_fb1e20_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb1e20_Local80___ {
    Unk_fb1e20_Self_88* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_fb1e20_Local80___, field_0, 0x0);
struct Unk_fb1e20_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_fb1e20_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self_60_60, field_4f8, 0x4f8);
struct Unk_fb1e20_Self_60_60_4f8_78_0;
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_fb1e20_Self_60_60_4f8_78_0** field_78;
    Unk_fb1e20_Self_60_60_4f8_78_0** field_80;
    u8 _88[0x28];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_b0, 0xb0);
struct Unk_2402ab0;
struct Unk_23f6118;
struct Unk_2402d18 {
    u64 _0[0xc];
    u8 field_60[0x30];
    u8 field_90[0x198];
    bool field_228;
};
PKMN_OFFSET_ASSERT(Unk_2402d18, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2402d18, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2402d18, field_228, 0x228);
struct Unk_fb1e20_Self_68 {
    u64 _0[0xc];
    Unk_fb1e20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self_68, field_60, 0x60);
struct Unk_fb1e20_Self_60 {
    u64 _0[0xc];
    Unk_fb1e20_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self_60, field_60, 0x60);
struct Unk_fb1e20_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self_80, field_48, 0x48);
struct Unk_fb1e20_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self_88, field_48, 0x48);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_fb1e20_Self_60_60_4f8_78_0 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self_60_60_4f8_78_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_fb1e20_Self_60_60_4f8_78_0, field_5c0, 0x5c0);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_fa8f70(void*, u64, u64);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_fb3c00(void*, void*, u64);
void Unk_fb39c0(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_eb75e0(u64);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb7730(u64);

// 0x7100fb1e20
void Unk_fb1e20(Unk_fb1e20_Self* a0) {
    Unk_2402680* r0 =
        Unk_New().Create<Unk_2402680>(static_cast<Unk_239a418_Allocator*>(a0->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_fb1e20_Self_90_48*>(&r0->field_48)->vf2();
    }
    Unk_2402680* p0 = a0->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fb1e20_Self_90_48*>(&p0->field_48)->vf3();
        a0->field_90 = nullptr;
    }
    Unk_fb1e20_Self_68* p1 = a0->field_68;
    a0->field_90 = r0;
    Unk_2402180* p3;
    if (p1 != nullptr) {
        Unk_fb1e20_Self_68_60* p2 = p1->field_60;
        if (p2 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()), Unk_2402180::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<Unk_2402180*>(reinterpret_cast<u64>(p2) - 0x50);
        }
    } else {
        p3 = nullptr;
    }
    {
        Unk_fb1e20_Local80__ l0 = p3->Unk_fa2340();
        Unk_fb1e20_Self_80* p4 = a0->field_80;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_fb1e20_Self_80_48*>(&p4->field_48)->vf3();
            a0->field_80 = nullptr;
        }
        a0->field_80 = l0.field_0;
    }
    {
        Unk_fb1e20_Local80___ l1 = p3->Unk_fa23e0();
        Unk_fb1e20_Self_88* p5 = a0->field_88;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_fb1e20_Self_88_48*>(&p5->field_48)->vf3();
            a0->field_88 = nullptr;
        }
        a0->field_88 = l1.field_0;
    }
    Unk_fb1e20_Self_60_60* p6 = a0->field_60->field_60;
    Unk_239a418_Type* r1 = p6->vf0();
    Unk_239a418_Type* p7 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p8 = r1;
    for (;;) {
        if (p8 == p7) {
            break;
        }
        Unk_239a418_Type* p9 = p8->field_0;
        p8 = p9;
    }
    Unk_a7bb80_Views* p10 = p6->field_4f8;
    Unk_2402ab0* r2 = p10->Unk_a7bb80<Unk_2402ab0>(Unk_5cfaf0_Name("View_NestHole"));
    a0->field_340 = r2;
    Unk_23f6118* r3 = p10->Unk_a7bb80<Unk_23f6118>(Unk_5cfaf0_Name("View_Optionbar"));
    a0->field_348 = r3;
    u64 v0 = p10->field_b0;
    void* p13 = a0->field_a0;
    Unk_fb1e20_Self_60_60_4f8_78_0* p16;
    Unk_fb1e20_Self_60_60_4f8_78_0* p15 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_fb1e20_Self_60_60_4f8_78_0*>&>(p10->field_78),
        Unk_HashedName(0x3399e3ad6fe0c75b));
    if (p15 != nullptr) {
        p16 =
            Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(p15->field_50)) ? p15 : nullptr;
    } else {
        p16 = nullptr;
    }
    Unk_fa8f70(p13, v0, reinterpret_cast<u64>(p16));
    Unk_239a418_Ref<void> l2 = p3->Unk_fa2360();
    Unk_239a418_Ref<Unk_2402d18> l3 =
        l2.m_ptr != nullptr ? Unk_Lock<Unk_2402d18>(static_cast<Unk_239a418_Handle*>(l2.m_ptr))
                            : Unk_239a418_Ref<Unk_2402d18>();
    Unk_2402ab0* p17 = a0->field_340;
    if (p17 != nullptr) {
        Unk_2402d18* p18 = l3.m_ptr;
        Unk_fb3c00(p17, p18->field_60, reinterpret_cast<u64>(p18->field_90));
        Unk_fb39c0(a0->field_340, 1);
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(a0->field_340), false);
    }
    Unk_23f6118* p19 = a0->field_348;
    if (p19 != nullptr) {
        Unk_eb75e0(reinterpret_cast<u64>(p19));
    }
    u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(l3.m_ptr) + 0x228);
    if (static_cast<bool>(static_cast<u8>(v2))) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(a0->field_340), static_cast<u32>(v2 >> 0x20));
        Unk_eb7730(reinterpret_cast<u64>(a0->field_348));
        l3.m_ptr->field_228 = false;
        a0->field_78 = 0;
        return;
    }
    a0->field_78 = 2;
}

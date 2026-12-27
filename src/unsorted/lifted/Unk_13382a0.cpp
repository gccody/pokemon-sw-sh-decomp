// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_132cb10;
struct Unk_1331eb0;
struct Unk_133be90;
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
struct Unk_13382a0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_13382a0_Local70___;
struct Unk_13382a0_Local70____;
struct Unk_13382a0_Local70_____;
struct Unk_13382a0_Local70______;
struct Unk_24308a8 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_13382a0_Local70___ Unk_132c350() const;
    Unk_13382a0_Local70____ Unk_132c370() const;
    Unk_13382a0_Local70_____ Unk_132c390() const;
    Unk_13382a0_Local70______ Unk_132c3b0() const;
};
struct Unk_13382a0_Self_88;
struct Unk_13382a0_Local70___ {
    Unk_13382a0_Self_88* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_13382a0_Local70___, field_0, 0x0);
struct Unk_13382a0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13382a0_Self_60;
struct Unk_13382a0_Self_68;
struct Unk_13382a0_Self_90;
struct Unk_13382a0_Self_98;
struct Unk_13382a0_Self_a0;
struct Unk_2430ee0;
struct Unk_23f6118;
struct Unk_13382a0_Self {
    u64 _0[0xc];
    Unk_13382a0_Self_60* field_60;
    Unk_13382a0_Self_68* field_68;
    u8 _70[0x10];
    u32 field_80;
    u8 _84[0x4];
    Unk_13382a0_Self_88* field_88;
    Unk_13382a0_Self_90* field_90;
    Unk_13382a0_Self_98* field_98;
    Unk_13382a0_Self_a0* field_a0;
    Unk_2430ee0* field_a8;
    u8 field_b0[0x220];
    Unk_23f6118* field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_13382a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13382a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13382a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13382a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13382a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13382a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_13382a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_13382a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_13382a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13382a0_Self, field_2d0, 0x2d0);
struct Unk_13382a0_Local70____ {
    Unk_13382a0_Self_90* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_13382a0_Local70____, field_0, 0x0);
struct Unk_13382a0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13382a0_Local70_____ {
    Unk_13382a0_Self_98* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_13382a0_Local70_____, field_0, 0x0);
struct Unk_13382a0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13382a0_Local70______ {
    Unk_13382a0_Self_a0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_13382a0_Local70______, field_0, 0x0);
struct Unk_13382a0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_13382a0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_13382a0_Self_60_60, field_4f8, 0x4f8);
struct Unk_13382a0_Self_60_60_4f8_78_0;
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_13382a0_Self_60_60_4f8_78_0** field_78;
    Unk_13382a0_Self_60_60_4f8_78_0** field_80;
    u8 _88[0x28];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_b0, 0xb0);
struct Unk_2430ee0;
struct Unk_23f6118;
struct Unk_13382a0_Self_68 {
    u64 _0[0xc];
    Unk_13382a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_13382a0_Self_68, field_60, 0x60);
struct Unk_13382a0_Self_60 {
    u64 _0[0xc];
    Unk_13382a0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_13382a0_Self_60, field_60, 0x60);
struct Unk_13382a0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13382a0_Self_88, field_48, 0x48);
struct Unk_13382a0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13382a0_Self_90, field_48, 0x48);
struct Unk_13382a0_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13382a0_Self_98, field_48, 0x48);
struct Unk_13382a0_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13382a0_Self_a0, field_48, 0x48);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_2430af8 {
    Unk_2430af8() {}
    Unk_2430af8(const Unk_2430af8&);
};
struct Unk_2430578 {
    Unk_2430578() {}
    Unk_2430578(const Unk_2430578&);
};
struct Unk_13382a0_Self_60_60_4f8_78_0 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13382a0_Self_60_60_4f8_78_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_13382a0_Self_60_60_4f8_78_0, field_5c0, 0x5c0);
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
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void* Unk_1331eb0_getField260Ptr(Unk_1331eb0*);
struct Unk_133bf30_Team;
class Unk_133b5d0_View {
public:
    void Unk_133bf30(const Unk_133bf30_Team* team);
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_132cb10_set(Unk_132cb10*, u64, u64);
void Unk_1338690(void*);
void Unk_133be90_call(const Unk_133be90*, bool);
void Unk_133c840(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_13292a0(void*, u32);
void Unk_eb7730(u64);

// 0x71013382a0
void Unk_13382a0(void* a0) {
    Unk_13382a0_Self* self = static_cast<Unk_13382a0_Self*>(a0);
    Unk_13382a0_Self_68* p0 = self->field_68;
    Unk_24308a8* p2;
    if (p0 != nullptr) {
        Unk_13382a0_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_24308a8::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_24308a8*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    {
        Unk_13382a0_Local70___ l0 = p2->Unk_132c350();
        Unk_13382a0_Self_88* p3 = self->field_88;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_13382a0_Self_88_48*>(&p3->field_48)->vf3();
            self->field_88 = nullptr;
        }
        self->field_88 = l0.field_0;
    }
    {
        Unk_13382a0_Local70____ l1 = p2->Unk_132c370();
        Unk_13382a0_Self_90* p4 = self->field_90;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_13382a0_Self_90_48*>(&p4->field_48)->vf3();
            self->field_90 = nullptr;
        }
        self->field_90 = l1.field_0;
    }
    {
        Unk_13382a0_Local70_____ l2 = p2->Unk_132c390();
        Unk_13382a0_Self_98* p5 = self->field_98;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_13382a0_Self_98_48*>(&p5->field_48)->vf3();
            self->field_98 = nullptr;
        }
        self->field_98 = l2.field_0;
    }
    {
        Unk_13382a0_Local70______ l3 = p2->Unk_132c3b0();
        Unk_13382a0_Self_a0* p6 = self->field_a0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_13382a0_Self_a0_48*>(&p6->field_48)->vf3();
            self->field_a0 = nullptr;
        }
        self->field_a0 = l3.field_0;
    }
    Unk_13382a0_Self_60_60* p7 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p7->vf0();
    Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p9 = r0;
    for (;;) {
        if (p9 == p8) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_a7bb80_Views* p11 = p7->field_4f8;
    Unk_2430ee0* r1 = p11->Unk_a7bb80<Unk_2430ee0>(Unk_5cfaf0_Name("ViewTeamDetail"));
    Unk_13382a0_Self_90* p12 = self->field_90;
    self->field_a8 = r1;
    void* r2;
    {
        Unk_239a418_Ref<Unk_2430af8> l4 =
            p12 != nullptr ? Unk_Lock<Unk_2430af8>(reinterpret_cast<Unk_239a418_Handle*>(p12))
                           : Unk_239a418_Ref<Unk_2430af8>();
        r2 = Unk_1331eb0_getField260Ptr(reinterpret_cast<Unk_1331eb0*>(l4.m_ptr));
    }
    reinterpret_cast<Unk_133b5d0_View*>(self->field_a8)
        ->Unk_133bf30(static_cast<const Unk_133bf30_Team*>(r2));
    u64 v0 = p11->field_b0;
    void* p15 = self->field_b0;
    Unk_13382a0_Self_60_60_4f8_78_0* p18;
    Unk_13382a0_Self_60_60_4f8_78_0* p17 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_13382a0_Self_60_60_4f8_78_0*>&>(p11->field_78),
        Unk_HashedName(0x3399e3ad6fe0c75b));
    if (p17 != nullptr) {
        p18 =
            Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(p17->field_50)) ? p17 : nullptr;
    } else {
        p18 = nullptr;
    }
    Unk_132cb10_set(static_cast<Unk_132cb10*>(p15), v0, reinterpret_cast<u64>(p18));
    Unk_23f6118* r3 = p11->Unk_a7bb80<Unk_23f6118>(Unk_5cfaf0_Name("View_OptionBar"));
    self->field_2d0 = r3;
    Unk_1338690(self);
    Unk_133be90_call(reinterpret_cast<const Unk_133be90*>(self->field_a8), true);
    Unk_133c840(self->field_a8);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_a8), false);
    {
        Unk_239a418_Ref<Unk_2430578> l5 =
            self->field_98 != nullptr
                ? Unk_Lock<Unk_2430578>(reinterpret_cast<Unk_239a418_Handle*>(self->field_98))
                : Unk_239a418_Ref<Unk_2430578>();
        Unk_13292a0(l5.m_ptr, 5);
    }
    Unk_eb7730(reinterpret_cast<u64>(self->field_2d0));
    self->field_80 = 0;
}

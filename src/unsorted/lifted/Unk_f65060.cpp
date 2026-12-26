// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_239a498;
struct Unk_23ff270;
struct Unk_23ff3d0;
struct Unk_23ff8e0;
struct Unk_23ffb78;
struct Unk_2400128;
struct Unk_2400560;
struct Unk_2400900;
struct Unk_2400bd8;
struct Unk_24013c0;
struct Unk_f6c9f0_Views;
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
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
template <typename T>
struct Unk_Iterator {
    T* item;
    Unk_Iterator& operator++() {
        ++item;
        return *this;
    }
};
struct Unk_f65060_Self_70;
struct Unk_f65060_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x4];
    Unk_f65060_Self_70* field_70;
    u32 field_78;
    u8 _7c[0x4];
    Unk_f65060_Self_70* field_80;
    u32 field_88;
    u8 _8c[0x4];
    Unk_f65060_Self_70* field_90;
    u32 field_98;
    u8 _9c[0x4];
    Unk_f65060_Self_70* field_a0;
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u32 field_b8;
    u8 _bc[0x4];
    u64 field_c0;
    u32 field_c8;
    u8 _cc[0x4];
    Unk_f65060_Self_70* field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    Unk_f65060_Self_70* field_e0;
    u32 field_e8;
    u8 _ec[0x4];
    Unk_f65060_Self_70* field_f0;
    u32 field_f8;
    u8 _fc[0x4];
    Unk_f65060_Self_70* field_100;
    Unk_f65060_Self_70* field_108;
    Unk_f65060_Self_70* field_110;
};
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_f65060_Self, field_110, 0x110);
struct Unk_f65060_Arg1 {
    u64 _0[0xf];
    Unk_f65060_Self_70** field_78;
    Unk_f65060_Self_70** field_80;
};
PKMN_OFFSET_ASSERT(Unk_f65060_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f65060_Arg1, field_80, 0x80);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_f65060_Self_70 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f65060_Self_70, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f65060_Self_70, field_5c0, 0x5c0);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2400078 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2400078, field_48, 0x48);
struct Unk_f749a0_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f749a0_Self_60;
struct Unk_f749a0_Self_68;
struct Unk_f749a0_Self_88;
struct Unk_f749a0_Self_90;
struct Unk_f749a0_Self_130;
struct Unk_23f6118;
struct Unk_f749a0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    Unk_f749a0_Self_60* field_60;
    Unk_f749a0_Self_68* field_68;
    u8 _70[0x10];
    u32 field_80;
    u8 _84[0x4];
    Unk_f749a0_Self_88* field_88;
    Unk_f749a0_Self_90* field_90;
    u8 _98[0x8];
    u8 field_a0[0x90];
    Unk_f749a0_Self_130* field_130;
    Unk_23f6118* field_138;
    u8 _140[0x8];
    Unk_2400078* field_148;
};
PKMN_OFFSET_ASSERT(Unk_f749a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f749a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f749a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f749a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f749a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f749a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f749a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f749a0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_f749a0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_f749a0_Self, field_148, 0x148);
struct Unk_f749a0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_f749a0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f749a0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_f749a0_Self_130** field_78;
    Unk_f749a0_Self_130** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_23f6118;
struct Unk_f749a0_Self_68 {
    u64 _0[0xc];
    Unk_f749a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f749a0_Self_68, field_60, 0x60);
struct Unk_f749a0_S0 {
    u64 _0[0xc];
    Unk_f749a0_Self_88* field_60;
    Unk_f749a0_Self_90* field_68;
};
PKMN_OFFSET_ASSERT(Unk_f749a0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f749a0_S0, field_68, 0x68);
struct Unk_f749a0_Self_60 {
    u64 _0[0xc];
    Unk_f749a0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f749a0_Self_60, field_60, 0x60);
struct Unk_f749a0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f749a0_Self_88, field_48, 0x48);
struct Unk_f749a0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f749a0_Self_90, field_48, 0x48);
struct Unk_23ff1c0 {
    Unk_23ff1c0() {}
    Unk_23ff1c0(const Unk_23ff1c0&);
};
struct Unk_f749a0_Self_130 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f749a0_Self_130, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f749a0_Self_130, field_5c0, 0x5c0);
struct Unk_23ff000 {
    static Unk_239a418_Type* Unk_GetType();
};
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
u64 Unk_f64be0(void*, void*);
u64 Unk_f66c80(void*, void*);
void Unk_f6c9f0(Unk_23ff8e0**, Unk_f6c9f0_Views*);
void Unk_eb75e0(u64);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_f657c0(void*, u32);
void Unk_eb7730(u64);

// 0x7100f65060
void Unk_f65060(void* a0, void* a1) {
    Unk_f65060_Self* self = static_cast<Unk_f65060_Self*>(a0);
    Unk_f65060_Arg1* p1_ = static_cast<Unk_f65060_Arg1*>(a1);
    self->field_68 = 0;
    self->field_78 = 0;
    self->field_88 = 0;
    self->field_98 = 0;
    self->field_a8 = 0;
    self->field_b8 = 0;
    self->field_c8 = 0;
    self->field_d8 = 0;
    self->field_e8 = 0;
    self->field_f8 = 0;
    Unk_f65060_Self_70* p4;
    Unk_f65060_Self_70* p3 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_f65060_Self_70*>&>(p1_->field_78),
        Unk_HashedName(0x53ffffdf53d3dd19));
    if (p3 != nullptr) {
        p4 = Unk_61a530<Unk_2400128>(reinterpret_cast<Unk_239a498*>(p3->field_50)) ? p3 : nullptr;
    } else {
        p4 = nullptr;
    }
    self->field_70 = p4;
    Unk_f65060_Self_70** p5 = p1_->field_78;
    Unk_f65060_Self_70** p6 = p1_->field_80;
    Unk_f65060_Self_70** p7 = p5;
    p7 =
        [&] {
            for (Unk_Iterator<Unk_f65060_Self_70*> it = {p7}; it.item != p6; ++it) {
                u64 v1 =
                    reinterpret_cast<Unk_d0c0_String*>((*it.item)->field_5c0)->Unk_5cfaf0().field_0;
                if (v1 == 0x126b3107bd9a75c6) {
                    return it;
                }
            }
            return Unk_Iterator<Unk_f65060_Self_70*>{p6};
        }()
            .item;
    Unk_f65060_Self_70* p9;
    if (p1_->field_80 != p7) {
        Unk_f65060_Self_70* p8 = *p7;
        if (p8 != nullptr) {
            p9 = Unk_61a530<Unk_23ff270>(reinterpret_cast<Unk_239a498*>(p8->field_50)) ? p8
                                                                                       : nullptr;
        } else {
            p9 = nullptr;
        }
    } else {
        p9 = nullptr;
    }
    self->field_80 = p9;
    Unk_f65060_Self_70* p14;
    Unk_f65060_Self_70* p13 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_f65060_Self_70*>&>(p1_->field_78),
        Unk_HashedName(0x6e3174eac0f87762));
    if (p13 != nullptr) {
        p14 =
            Unk_61a530<Unk_2400bd8>(reinterpret_cast<Unk_239a498*>(p13->field_50)) ? p13 : nullptr;
    } else {
        p14 = nullptr;
    }
    self->field_90 = p14;
    Unk_f65060_Self_70* p19;
    Unk_f65060_Self_70* p18 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_f65060_Self_70*>&>(p1_->field_78),
        Unk_HashedName(0xb2125d844f43829f));
    if (p18 != nullptr) {
        p19 =
            Unk_61a530<Unk_23ffb78>(reinterpret_cast<Unk_239a498*>(p18->field_50)) ? p18 : nullptr;
    } else {
        p19 = nullptr;
    }
    self->field_a0 = p19;
    u64 r0 = Unk_f64be0(p1_, Unk_AddressOf(Unk_5cfaf0_Name("menu_gateway")));
    self->field_b0 = r0;
    u64 r1 = Unk_f66c80(p1_, Unk_AddressOf(Unk_5cfaf0_Name("menu_method")));
    self->field_c0 = r1;
    Unk_f65060_Self_70* p24;
    Unk_f65060_Self_70* p23 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_f65060_Self_70*>&>(p1_->field_78),
        Unk_HashedName(0xe5924411f3ea6de6));
    if (p23 != nullptr) {
        p24 =
            Unk_61a530<Unk_2400560>(reinterpret_cast<Unk_239a498*>(p23->field_50)) ? p23 : nullptr;
    } else {
        p24 = nullptr;
    }
    self->field_d0 = p24;
    Unk_f65060_Self_70* p29;
    Unk_f65060_Self_70* p28 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_f65060_Self_70*>&>(p1_->field_78),
        Unk_HashedName(0x73942199cc4ddd8f));
    if (p28 != nullptr) {
        p29 =
            Unk_61a530<Unk_24013c0>(reinterpret_cast<Unk_239a498*>(p28->field_50)) ? p28 : nullptr;
    } else {
        p29 = nullptr;
    }
    self->field_e0 = p29;
    Unk_f65060_Self_70* p34;
    Unk_f65060_Self_70* p33 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_f65060_Self_70*>&>(p1_->field_78),
        Unk_HashedName(0xd0d556050ed178d0));
    if (p33 != nullptr) {
        p34 =
            Unk_61a530<Unk_2400900>(reinterpret_cast<Unk_239a498*>(p33->field_50)) ? p33 : nullptr;
    } else {
        p34 = nullptr;
    }
    self->field_f0 = p34;
    Unk_f65060_Self_70** p35 = p1_->field_78;
    Unk_f65060_Self_70** p36 = p1_->field_80;
    Unk_f65060_Self_70** p37 = p35;
    p37 =
        [&] {
            for (Unk_Iterator<Unk_f65060_Self_70*> it = {p37}; it.item != p36; ++it) {
                u64 v7 =
                    reinterpret_cast<Unk_d0c0_String*>((*it.item)->field_5c0)->Unk_5cfaf0().field_0;
                if (v7 == 0x271ac17d884536c9) {
                    return it;
                }
            }
            return Unk_Iterator<Unk_f65060_Self_70*>{p36};
        }()
            .item;
    Unk_f65060_Self_70* p39;
    if (p1_->field_80 != p37) {
        Unk_f65060_Self_70* p38 = *p37;
        if (p38 != nullptr) {
            p39 = Unk_61a530<Unk_23ff3d0>(reinterpret_cast<Unk_239a498*>(p38->field_50)) ? p38
                                                                                         : nullptr;
        } else {
            p39 = nullptr;
        }
    } else {
        p39 = nullptr;
    }
    self->field_100 = p39;
    Unk_f65060_Self_70** p40 = p1_->field_78;
    Unk_f65060_Self_70** p41 = p1_->field_80;
    Unk_f65060_Self_70** p42 = p40;
    p42 =
        [&] {
            for (Unk_Iterator<Unk_f65060_Self_70*> it = {p42}; it.item != p41; ++it) {
                u64 v8 =
                    reinterpret_cast<Unk_d0c0_String*>((*it.item)->field_5c0)->Unk_5cfaf0().field_0;
                if (v8 == 0x126b3107bd9a75c6) {
                    return it;
                }
            }
            return Unk_Iterator<Unk_f65060_Self_70*>{p41};
        }()
            .item;
    Unk_f65060_Self_70* p44;
    if (p1_->field_80 != p42) {
        Unk_f65060_Self_70* p43 = *p42;
        if (p43 != nullptr) {
            p44 = Unk_61a530<Unk_23ff270>(reinterpret_cast<Unk_239a498*>(p43->field_50)) ? p43
                                                                                         : nullptr;
        } else {
            p44 = nullptr;
        }
    } else {
        p44 = nullptr;
    }
    self->field_108 = p44;
    Unk_f65060_Self_70** p45 = p1_->field_78;
    Unk_f65060_Self_70** p46 = p1_->field_80;
    Unk_f65060_Self_70** p47 = p45;
    p47 =
        [&] {
            for (Unk_Iterator<Unk_f65060_Self_70*> it = {p47}; it.item != p46; ++it) {
                u64 v9 =
                    reinterpret_cast<Unk_d0c0_String*>((*it.item)->field_5c0)->Unk_5cfaf0().field_0;
                if (v9 == 0x271ac17d884536c9) {
                    return it;
                }
            }
            return Unk_Iterator<Unk_f65060_Self_70*>{p46};
        }()
            .item;
    Unk_f65060_Self_70* p49;
    if (p1_->field_80 != p47) {
        Unk_f65060_Self_70* p48 = *p47;
        if (p48 != nullptr) {
            p49 = Unk_61a530<Unk_23ff3d0>(reinterpret_cast<Unk_239a498*>(p48->field_50)) ? p48
                                                                                         : nullptr;
        } else {
            p49 = nullptr;
        }
    } else {
        p49 = nullptr;
    }
    self->field_110 = p49;
}

// 0x7100f749a0
void Unk_f749a0(void* a0) {
    Unk_f749a0_Self* self = static_cast<Unk_f749a0_Self*>(a0);
    Unk_2400078* r0 =
        Unk_New().Create<Unk_2400078>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_f749a0_Self_148_48*>(&r0->field_48)->vf2();
    }
    Unk_2400078* p0 = self->field_148;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f749a0_Self_148_48*>(&p0->field_48)->vf3();
        self->field_148 = nullptr;
    }
    Unk_f749a0_Self_68* p1 = self->field_68;
    self->field_148 = r0;
    Unk_f749a0_S0* p3;
    if (p1 != nullptr) {
        Unk_f749a0_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r1 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23ff000::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_f749a0_S0*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_Assign(self->field_88,
               Unk_239a418_Ref<Unk_f749a0_Self_88>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_f749a0_Self_88>&>(p3->field_60)));
    Unk_Assign(self->field_90,
               Unk_239a418_Ref<Unk_f749a0_Self_90>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_f749a0_Self_90>&>(p3->field_68)));
    Unk_f749a0_Self_60_60* p8 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p8->vf0();
    Unk_239a418_Type* p9 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p10 = r2;
    for (;;) {
        if (p10 == p9) {
            break;
        }
        Unk_239a418_Type* p11 = p10->field_0;
        p10 = p11;
    }
    Unk_a7bb80_Views* p12 = p8->field_4f8;
    Unk_f6c9f0(reinterpret_cast<Unk_23ff8e0**>(self->field_a0),
               reinterpret_cast<Unk_f6c9f0_Views*>(p12));
    Unk_f749a0_Self_130* p17;
    Unk_f749a0_Self_130* p16 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_f749a0_Self_130*>&>(p12->field_78),
        Unk_HashedName(0x53ffffdf53d3dd19));
    if (p16 != nullptr) {
        p17 =
            Unk_61a530<Unk_2400128>(reinterpret_cast<Unk_239a498*>(p16->field_50)) ? p16 : nullptr;
    } else {
        p17 = nullptr;
    }
    self->field_130 = p17;
    Unk_23f6118* r3 = p12->Unk_a7bb80<Unk_23f6118>(Unk_5cfaf0_Name("optionbar"));
    self->field_138 = r3;
    Unk_eb75e0(reinterpret_cast<u64>(r3));
    {
        Unk_239a418_Ref<Unk_23ff1c0> l0 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_23ff1c0>(reinterpret_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_23ff1c0>();
        Unk_f657c0(l0.m_ptr, 2);
    }
    Unk_eb7730(reinterpret_cast<u64>(self->field_138));
    self->field_80 = 0;
}

struct Unk_24013c0;
struct Unk_f89880_View {
    void Unk_SetField638(void* value) { field_638 = value; }
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x78];
    void* field_638;
};
PKMN_OFFSET_ASSERT(Unk_f89880_View, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f89880_View, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_f89880_View, field_638, 0x638);
class Unk_f89880_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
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
    virtual void vf17(u32);

    void* field_8;
    u8 _10[0x50];
    Unk_f749a0_Self_60* field_60;
    Unk_f749a0_Self_68* field_68;
    u8 _70[0x8];
    u8 field_78[0x8];
    u32 field_80;
    u8 _84[0x4];
    Unk_f749a0_Self_88* field_88;
    Unk_f749a0_Self_90* field_90;
    u8 _98[0x8];
    u8 field_a0[0x90];
    u8 field_130[0xb0];
    Unk_f89880_View* field_1e0;
    Unk_23f6118* field_1e8;
    Unk_2400078* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_f89880_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f89880_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f89880_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f89880_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f89880_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f89880_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_f89880_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_f89880_Self, field_1f0, 0x1f0);
void Unk_f7e300(void*, void*, u64, u64);
template <typename T>
inline Unk_f89880_View* Unk_FindView(Unk_a7bb80_Views* views, u64 hash) {
    Unk_f89880_View* view = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_f89880_View*>&>(views->field_78),
        Unk_HashedName(hash));
    if (view == nullptr)
        return nullptr;
    return Unk_61a530<T>(reinterpret_cast<Unk_239a498*>(view->field_50)) ? view : nullptr;
}
inline void Unk_Open(void* menu,
                     Unk_239a418_Ref<Unk_f749a0_Self_90> page,
                     Unk_f89880_View* cursor,
                     Unk_23f6118* bar) {
    Unk_f7e300(menu, &page, reinterpret_cast<u64>(cursor), reinterpret_cast<u64>(bar));
}

// 0x7100f89880
void Unk_f89880(void* a0) {
    Unk_f89880_Self* self = static_cast<Unk_f89880_Self*>(a0);
    Unk_2400078* r0 =
        Unk_New().Create<Unk_2400078>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_f749a0_Self_148_48*>(&r0->field_48)->vf2();
    }
    Unk_2400078* p0 = self->field_1f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f749a0_Self_148_48*>(&p0->field_48)->vf3();
        self->field_1f0 = nullptr;
    }
    Unk_f749a0_Self_68* p1 = self->field_68;
    self->field_1f0 = r0;
    Unk_f749a0_S0* p3;
    if (p1 != nullptr) {
        Unk_f749a0_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r1 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23ff000::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_f749a0_S0*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_Assign(self->field_88,
               Unk_239a418_Ref<Unk_f749a0_Self_88>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_f749a0_Self_88>&>(p3->field_60)));
    Unk_Assign(self->field_90,
               Unk_239a418_Ref<Unk_f749a0_Self_90>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_f749a0_Self_90>&>(p3->field_68)));
    Unk_f749a0_Self_60_60* p8 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p8->vf0();
    Unk_239a418_Type* p9 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p10 = r2;
    for (;;) {
        if (p10 == p9) {
            break;
        }
        Unk_239a418_Type* p11 = p10->field_0;
        p10 = p11;
    }
    Unk_a7bb80_Views* p12 = p8->field_4f8;
    Unk_f6c9f0(reinterpret_cast<Unk_23ff8e0**>(self->field_a0),
               reinterpret_cast<Unk_f6c9f0_Views*>(p12));
    Unk_f89880_View* cursor = Unk_FindView<Unk_2400128>(p12, 0x53ffffdf53d3dd19);
    self->field_1e0 = Unk_FindView<Unk_24013c0>(p12, 0x73942199cc4ddd8f);
    Unk_23f6118* bar = p12->Unk_a7bb80<Unk_23f6118>(Unk_5cfaf0_Name("optionbar"));
    self->field_1e8 = bar;
    Unk_Open(self->field_130, Unk_239a418_Ref<Unk_f749a0_Self_90>(self->field_90), cursor,
             self->field_1e8);
    self->field_1e0->Unk_SetField638(self->field_78);
    self->field_80 = 0;
    self->vf17(0);
}

class Unk_f7d0f0_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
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
    virtual void vf17(u32);

    void* field_8;
    u8 _10[0x50];
    Unk_f749a0_Self_60* field_60;
    Unk_f749a0_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x1c];
    Unk_f749a0_Self_88* field_98;
    Unk_f749a0_Self_90* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x90];
    u8 field_140[0x90];
    u8 field_1d0[0xb0];
    Unk_f89880_View* field_280;
    Unk_f89880_View* field_288;
    Unk_23f6118* field_290;
    Unk_2400078* field_298;
};
PKMN_OFFSET_ASSERT(Unk_f7d0f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f7d0f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f7d0f0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_f7d0f0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_f7d0f0_Self, field_298, 0x298);
void Unk_f7e5f0(void*, void*);
void Unk_f67d40(void*);
struct Unk_23ff530;
inline void Unk_Open(void* menu, Unk_239a418_Ref<Unk_f749a0_Self_90> page) {
    Unk_f7e5f0(menu, &page);
}
// The object a weak reference's handle leads to, or null.
template <typename T, typename H>
inline Unk_239a418_Ref<T> Unk_LockHandle(H* handle) {
    return handle != nullptr ? Unk_Lock<T>(reinterpret_cast<Unk_239a418_Handle*>(handle))
                             : Unk_239a418_Ref<T>();
}

// 0x7100f7d0f0
void Unk_f7d0f0(void* a0) {
    Unk_f7d0f0_Self* self = static_cast<Unk_f7d0f0_Self*>(a0);
    Unk_2400078* r0 =
        Unk_New().Create<Unk_2400078>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_f749a0_Self_148_48*>(&r0->field_48)->vf2();
    }
    Unk_2400078* p0 = self->field_298;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f749a0_Self_148_48*>(&p0->field_48)->vf3();
        self->field_298 = nullptr;
    }
    Unk_f749a0_Self_68* p1 = self->field_68;
    self->field_298 = r0;
    Unk_f749a0_S0* p3;
    if (p1 != nullptr) {
        Unk_f749a0_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r1 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23ff000::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_f749a0_S0*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_Assign(self->field_98,
               Unk_239a418_Ref<Unk_f749a0_Self_88>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_f749a0_Self_88>&>(p3->field_60)));
    Unk_Assign(self->field_a0,
               Unk_239a418_Ref<Unk_f749a0_Self_90>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_f749a0_Self_90>&>(p3->field_68)));
    Unk_f749a0_Self_60_60* p8 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p8->vf0();
    Unk_239a418_Type* p9 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p10 = r2;
    for (;;) {
        if (p10 == p9) {
            break;
        }
        Unk_239a418_Type* p11 = p10->field_0;
        p10 = p11;
    }
    Unk_a7bb80_Views* p12 = p8->field_4f8;
    Unk_f6c9f0(reinterpret_cast<Unk_23ff8e0**>(self->field_b0),
               reinterpret_cast<Unk_f6c9f0_Views*>(p12));
    Unk_f89880_View* cursor = Unk_FindView<Unk_2400128>(p12, 0x53ffffdf53d3dd19);
    self->field_280 = Unk_FindView<Unk_2400560>(p12, 0xe5924411f3ea6de6);
    self->field_288 = Unk_FindView<Unk_2400900>(p12, 0xd0d556050ed178d0);
    Unk_23f6118* bar = p12->Unk_a7bb80<Unk_23f6118>(Unk_5cfaf0_Name("optionbar"));
    self->field_290 = bar;
    Unk_Open(self->field_140, Unk_239a418_Ref<Unk_f749a0_Self_90>(self->field_a0));
    Unk_Open(self->field_1d0, Unk_239a418_Ref<Unk_f749a0_Self_90>(self->field_a0), cursor,
             self->field_290);
    self->vf11();
    Unk_f67d40(Unk_LockHandle<Unk_23ff530>(self->field_98).m_ptr);
    Unk_f657c0(Unk_LockHandle<Unk_23ff1c0>(self->field_a0).m_ptr, 2);
    Unk_eb7730(reinterpret_cast<u64>(self->field_290));
    self->field_78 = 0;
    self->vf17(0);
}

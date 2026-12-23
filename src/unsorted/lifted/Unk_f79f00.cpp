// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_137bc60;
struct Unk_137bc70;
struct Unk_239a418_Handle;
struct Unk_239a498;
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
struct Unk_f79f00_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f79f00_Self_60;
struct Unk_f79f00_Self_68;
struct Unk_f79f00_Self_80;
struct Unk_f79f00_Self_88;
struct Unk_2400128;
struct Unk_23f6118;
struct Unk_f79f00_Self {
    u64 _0[0xc];
    Unk_f79f00_Self_60* field_60;
    Unk_f79f00_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    Unk_f79f00_Self_80* field_80;
    Unk_f79f00_Self_88* field_88;
    Unk_2400128* field_90;
    Unk_23f6118* field_98;
};
PKMN_OFFSET_ASSERT(Unk_f79f00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f79f00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f79f00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f79f00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f79f00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f79f00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f79f00_Self, field_98, 0x98);
struct Unk_a7bb80_Views;
struct Unk_f79f00_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f79f00_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_2400128** field_78;
    Unk_2400128** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_23f6118;
struct Unk_2400128 {
    void Unk_f795e0(u32);
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2400128, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2400128, field_5c0, 0x5c0);
struct Unk_f79f00_Self_68 {
    u64 _0[0xc];
    Unk_f79f00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f79f00_Self_68, field_60, 0x60);
struct Unk_f79f00_S0 {
    u64 _0[0xc];
    Unk_f79f00_Self_80* field_60;
    Unk_f79f00_Self_88* field_68;
};
PKMN_OFFSET_ASSERT(Unk_f79f00_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f79f00_S0, field_68, 0x68);
struct Unk_f79f00_Self_60 {
    u64 _0[0xc];
    Unk_f79f00_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f79f00_Self_60, field_60, 0x60);
struct Unk_24ba4e0_Data_0_208;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x41];
    Unk_24ba4e0_Data_0_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_f79f00_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f79f00_Self_80, field_48, 0x48);
struct Unk_f79f00_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f79f00_Self_88, field_48, 0x48);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_24ba4e0_Data_0_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_208, field_48, 0x48);
struct Unk_23ff1c0 {
    Unk_23ff1c0() {}
    Unk_23ff1c0(const Unk_23ff1c0&);
};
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
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_f657c0(void*, u32);
void Unk_eb75e0(u64);
bool Unk_137bc60_check(const Unk_137bc60*);
void Unk_137bc70_set(Unk_137bc70*, bool);
void Unk_f7a2c0(void*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100f79f00
void Unk_f79f00(void* a0) {
    Unk_f79f00_Self* self = static_cast<Unk_f79f00_Self*>(a0);
    Unk_f79f00_Self_68* p0 = self->field_68;
    Unk_f79f00_S0* p2;
    if (p0 != nullptr) {
        Unk_f79f00_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23ff000::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_f79f00_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_Assign(self->field_80,
               Unk_239a418_Ref<Unk_f79f00_Self_80>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_f79f00_Self_80>&>(p2->field_60)));
    Unk_Assign(self->field_88,
               Unk_239a418_Ref<Unk_f79f00_Self_88>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_f79f00_Self_88>&>(p2->field_68)));
    Unk_f79f00_Self_60_60* p7 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p7->vf0();
    Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p9 = r1;
    for (;;) {
        if (p9 == p8) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_a7bb80_Views* p11 = p7->field_4f8;
    Unk_2400128* p16;
    Unk_2400128* p15 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_2400128*>&>(p11->field_78),
        Unk_HashedName(0x53ffffdf53d3dd19));
    if (p15 != nullptr) {
        p16 =
            Unk_61a530<Unk_2400128>(reinterpret_cast<Unk_239a498*>(p15->field_50)) ? p15 : nullptr;
    } else {
        p16 = nullptr;
    }
    self->field_90 = p16;
    Unk_23f6118* r2 = p11->Unk_a7bb80<Unk_23f6118>(Unk_5cfaf0_Name("optionbar"));
    Unk_f79f00_Self_88* p17 = self->field_88;
    self->field_98 = r2;
    {
        Unk_239a418_Ref<Unk_23ff1c0> l0 =
            p17 != nullptr ? Unk_Lock<Unk_23ff1c0>(reinterpret_cast<Unk_239a418_Handle*>(p17))
                           : Unk_239a418_Ref<Unk_23ff1c0>();
        Unk_f657c0(l0.m_ptr, 2);
    }
    Unk_eb75e0(reinterpret_cast<u64>(self->field_98));
    bool r3 = Unk_137bc60_check(reinterpret_cast<const Unk_137bc60*>(
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_208>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_208>&>(
                Unk_24ba4e0->field_208))
            .m_ptr));
    Unk_2400128* p19 = self->field_90;
    u32 v1;
    if (r3) {
        p19->Unk_f795e0(0x25);
        Unk_137bc70_set(reinterpret_cast<Unk_137bc70*>(
                            Unk_239a418_Ref<Unk_24ba4e0_Data_0_208>(
                                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_208>&>(
                                    Unk_24ba4e0->field_208))
                                .m_ptr),
                        false);
        Unk_f7a2c0(self, 0);
        v1 = 0;
    } else {
        p19->Unk_f795e0(0x26);
        Unk_f7a2c0(self, 1);
        v1 = 2;
    }
    self->field_78 = v1;
}

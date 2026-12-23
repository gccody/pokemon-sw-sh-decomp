// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_239a498;
struct Unk_23bfd60;
struct Unk_934e70;
struct Unk_e807f0;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_937e10_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_937e10_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_937e10_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_937e10_Self_60;
struct Unk_937e10_Self_68;
struct Unk_937e10_Self_80;
struct Unk_23f6118;
struct Unk_937e10_Self {
    u64 _0[0xc];
    Unk_937e10_Self_60* field_60;
    Unk_937e10_Self_68* field_68;
    Unk_937e10_Self_70* field_70;
    u8 _78[0x8];
    Unk_937e10_Self_80* field_80;
    Unk_23f6118* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_937e10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_937e10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_937e10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_937e10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_937e10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_937e10_Self, field_90, 0x90);
struct Unk_937e10_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_937e10_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_937e10_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_937e10_Self_80** field_78;
    Unk_937e10_Self_80** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_23f6118;
struct Unk_937e10_Self_68 {
    u64 _0[0xc];
    Unk_937e10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_937e10_Self_68, field_60, 0x60);
struct Unk_937e10_Self_60 {
    u64 _0[0xc];
    Unk_937e10_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_937e10_Self_60, field_60, 0x60);
struct Unk_937e10_S0 {
    u64 _0[0x6e];
    void* field_370;
    u8 _378[0x8];
    void* field_380;
};
PKMN_OFFSET_ASSERT(Unk_937e10_S0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_937e10_S0, field_380, 0x380);
struct Unk_937e10_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_937e10_Self_70, field_48, 0x48);
struct Unk_937e10_Self_80 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_937e10_Self_80, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_937e10_Self_80, field_5c0, 0x5c0);
struct Unk_23bdd98 {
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
void Unk_8ed2e0_call(void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_935980(void*, void*);
void Unk_eb7730(u64);
void Unk_934e70_call(Unk_934e70*, u32);
void Unk_934e50_call(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7100937e10
void Unk_937e10(void* a0) {
    Unk_937e10_Self* self = static_cast<Unk_937e10_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "info");
    Unk_937e10_Self_68* p0 = self->field_68;
    Unk_937e10_S0* p2;
    if (p0 != nullptr) {
        Unk_937e10_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_23bdd98::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_937e10_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    Unk_937e10_Self_60_60* p3 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p3->vf0();
    Unk_239a418_Type* p4 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p5 = r0;
    for (;;) {
        if (p5 == p4) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    void* p7 = p2->field_380;
    void* p8 = p2->field_370;
    Unk_a7bb80_Views* p9 = p3->field_4f8;
    Unk_8ed2e0_call(p7, p8);
    Unk_937e10_Self_80* p14;
    Unk_937e10_Self_80* p13 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_937e10_Self_80*>&>(p9->field_78),
        Unk_HashedName(0x9d8fa6989e26598));
    if (p13 != nullptr) {
        p14 =
            Unk_61a530<Unk_23bfd60>(reinterpret_cast<Unk_239a498*>(p13->field_50)) ? p13 : nullptr;
    } else {
        p14 = nullptr;
    }
    self->field_80 = p14;
    Unk_23f6118* r1 = p9->Unk_a7bb80<Unk_23f6118>(Unk_5cfaf0_Name("OptionBarView"));
    Unk_937e10_Self_80* p15 = self->field_80;
    self->field_88 = r1;
    if (p15 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_935980(p15, r1);
    Unk_eb7730(reinterpret_cast<u64>(self->field_88));
    Unk_934e70_call(reinterpret_cast<Unk_934e70*>(self->field_80), self->field_90);
    Unk_934e50_call(self->field_80);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
}

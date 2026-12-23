// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_239a498;
struct Unk_23f4660;
struct Unk_23f6218;
struct Unk_f3d7e0;
struct Unk_f3d810;
struct Unk_f3da70;
struct Unk_f491c0_View;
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
struct Unk_f537f0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_f537f0_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_f537f0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f537f0_Self_60;
struct Unk_f537f0_Self_68;
struct Unk_23fd920;
struct Unk_23fde10;
struct Unk_23fdce0;
struct Unk_f537f0_Self {
    u64 _0[0xc];
    Unk_f537f0_Self_60* field_60;
    Unk_f537f0_Self_68* field_68;
    Unk_f537f0_Self_70* field_70;
    Unk_23fd920* field_78;
    Unk_23fde10* field_80;
    Unk_23fdce0* field_88;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_f537f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f537f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f537f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f537f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f537f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f537f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f537f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f537f0_Self, field_98, 0x98);
struct Unk_f537f0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_f537f0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f537f0_Self_60_60, field_4f8, 0x4f8);
struct Unk_f537f0_Self_60_60_4f8_78_0;
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_f537f0_Self_60_60_4f8_78_0** field_78;
    Unk_f537f0_Self_60_60_4f8_78_0** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_23fd920;
struct Unk_23fde10;
struct Unk_23fdce0;
struct Unk_f537f0_Self_68 {
    u64 _0[0xc];
    Unk_f537f0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f537f0_Self_68, field_60, 0x60);
struct Unk_f537f0_Self_60 {
    u64 _0[0xc];
    Unk_f537f0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f537f0_Self_60, field_60, 0x60);
struct Unk_f537f0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f537f0_Self_70, field_48, 0x48);
struct Unk_f537f0_Self_60_60_4f8_78_0 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x568];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f537f0_Self_60_60_4f8_78_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f537f0_Self_60_60_4f8_78_0, field_5c0, 0x5c0);
struct Unk_23fd658 {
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
bool Unk_f3d810_check(const Unk_f3d810*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_f435a0(void*, u32);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_f4a1b0(void*);
void Unk_f4a290(void*, bool);
void Unk_f499f0_call(void*);
void Unk_f497c0(Unk_f491c0_View*, bool);
void Unk_f53cd0(void*);
void Unk_f3da70_update(Unk_f3da70*);
u32* Unk_f3d7e0_getField60(const Unk_f3d7e0*);
extern u8 Unk_1ab51d5 __attribute__((visibility("hidden")));

// 0x7100f537f0
void Unk_f537f0(void* a0) {
    Unk_f537f0_Self* self = static_cast<Unk_f537f0_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, reinterpret_cast<const char*>(&Unk_1ab51d5));
    Unk_f537f0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_f537f0_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_23fd658::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    bool r0 = Unk_f3d810_check(static_cast<const Unk_f3d810*>(p2));
    Unk_f537f0_Self_60_60* p3 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p3->vf0();
    Unk_239a418_Type* p4 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p5 = r1;
    for (;;) {
        if (p5 == p4) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_23fd920* r2 = p3->field_4f8->Unk_a7bb80<Unk_23fd920>(Unk_5cfaf0_Name("ViewBg"));
    self->field_78 = r2;
    if (r2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r2), true, true);
    Unk_f435a0(self->field_78, r0);
    Unk_f537f0_Self_60_60* p7 = self->field_60->field_60;
    Unk_239a418_Type* r3 = p7->vf0();
    Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p9 = r3;
    for (;;) {
        if (p9 == p8) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_a7bb80_Views* p11 = p7->field_4f8;
    Unk_f537f0_Self_60_60_4f8_78_0* p15 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_f537f0_Self_60_60_4f8_78_0*>&>(p11->field_78),
        Unk_HashedName(0xf736fd1edafce6e));
    void* p16 = &p15->field_50;
    if (p15 != nullptr && Unk_61a530<Unk_23f6218>(static_cast<Unk_239a498*>(p16))) {
        self->field_90 = reinterpret_cast<u64>(p16) - 0x50;
        Unk_f537f0_Self_60_60* p17 = self->field_60->field_60;
        Unk_239a418_Type* r4 = p17->vf0();
        Unk_239a418_Type* p18 = Unk_23f41d0::Unk_GetType();
        Unk_239a418_Type* p19 = r4;
        for (;;) {
            if (p19 == p18) {
                break;
            }
            Unk_239a418_Type* p20 = p19->field_0;
            p19 = p20;
        }
        Unk_23fde10* r5 = p17->field_4f8->Unk_a7bb80<Unk_23fde10>(Unk_5cfaf0_Name("ViewTitle"));
        self->field_80 = r5;
        if (r5 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_f4a1b0(r5);
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
        Unk_f4a290(self->field_80, r0);
        Unk_f537f0_Self_60_60* p21 = self->field_60->field_60;
        Unk_239a418_Type* r6 = p21->vf0();
        Unk_239a418_Type* p22 = Unk_23f41d0::Unk_GetType();
        Unk_239a418_Type* p23 = r6;
        for (;;) {
            if (p23 == p22) {
                break;
            }
            Unk_239a418_Type* p24 = p23->field_0;
            p23 = p24;
        }
        Unk_23fdce0* r7 = p21->field_4f8->Unk_a7bb80<Unk_23fdce0>(Unk_5cfaf0_Name("ViewTop"));
        self->field_88 = r7;
        if (r7 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_f499f0_call(r7);
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_88), true, true);
        Unk_f497c0(reinterpret_cast<Unk_f491c0_View*>(self->field_88), r0);
        Unk_f53cd0(self);
        Unk_f3da70_update(static_cast<Unk_f3da70*>(p2));
        *Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p2)) = 0;
        self->field_98 = 0;
        return;
    }
    self->field_90 = 0;
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_239a498;
struct Unk_23f6218;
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
struct Unk_a7bb80_Views;
struct Unk_14359d0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_14359d0_Self_60_60, field_4f8, 0x4f8);
struct Unk_14359d0_Self_60_60_4f8_78_0;
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_14359d0_Self_60_60_4f8_78_0** field_78;
    Unk_14359d0_Self_60_60_4f8_78_0** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_243a9d0;
struct Unk_14359d0_Self_60;
struct Unk_23f6118;
struct Unk_14359d0_Self {
    u64 _0[0xc];
    Unk_14359d0_Self_60* field_60;
    u8 _68[0x10];
    Unk_243a9d0* field_78;
    Unk_23f6118* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_14359d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14359d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14359d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14359d0_Self, field_88, 0x88);
struct Unk_23f6118;
struct Unk_14359d0_Self_60 {
    u64 _0[0xc];
    Unk_14359d0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14359d0_Self_60, field_60, 0x60);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_14359d0_Self_60_60_4f8_78_0 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x568];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14359d0_Self_60_60_4f8_78_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14359d0_Self_60_60_4f8_78_0, field_5c0, 0x5c0);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
template <class T0>
bool Unk_61a530(Unk_239a498*);

// 0x71014359d0
void Unk_14359d0(void* a0) {
    Unk_14359d0_Self* self = static_cast<Unk_14359d0_Self*>(a0);
    Unk_14359d0_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_243a9d0* r1 = p4->Unk_a7bb80<Unk_243a9d0>(Unk_5cfaf0_Name("ViewTeamSelect"));
    self->field_78 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_23f6118* r2 = p4->Unk_a7bb80<Unk_23f6118>(Unk_5cfaf0_Name("CommonOptionBar"));
    self->field_80 = r2;
    if (r2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_14359d0_Self_60_60_4f8_78_0* p8 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_14359d0_Self_60_60_4f8_78_0*>&>(p4->field_78),
        Unk_HashedName(0xf736fd1edafce6e));
    void* p9 = &p8->field_50;
    if (p8 != nullptr && Unk_61a530<Unk_23f6218>(static_cast<Unk_239a498*>(p9))) {
        self->field_88 = reinterpret_cast<u64>(p9) - 0x50;
        return;
    }
    self->field_88 = 0;
    nn::diag::detail::AbortImpl("", "", "", 0);
}

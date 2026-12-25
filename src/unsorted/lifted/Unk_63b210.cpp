// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <algorithm>
#include <new>
#include <vector>

namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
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
struct Unk_8a9570_Name : Unk_5cfaf0_Name {
    Unk_8a9570_Name() : Unk_5cfaf0_Name("") {}
    static Unk_8a9570_Name& Default() {
        static Unk_8a9570_Name s_default;
        return s_default;
    }
};
template <u32 Size>
struct Unk_Item {
    u64 _0[Size / 8];
};
struct Unk_VectorErrors : std::__1::__vector_base_common<true> {
    using std::__1::__vector_base_common<true>::__throw_length_error;
    using std::__1::__vector_base_common<true>::__throw_out_of_range;
};
struct Unk_63b210_Self {
    u64 _0[0x4];
    u8 field_20[0x5d0];
    u64 field_5f0;
    u8 _5f8[0x1c0];
    void* field_7b8;
    void* field_7c0;
};
PKMN_OFFSET_ASSERT(Unk_63b210_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_63b210_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_63b210_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_63b210_Self, field_7c0, 0x7c0);
struct Unk_63b210_S0;
struct Unk_63b210_S1 {
    u64 _0[0x3f];
};
struct Unk_5cf0f0_Name;
struct Unk_611bd0_Fields {
    Unk_611bd0_Fields(const Unk_611bd0_Fields&, u32, u32, const Unk_5cf0f0_Name&);
    Unk_611bd0_Fields& operator=(Unk_611bd0_Fields&&);
    u64 _0[0x3e];
};
void Unk_682dd0(void*);

// 0x710063b210
void Unk_63b210(void* a0, void* a1, void* a2) {
    Unk_63b210_Self* self = static_cast<Unk_63b210_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    auto* q0 = self->field_20;
    u32* p2_ = static_cast<u32*>(a2);
    u64 v0 = self->field_5f0;
    std::__1::__vector_base_common<true>* p0 =
        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_7b8);
    u64 v1 = v0;
    while (v1 != 3) {
        void* p1 = self->field_7c0;
        void* p2 = self->field_7b8;
        if (p1 == p2) {
            static_cast<Unk_VectorErrors*>(p0)->__throw_out_of_range();
        }
        Unk_8a9570_Name* p3 = &Unk_8a9570_Name::Default();
        u64 v2 = self->field_5f0;
        if (v2 >= 3) {
            abort();
        }
        new (reinterpret_cast<Unk_611bd0_Fields*>(self->field_20) + v2)
            Unk_611bd0_Fields(*static_cast<Unk_611bd0_Fields*>(p2), 4, static_cast<u32>(v1),
                              *reinterpret_cast<Unk_5cf0f0_Name*>(p3));
        u64 v3 = self->field_5f0;
        self->field_5f0 = v3 + 1;
        v1 = v3 + 1;
    }
    Unk_63b210_S0* p4 = reinterpret_cast<Unk_63b210_S0*>(
        &reinterpret_cast<std::vector<Unk_Item<0x1f0>>*>(
             reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_7b8))
             ->at(static_cast<u64>(*p2_)));
    s32 v4 = *p1_;
    Unk_63b210_S1 l0;
    new (&l0) Unk_611bd0_Fields(*reinterpret_cast<Unk_611bd0_Fields*>(p4), 4, v4,
                                *reinterpret_cast<Unk_5cf0f0_Name*>(&Unk_8a9570_Name::Default()));
    reinterpret_cast<Unk_611bd0_Fields*>(q0)[*p1_] =
        static_cast<Unk_611bd0_Fields&&>(*reinterpret_cast<Unk_611bd0_Fields*>(&l0));
    Unk_682dd0(&l0);
}

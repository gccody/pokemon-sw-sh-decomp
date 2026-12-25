// Scope: common
#include <types.h>
template <typename>
struct Unk_59bee0_Tag {};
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_11ccf90_Self_68;
struct Unk_11ccf90_Self {
    u64 _0[0xd];
    Unk_11ccf90_Self_68* field_68;
    u8 _70[0x44];
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_11ccf90_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11ccf90_Self, field_b4, 0xb4);
struct Unk_24205a8;
struct Unk_11ccf90_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_11ccf90_Self_68 {
    u64 _0[0xc];
    Unk_11ccf90_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ccf90_Self_68, field_60, 0x60);
struct Unk_11ccf90_S0 {
    u64 _0[0x4];
};
struct Unk_11ccf90_S1 {
    u64 _0[0x4];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_1128e40(void*);
void Unk_11ce670(void*, u32);

// 0x71011ccf90
void Unk_11ccf90(void* a0) {
    Unk_11ccf90_Self* self = static_cast<Unk_11ccf90_Self*>(a0);
    ++self->field_b4;
    Unk_11ccf90_Self_68* p0 = self->field_68;
    Unk_11ccf90_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_11ccf90_Self_68_60* p1 = p0->field_60;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    Unk_24205a8* p4;
    void* p3;
    if (p2 != nullptr) {
        void* r0 = p2->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
        }
    } else {
        p3 = nullptr;
    }
    Unk_24205a8* r2 =
        Unk_59bee0<Unk_24205a8>(static_cast<Unk_27771c8*>(p3), Unk_59bee0_Tag<Unk_24205a8>());
    if (r2 == nullptr) {
        if (self->field_b4 != 5) {
            return;
        }
        Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_BurnUp")));
        return;
    }
    p4 = r2;
    Unk_11ce670(p4, self->field_b4);
    if (self->field_b4 != 5) {
        return;
    }
    Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_BurnUp")));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13ebeb0_Field1b8;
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
    Unk_5cfaf0_Name(const Unk_5cfaf0_Name& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {
        if (other.field_18 != nullptr)
            Unk_CountOf(other.field_18)->vf2();
    }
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_135a880_Return;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_135a880_Return Unk_5cfaf0() const;
    Unk_d0c0_String(Unk_d0c0_String&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_d0c0_String() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, m_ptr, 0x0);
struct Unk_135a880_Return {
    Unk_135a880_Return() {}
    Unk_135a880_Return(const Unk_135a880_Return&);
};
struct Unk_136fef0_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_136fef0_Self, field_60, 0x60);
Unk_d0c0_String Unk_135a8e0(void*, u64);
extern "C" void* memset(void*, int, unsigned long);
void Unk_1370f00(void*, void*);

// 0x710135a880
Unk_135a880_Return Unk_135a880(Unk_13ebeb0_Field1b8* a0, s32 a1, s32 a2) {
    return Unk_135a8e0(reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x110>*>(a0) + a1) + 0x60,
                       static_cast<s64>(a2))
        .Unk_5cfaf0();
}

// 0x710136fef0
void Unk_136fef0(u64 a0) {
    memset(reinterpret_cast<Unk_136fef0_Self*>(a0)->field_60, 0, 0x6808);
    Unk_1370f00(reinterpret_cast<void*>(a0),
                Unk_AddressOf(Unk_5cfaf0_Name(
                    *reinterpret_cast<const Unk_5cfaf0_Name*>(&Unk_8a9570_Name::Default()))));
}

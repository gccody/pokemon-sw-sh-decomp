// Scope: common
#include <types.h>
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
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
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
struct Unk_5fda10_Object;
struct Unk_bf9790_Part {
    u64 field_0;
    void* field_8;
    const char* Unk_GetName() const;
};
void* Unk_5fda10(void*, u32);
struct Unk_bf9790_Item;
void Unk_5fc600(void*, void*, void*);
void Unk_611740(void*, void*);
void Unk_682dd0(void*);
struct Unk_bf9790_Item {
    Unk_bf9790_Item(void* part, const Unk_5cfaf0_Name& name) {
        Unk_5fc600(this, part, const_cast<Unk_5cfaf0_Name*>(&name));
    }
    ~Unk_bf9790_Item() { Unk_682dd0(this); }
    u64 _0[0x3e];
};
struct Unk_bf9790_Self_0 {
    u8 _0[0x460];
    Unk_bf9790_Part field_460;
    u8 _470[0x100];
    u8 field_570[8];
    void Unk_Add(const Unk_bf9790_Item& item) {
        Unk_611740(field_570, const_cast<Unk_bf9790_Item*>(&item));
    }
};

// 0x7100bf9790
void Unk_bf9790(void* a0) {
    Unk_bf9790_Self_0* self = *static_cast<Unk_bf9790_Self_0**>(a0);
    Unk_bf9790_Part& part = self->field_460;
    Unk_d0c0_String string(static_cast<const char*>(Unk_5fda10(part.field_8, 0)));
    self->Unk_Add(Unk_bf9790_Item(&part, string.Unk_5cfaf0()));
}

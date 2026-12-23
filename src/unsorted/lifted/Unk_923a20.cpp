// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23f4760;
template <typename>
struct Unk_239a418_Ref;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_923a20_Self_10;
struct Unk_239a418;
struct Unk_923a20_Self {
    u64 _0[0x2];
    Unk_923a20_Self_10* field_10;
    struct {
        u8 field_18[0x64];
        u32 field_7c;
        u8 field_80[0x8];
    };
    u64 field_88;
    Unk_239a418* field_90;
    u64 field_98;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_923a20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_923a20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_923a20_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_923a20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_923a20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_923a20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_923a20_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_923a20_Self, field_a0, 0xa0);
struct Unk_923a20_Locala8 {
    u64 field_0;
    u8 _8[0x60];
};
PKMN_OFFSET_ASSERT(Unk_923a20_Locala8, field_0, 0x0);
struct Unk_923a20_S0 {
    u8 _0[0x3c1];
    u8 field_3c1;
    u8 _3c2[0xe];
};
PKMN_OFFSET_ASSERT(Unk_923a20_S0, field_3c1, 0x3c1);
struct Unk_e83e60_Result {
    u8 _0[0x142];
    bool field_142;
};
PKMN_OFFSET_ASSERT(Unk_e83e60_Result, field_142, 0x142);
struct Unk_923a20_Self_10 {
    u64 _0[0x36];
    void* field_1b0;
    u8 _1b8[0x230];
    void* field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_923a20_Self_10, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_923a20_Self_10, field_3e8, 0x3e8);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u64 Unk_8f3180(void*, void*);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);
void Unk_14ba7b0(void*, u64, u64, u32);
u64 Unk_e7f7f0(void*);
Unk_e83e60_Result* Unk_e83e60(Unk_23f4760*, const u64&);
extern u8 Unk_1f1afd0 __attribute__((visibility("hidden")));

// 0x7100923a20
void Unk_923a20(void* a0, void* a1) {
    Unk_923a20_Self* self = static_cast<Unk_923a20_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    Unk_923a20_Self_10* p0 = self->field_10;
    *reinterpret_cast<Unk_Block<0x70>*>(self->field_18) = *reinterpret_cast<Unk_Block<0x70>*>(p1_);
    Unk_923a20_Locala8 l0;
    memset(&l0, 0, 0x64);
    if (*p1_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(p1_), "P_itemlist_itemIcon");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "P_itemlist_itemIcon");
    }
    l0.field_0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_88 = Unk_8f3180(p0->field_1b0, &l0);
    memset(&l0, 0, 0x64);
    if (*p1_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(p1_), "T_itemlist_name");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_itemlist_name");
    }
    self->field_98 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    memset(&l0, 0, 0x64);
    if (*p1_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(p1_), "T_itemlist_number_01");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_itemlist_number_01");
    }
    self->field_a0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    memset(&l0, 0, 0x64);
    if (*p1_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(p1_), "T_itemlist_number_00");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_itemlist_number_00");
    }
    l0.field_0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    Unk_8f19b0(p0, *reinterpret_cast<u64*>(&l0), Unk_239a418_Ref<Unk_239a418>(self->field_90),
               *reinterpret_cast<u64*>(&Unk_1f1afd0), 0xa);
    Unk_923a20_S0* p1 = &static_cast<Unk_923a20_S0*>(p0->field_3e8)[self->field_7c];
    Unk_14ba7b0(p1, Unk_e7f7f0(self), self->field_88, 0);
    p1->field_3c1 = 1;
    Unk_e83e60(reinterpret_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(self->field_80))
        ->field_142 = false;
}

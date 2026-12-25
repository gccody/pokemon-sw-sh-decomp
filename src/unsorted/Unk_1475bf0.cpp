// Scope: common
#include <string.h>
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_1475bf0_Self_2b0;
struct Unk_243d5a8_78;
struct Unk_1475bf0_Self {
    u64 _0[0x56];
    Unk_1475bf0_Self_2b0* field_2b0;
    u8 _2b8[0x318];
    Unk_243d5a8_78* field_5d0;
    u8 _5d8[0xa8];
    u32 field_680;
    u8 _684[0x4];
    u32 field_688;
    u32 field_68c;
};
PKMN_OFFSET_ASSERT(Unk_1475bf0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1475bf0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1475bf0_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_1475bf0_Self, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_1475bf0_Self, field_68c, 0x68c);
struct Unk_243d5a8_78 {
    u64 Unk_1459e50(u32, u16) const;
};
struct Unk_1475bf0_Local98 {
    u64 field_0;
    u8 _8[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1475bf0_Local98, field_0, 0x0);
struct Unk_1475bf0_Local108 {
    u8 field_0;
    u8 _1[0x67];
};
PKMN_OFFSET_ASSERT(Unk_1475bf0_Local108, field_0, 0x0);
struct Unk_1475bf0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1475bf0_Self_2b0, field_48, 0x48);
bool Unk_145a220(void*, void*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14ab040(u64, const u64&, bool);

// 0x7101475bf0
void Unk_1475bf0(void* a0, u32 a1, u64, u32 a3) {
    Unk_1475bf0_Self* self = static_cast<Unk_1475bf0_Self*>(a0);
    if (self->field_688 != 0) {
        self->field_68c = 5;
        Unk_1475bf0_Local98 l2;
        u64 l0;
        l0 = self->field_5d0->Unk_1459e50(self->field_680, static_cast<u16>(a1));
        bool v1 = !Unk_145a220(self->field_5d0, &l0);
        Unk_1475bf0_Local108 l1;
        memset(&l1, 0, 0x64);
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "L_cardlist_%02d", a3);
        Unk_239a418_Ref<Unk_1475bf0_Self_2b0> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_1475bf0_Self_2b0>&>(self->field_2b0));
        u8 v0 = l1.field_0;
        memset(&l2, 0, 0x64);
        if (v0 != 0) {
            snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                     reinterpret_cast<const char*>(&l1), "P_check_00");
        } else {
            snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "P_check_00");
        }
        u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l2));
        l2.field_0 = v2;
        Unk_14ab040(reinterpret_cast<u64>(p0.m_ptr), *reinterpret_cast<u64*>(&l2), v1);
        return;
    }
    self->field_68c = 4;
}

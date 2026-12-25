// Scope: common
#include <types.h>
struct Unk_239a418;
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
    Unk_239a418_Ref& operator=(Unk_239a418_Ref&& other) {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
        m_ptr = other.Release();
        return *this;
    }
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_13feed0_Self_370;
struct Unk_13feed0_Local50 {
    Unk_13feed0_Self_370* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_13feed0_Local50, field_0, 0x0);
struct Unk_13feed0_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13feed0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32);
    u8 _8[0x278];
    u8 field_280;
    u8 _281[0xef];
    Unk_239a418_Ref<Unk_13feed0_Self_370> field_370;
};
PKMN_OFFSET_ASSERT(Unk_13feed0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_13feed0_Self, field_370, 0x370);
struct Unk_13feed0_Self_370 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
    virtual void* vf8();
    virtual void vf9();
    virtual u64 vf10();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x18];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13feed0_Self_370, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13feed0_Self_370, field_68, 0x68);
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1c0;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x170];
    Unk_24ba5a8_Data_0_b8_1c0* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1c0, 0x1c0);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_24ba5a8_Data_0_b8_1c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1c0, field_48, 0x48);
Unk_239a418_Ref<Unk_13feed0_Self_370> Unk_13e3740(Unk_239a418*, const Unk_5cfaf0_Name&);
void Unk_13a31e0(void*, void*, u64, void*);
u32 Unk_13a3290(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013feed0
void Unk_13feed0(void* a0, void* a1) {
    Unk_13feed0_Self* self = static_cast<Unk_13feed0_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8>&>(Unk_24ba5a8->field_b8));
    self->field_370 =
        Unk_13e3740(reinterpret_cast<Unk_239a418*>(
                        Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1c0>(
                            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1c0>&>(
                                p0.m_ptr->field_1c0))
                            .m_ptr),
                    *static_cast<Unk_5cfaf0_Name*>(a1));
    if (self->field_370.m_ptr->vf7()) {
        void* r0 = self->field_370.m_ptr->vf8();
        Unk_13a31e0(
            self, r0, self->field_370.m_ptr->vf10(),
            Unk_AddressOf(
                reinterpret_cast<Unk_d0c0_String*>(self->field_370.m_ptr->field_68)->Unk_5cfaf0()));
        self->vf10(Unk_13a3290(self));
        self->field_280 = 1;
    }
}

// Scope: common
#include <types.h>
struct Unk_239a418_Handle;
struct Unk_ea3d10;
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
struct Unk_14155a0_Self_78;
struct Unk_14155a0_Self {
    u64 _0[0xf];
    Unk_14155a0_Self_78* field_78;
    u8 _80[0x8];
    u8 field_88;
    u8 _89[0x3];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_14155a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14155a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14155a0_Self, field_8c, 0x8c);
struct Unk_2417b28 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2417b28, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2417b28, field_60, 0x60);
struct Unk_24ba668_Data_0_b8_58;
struct Unk_24ba668_Data_0_b8 {
    u64 _0[0xb];
    Unk_24ba668_Data_0_b8_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8, field_58, 0x58);
struct Unk_14155a0_Self_78 {
    u8 _0[0x5cb];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_14155a0_Self_78, field_5cb, 0x5cb);
struct Unk_24ba668_Data_0 {
    u64 _0[0x17];
    Unk_24ba668_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_b8, 0xb8);
struct Unk_24ba668_Data_0_b8_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8_58, field_48, 0x48);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_ea4740(const void*, u64);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
extern void* Unk_24ba608;
extern Unk_24ba668_Data_0* Unk_24ba668;

inline Unk_239a418_Ref<Unk_2417b28> Unk_14155a0_Lock(Unk_24ba668_Data_0_b8_58* handle) {
    if (handle == nullptr) {
        return Unk_239a418_Ref<Unk_2417b28>();
    }
    return Unk_Lock<Unk_2417b28>(reinterpret_cast<Unk_239a418_Handle*>(handle));
}

// 0x71014155a0
u32 Unk_14155a0(void* a0) {
    Unk_14155a0_Self* self = static_cast<Unk_14155a0_Self*>(a0);
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    bool r1 = Unk_ea4740(static_cast<const void*>(r0), 0x10);
    bool v2 = false;
    if (r1 && Unk_ea4740(static_cast<const void*>(r0), 0x40) &&
        Unk_ea4740(static_cast<const void*>(r0), 0x80)) {
        Unk_239a418_Ref<Unk_24ba668_Data_0_b8_58> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba668_Data_0_b8_58>&>(
                Unk_24ba668->field_b8->field_58));
        if (Unk_14155a0_Lock(p0.m_ptr).m_ptr->field_60 == 0) {
            self->field_8c = 4;
            v2 = true;
        }
    }
    if (self->field_78->field_5cb == 0) {
        v2 |= self->field_88 != 0;
        return v2;
    }
    self->field_8c = 3;
    return true;
}

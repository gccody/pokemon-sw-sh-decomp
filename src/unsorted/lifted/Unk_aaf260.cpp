// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_aaf260_Local60_18;
struct Unk_aaf260_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_aaf260_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_aaf260_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aaf260_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_aaf260_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_aaf260_Local60, field_18, 0x18);
struct Unk_aaf260_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aaf260_Self {
    u64 _0[0xe];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_aaf260_Self, field_70, 0x70);
struct Unk_aaf260_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aaf260_Local60_18, field_48, 0x48);
struct Unk_ab2b20_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x8];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ab2b20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ab2b20_Self, field_68, 0x68);
void* Unk_aac6c0(void*, u32, u32, u32);
bool Unk_1354430(void*, u32, u32);
void Unk_12fa580(void*, void*);
void Unk_aae190(void*, u32, u32, u32);
bool Unk_14ab2b0(u64, u64);
void Unk_14ab0c0(u64, u64);
void Unk_14ab040(u64, const u64&, bool);

// 0x7100aaf260
void Unk_aaf260(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_aaf260_Self* self = static_cast<Unk_aaf260_Self*>(a0);
    if (a1 == 2) {
        return;
    }
    void* r0 = Unk_aac6c0(self, a1, a2, a3);
    if (r0 == nullptr) {
        return;
    }
    if (Unk_1354430(self->field_70, a2, a3)) {
        return;
    }
    Unk_aaf260_Local60 l0;
    l0.field_0 = 0xb0ab98e449061a1c;
    l0.field_8 = "BOX_LOOK";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    {
        Unk_239a418_Ref<void> l1((r0));
        Unk_12fa580(&l0, &l1);
    }
    Unk_aaf260_Local60_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_aaf260_Local60_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_aae190(self, a1, a2, a3);
}

// 0x7100ab2b20
bool Unk_ab2b20(void* a0, u32 a1, u32, u32 a3) {
    Unk_ab2b20_Self* self = static_cast<Unk_ab2b20_Self*>(a0);
    u32 v0;
    if (a1 != 0) {
        if (a1 != 1) {
            return true;
        }
        v0 = 0x2dc2;
    } else {
        v0 = 0x2d68;
    }
    void* p0 = reinterpret_cast<u8*>(self) + static_cast<u64>(v0);
    if (!Unk_14ab2b0(
            self->field_58,
            reinterpret_cast<u64>(reinterpret_cast<u8*>(self) +
                                  static_cast<u64>(static_cast<u8*>(p0)[a3]) * 0x78 + 0xd8))) {
        return false;
    }
    Unk_14ab0c0(self->field_58,
                reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(
                                          static_cast<u64>(static_cast<u8*>(p0)[a3]) * 0x78)) +
                                      reinterpret_cast<u64>(self->field_68)) +
                    0x68);
    Unk_14ab040(self->field_58,
                *reinterpret_cast<u64*>(static_cast<u8*>(reinterpret_cast<void*>(
                                            static_cast<u64>(static_cast<u8*>(p0)[a3]) * 0x78)) +
                                        reinterpret_cast<u64>(self->field_68)),
                0);
    return true;
}

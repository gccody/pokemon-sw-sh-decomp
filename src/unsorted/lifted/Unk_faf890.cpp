// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_e807f0;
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
struct Unk_faf890_Local28_0_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_faf890_Self_370;
struct Unk_faf890_Self {
    u32 _0[0x1f];
    u32 field_7c;
    void* field_80;
    u8 _88[0x2e8];
    Unk_faf890_Self_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_faf890_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_faf890_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_faf890_Self, field_370, 0x370);
struct Unk_faf890_Local28_0_370;
struct Unk_2401e68 {
    u32 _0[0x19];
    u32 field_64;
    u8 _68[0x308];
    Unk_faf890_Local28_0_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_370, 0x370);
struct Unk_faf890_Self_370 {
    u64 _0[0x168];
    void* field_b40;
};
PKMN_OFFSET_ASSERT(Unk_faf890_Self_370, field_b40, 0xb40);
struct Unk_faf890_Local28_0_370 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_faf890_Local28_0_370, field_48, 0x48);
struct Unk_fb11a0_Self_0 {
    u32 _0[0x1f];
    u32 field_7c;
    void* field_80;
    u8 _88[0x2d8];
    void* field_360;
    u64 field_368;
};
PKMN_OFFSET_ASSERT(Unk_fb11a0_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fb11a0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fb11a0_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_fb11a0_Self_0, field_368, 0x368);
struct Unk_fb1b80_Self_0 {
    u32 _0[0x1f];
    u32 field_7c;
    void* field_80;
    u8 _88[0x2d8];
    void* field_360;
    u64 field_368;
};
PKMN_OFFSET_ASSERT(Unk_fb1b80_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fb1b80_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fb1b80_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_fb1b80_Self_0, field_368, 0x368);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_eba100(void*);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_eb77f0(u64);

// 0x7100faf890
void Unk_faf890(void* a0) {
    Unk_faf890_Self* self = static_cast<Unk_faf890_Self*>(a0);
    Unk_faf890_Local28_0_370* p0;
    {
        Unk_239a418_Ref<Unk_2401e68> l0 =
            Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(self->field_80));
        p0 = l0.m_ptr->field_370;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_faf890_Local28_0_370_48*>(&p0->field_48)->vf2();
        }
    }
    if (p0 == nullptr) {
        void* p1 = self->field_370->field_b40;
        if (p1 != nullptr) {
            if (Unk_eba100(p1)) {
                self->field_7c = 2;
                return;
            }
        }
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_370), 0);
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_370), false);
        self->field_7c = 1;
        return;
    }
    self->field_7c = 6;
    reinterpret_cast<Unk_faf890_Local28_0_370_48*>(&p0->field_48)->vf3();
}

// 0x7100fb11a0
void Unk_fb11a0(void* a0) {
    Unk_fb11a0_Self_0** self = static_cast<Unk_fb11a0_Self_0**>(a0);
    Unk_fb11a0_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_2401e68> l0 =
            p0->field_80 != nullptr
                ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(p0->field_80))
                : Unk_239a418_Ref<Unk_2401e68>();
        l0.m_ptr->field_64 = 2;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p0->field_360), 1);
    Unk_eb77f0(p0->field_368);
    p0->field_7c = 0xe;
}

// 0x7100fb1b80
void Unk_fb1b80(void* a0) {
    Unk_fb1b80_Self_0** self = static_cast<Unk_fb1b80_Self_0**>(a0);
    Unk_fb1b80_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_2401e68> l0 =
            p0->field_80 != nullptr
                ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(p0->field_80))
                : Unk_239a418_Ref<Unk_2401e68>();
        l0.m_ptr->field_64 = 1;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p0->field_360), 1);
    Unk_eb77f0(p0->field_368);
    p0->field_7c = 0xe;
}

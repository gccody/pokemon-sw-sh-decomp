// Scope: common
#include <types.h>
struct Unk_106f3a0;
struct Unk_1078430;
struct Unk_239a418_Handle;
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
struct Unk_faa400_Self {
    u64 _0[0xf];
    u32 field_78;
    u32 field_7c;
    void* field_80;
    u8 _88[0x2b8];
    void* field_340;
    u64 field_348;
};
PKMN_OFFSET_ASSERT(Unk_faa400_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_faa400_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_faa400_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_faa400_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_faa400_Self, field_348, 0x348);
struct Unk_2401e68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x14];
    u32 field_64;
    u8 _68[0xc8];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_130, 0x130);
struct Unk_1078430_Result {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1078430_Result, field_4, 0x4);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_106f3a0_getField20(const Unk_106f3a0*);
Unk_1078430_Result* Unk_1078430_getField60Ptr(Unk_1078430*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb77f0(u64);

// 0x7100faa400
inline Unk_239a418_Ref<Unk_2401e68> Unk_faa400_Lock(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<Unk_2401e68>(handle) : Unk_239a418_Ref<Unk_2401e68>();
}
inline Unk_2401e68* Unk_faa400_Get(Unk_239a418_Handle* handle) {
    return Unk_faa400_Lock(handle).m_ptr;
}

// 0x7100faa400
void Unk_faa400(void* a0) {
    Unk_faa400_Self* self = static_cast<Unk_faa400_Self*>(a0);
    u32 state = self->field_78;
    self->field_78 = 0;
    switch (state) {
        case 1:
            if (Unk_106f3a0_getField20(reinterpret_cast<const Unk_106f3a0*>(
                    Unk_1078430_getField60Ptr(
                        reinterpret_cast<Unk_1078430*>(
                            Unk_faa400_Get(static_cast<Unk_239a418_Handle*>(self->field_80))
                                ->field_130))
                        ->field_4))) {
                self->field_7c = 4;
            } else {
                self->field_7c = 6;
            }
            break;
        case 2:
            Unk_faa400_Lock(static_cast<Unk_239a418_Handle*>(self->field_80)).m_ptr->field_64 = 1;
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_340), 1);
            Unk_eb77f0(self->field_348);
            self->field_7c = 9;
            break;
    }
}

// Scope: common-data
#include <pkmn/version.h>
#include <types.h>
struct Unk_236d3d8;
struct Unk_239a418_Allocator;
struct Unk_23f5d00;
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
    T* Get() const { return m_ptr; }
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23f4dd0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f4dd0, field_48, 0x48);
struct Unk_23f11e8;
struct Unk_23e3760;
struct Unk_23f0f10;
struct Unk_23f0d10;
struct Unk_e98ab0_Self_0 {
    u64 _0[0x32];
    u8 field_190[0x110];
    u8 field_2a0[0x508];
    Unk_23f4dd0* field_7a8;
    Unk_23f11e8* field_7b0;
    Unk_23e3760* field_7b8;
    Unk_23f0f10* field_7c0;
    Unk_23f0d10* field_7c8;
};
PKMN_OFFSET_ASSERT(Unk_e98ab0_Self_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_e98ab0_Self_0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_e98ab0_Self_0, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_e98ab0_Self_0, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_e98ab0_Self_0, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_e98ab0_Self_0, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_e98ab0_Self_0, field_7c8, 0x7c8);
struct Unk_23f11e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f11e8, field_48, 0x48);
struct Unk_23e3760 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e3760, field_48, 0x48);
struct Unk_23f0f10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f0f10, field_48, 0x48);
struct Unk_23f0d10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f0d10, field_48, 0x48);
struct Unk_e98ab0_Self {
    Unk_e98ab0_Self_0* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_e98ab0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e98ab0_Self, field_8, 0x8);
void Unk_e8f950(Unk_236d3d8*, const char*, void*, void*);
void Unk_ead3a0(Unk_23f5d00*, void*, void*);
void Unk_e394b0(void*, void*, void*);

template <typename T, typename Slot>
static void Unk_Renew(Slot*& slot, void* allocator) {
    Unk_Assign(slot, Unk_239a418_Ref<T>(
                         Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator))));
}
// 0x7100e98ab0
void Unk_e98ab0(void* a0, void* a1) {
    Unk_e98ab0_Self* self = static_cast<Unk_e98ab0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_e98ab0_Self_0* p1 = self->field_0;
    Unk_e8f950(reinterpret_cast<Unk_236d3d8*>(p1->field_190),
               PKMN_SW_SH("bin/field/param/encount/encount_k.bin",
                          "bin/field/param/encount/encount_t.bin"),
               self->field_8, p0);
    Unk_e8f950(reinterpret_cast<Unk_236d3d8*>(p1->field_2a0),
               PKMN_SW_SH("bin/field/param/encount/encount_symbol_k.bin",
                          "bin/field/param/encount/encount_symbol_t.bin"),
               self->field_8, p0);
    Unk_Renew<Unk_23f4dd0>(p1->field_7a8, self->field_8);
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(p1->field_7a8), self->field_8, p0);
    Unk_Renew<Unk_23f11e8>(p1->field_7b0, self->field_8);
    Unk_e394b0(p1->field_7b0, self->field_8, p0);
    Unk_Renew<Unk_23e3760>(p1->field_7b8, self->field_8);
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(p1->field_7b8), self->field_8, p0);
    Unk_Renew<Unk_23f0f10>(p1->field_7c0, self->field_8);
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(p1->field_7c0), self->field_8, p0);
    Unk_Renew<Unk_23f0d10>(p1->field_7c8, self->field_8);
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(p1->field_7c8), self->field_8, p0);
}

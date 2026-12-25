// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_1333660_Local28 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1333660_Local28, field_0, 0x0);
struct Unk_24307f8 {
    u64 _0[0x10];
    u8 field_80;
    u8 _81[0x3];
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_24307f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24307f8, field_84, 0x84);
struct Unk_1333660_Self_a8;
struct Unk_1333660_Self {
    u64 _0[0xf];
    u8 field_78;
    u8 _79[0x3];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    void* field_90;
    u8 _98[0x10];
    Unk_1333660_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1333660_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1333660_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_1333660_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1333660_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1333660_Self, field_a8, 0xa8);
struct Unk_1333660_Self_a8 {
    u64 _0[0xbc];
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_1333660_Self_a8, field_5e0, 0x5e0);
struct Unk_2430af8 {
    Unk_2430af8() {}
    Unk_2430af8(const Unk_2430af8&);
};
u64 Unk_1432fc0(void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_1331e30(void*, void*);
void Unk_1433520(void*);

// 0x7101333660
void Unk_1333660(void* a0) {
    Unk_1333660_Self* self = static_cast<Unk_1333660_Self*>(a0);
    Unk_1333660_Self_a8* p0 = self->field_a8;
    u64 v0 = p0->field_5e0;
    if (!static_cast<u8>(v0)) {
        return;
    }
    u32 v1;
    Unk_1333660_Self_a8* p3;
    switch (static_cast<u32>(v0 >> 0x20)) {
        case 0: {
            Unk_1333660_Local28 l0;
            l0.field_0 = Unk_1432fc0(p0);
            {
                Unk_239a418_Ref<Unk_24307f8> l1 =
                    self->field_88 != nullptr
                        ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(self->field_88))
                        : Unk_239a418_Ref<Unk_24307f8>();
                Unk_24307f8* p1 = l1.m_ptr;
                p1->field_84 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x4);
                p1->field_80 = 1;
            }
            bool r0;
            {
                Unk_239a418_Ref<Unk_2430af8> l2 =
                    self->field_90 != nullptr
                        ? Unk_Lock<Unk_2430af8>(static_cast<Unk_239a418_Handle*>(self->field_90))
                        : Unk_239a418_Ref<Unk_2430af8>();
                r0 = Unk_1331e30(l2.m_ptr, &l0);
            }
            v1 = r0;
            Unk_1333660_Self_a8* p2 = self->field_a8;
            self->field_7c = v1;
            self->field_78 = 1;
            p3 = p2;
            break;
        }
        case 2: {
            v1 = 5;
            Unk_1333660_Self_a8* p4 = self->field_a8;
            self->field_7c = v1;
            self->field_78 = 1;
            p3 = p4;
            break;
        }
        default: {
            p3 = p0;
            break;
        }
    }
    Unk_1433520(p3);
}

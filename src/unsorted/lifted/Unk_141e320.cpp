// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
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
struct Unk_141e320_Self_5d0;
struct Unk_141e320_Self_630;
struct Unk_141e320_Self {
    u64 _0[0xba];
    Unk_141e320_Self_5d0* field_5d0;
    u8 _5d8[0x20];
    void* field_5f8;
    u8 _600[0x10];
    void* field_610;
    u32 field_618;
    u32 field_61c;
    u8 _620[0x10];
    Unk_141e320_Self_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_141e320_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_141e320_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_141e320_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_141e320_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_141e320_Self, field_61c, 0x61c);
PKMN_OFFSET_ASSERT(Unk_141e320_Self, field_630, 0x630);
struct Unk_141e320_Self_630_2e0;
struct Unk_141e320_Self_630_2e8;
struct Unk_141e320_Self_630 {
    u64 _0[0x5c];
    Unk_141e320_Self_630_2e0* field_2e0;
    Unk_141e320_Self_630_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_141e320_Self_630, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_141e320_Self_630, field_2e8, 0x2e8);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_141e320_Self_5d0 {
    u64 _0[0xc];
    u32 field_60;
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_141e320_Self_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_141e320_Self_5d0, field_64, 0x64);
struct Unk_141e320_Self_630_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_141e320_Self_630_2e8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_141e320_Self_630_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_141e320_Self_630_2e0, field_48, 0x48);
u16 Unk_141a8b0(void*, u32);
class Unk_2432458;
bool Unk_1367890(Unk_2432458*, u16, u16);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
u32 Unk_785c80(u64, u16, u32);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
extern const u64 Unk_1f35060[] __attribute__((visibility("hidden")));
extern u64 Unk_27cecf0;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710141e320
void Unk_141e320(void* a0) {
    Unk_141e320_Self* self = static_cast<Unk_141e320_Self*>(a0);
    u32 v0 = self->field_618;
    void* p0 = self->field_5f8;
    u16 r0 = Unk_141a8b0(p0, v0);
    u32 v1 = self->field_61c;
    u64 v2 = Unk_27cecf0;
    Unk_141e320_Self_630* p1 = self->field_630;
    Unk_239a418_Ref<Unk_141e320_Self_630_2e8> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_141e320_Self_630_2e8>&>(p1->field_2e8));
    Unk_24ba4e0_Data_0* p3 = Unk_24ba4e0;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> p4(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(p3->field_1d8));
    Unk_141e320_Self_5d0* p5 = self->field_5d0;
    u32 v3 = p5->field_60;
    u64 l0;
    if (v3 == 3) {
        if (Unk_1367890(reinterpret_cast<Unk_2432458*>(p4.m_ptr), r0, 1)) {
            void* p6 = self->field_610;
            l0 = 0x3c9653776269ebfa;
            Unk_67d450(static_cast<Unk_239a418*>(p6), &l0,
                       reinterpret_cast<Unk_239a418*>(p2.m_ptr));
            u64 v4 = Unk_1f35060[v1];
            l0 = v4;
            Unk_141e320_Self_630* p7 = self->field_630;
            Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p7), reinterpret_cast<u64>(&l0), 0xa);
            return;
        }
    }
    Unk_141e320_Self_5d0* p8 = self->field_5d0;
    u32 v5 = p8->field_64;
    u32 r1 = Unk_785c80(v2, r0, v5 == 1 ? 3 : v5 == 2 ? 2 : 1);
    Unk_141e320_Self_630* p9 = self->field_630;
    Unk_1315b90(
        Unk_239a418_Ref<Unk_141e320_Self_630_2e0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_141e320_Self_630_2e0>&>(p9->field_2e0))
            .m_ptr,
        0, r1, 7, 0, 1);
    Unk_141e320_Self_5d0* p11 = self->field_5d0;
    u32 v6 = p11->field_64;
    if (v6 != 1) {
        void* p12 = self->field_610;
        if (v6 == 2) {
            l0 = 0x9c757eed1afbaa01;
            Unk_67d450(static_cast<Unk_239a418*>(p12), &l0,
                       reinterpret_cast<Unk_239a418*>(p2.m_ptr));
        } else {
            l0 = 0xb34796e0fe35ab34;
            Unk_67d450(static_cast<Unk_239a418*>(p12), &l0,
                       reinterpret_cast<Unk_239a418*>(p2.m_ptr));
        }
    } else {
        void* p13 = self->field_610;
        l0 = 0x3c964d776269e1c8;
        Unk_67d450(static_cast<Unk_239a418*>(p13), &l0, reinterpret_cast<Unk_239a418*>(p2.m_ptr));
    }
    u64 v7 = Unk_1f35060[v1];
    l0 = v7;
    Unk_141e320_Self_630* p14 = self->field_630;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p14), reinterpret_cast<u64>(&l0), 0xa);
}

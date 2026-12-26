// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1139f10_Self;
struct Unk_1165dc0;
struct Unk_239a418;
struct Unk_241b640;
struct Unk_241c218_Pair;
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
struct Unk_119a750_Local38 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119a750_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_119a750_Local38, field_8, 0x8);
struct Unk_119a750_Result;
struct Unk_119a750_Arg1_0 {
    virtual Unk_119a750_Result* vf0(u32, f32, f32);
};
struct Unk_119a750_Self {
    u32 _0[0x39];
    f32 field_e4;
};
PKMN_OFFSET_ASSERT(Unk_119a750_Self, field_e4, 0xe4);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_119a750_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119a750_Result, field_8, 0x8);
struct Unk_119a750_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119a750_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_119a750_Return, field_8, 0x8);
Unk_239a418_Ref<void> Unk_113a4d0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
bool Unk_1163060(Unk_241b640*, u64);
u64 Unk_1165dc0_get(const Unk_1165dc0*);
void* Unk_1165de0(void*, u64);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x710119a750
Unk_119a750_Return Unk_119a750(void* a0, void* a1) {
    Unk_119a750_Self* self = static_cast<Unk_119a750_Self*>(a0);
    Unk_119a750_Arg1_0** p1_ = static_cast<Unk_119a750_Arg1_0**>(a1);
    Unk_239a418_Ref<void> l0 = Unk_113a4d0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    void* p0 = l0.m_ptr;
    if (p0 != nullptr) {
        if (!Unk_1163060(reinterpret_cast<Unk_241b640*>(self), 0xe435a5234f9656ed)) {
            f32 v0 = self->field_e4;
            if (v0 < 6e+01f) {
                Unk_119a750_Arg1_0* p1 = *p1_;
                s64 v1 = p1->vf0(1, v0, 6e+01f)->field_8;
                f64 v2 = static_cast<f64>(v1) / 1000000000.0;
                f32 v3 = self->field_e4;
                self->field_e4 = v3 + static_cast<f32>(v2);
                u64 v4 = Unk_1f2da68.field_0;
                u64 v5 = Unk_1f2da68.field_8;
                return {v4, v5};
            }
        }
        void* p2 = l0.m_ptr;
        if (Unk_1165dc0_get(static_cast<const Unk_1165dc0*>(p2)) != 0) {
            u64 v6 = 0;
            void* p4;
            do {
                void* r0 = Unk_1165de0(l0.m_ptr, v6);
                void* p3 = l0.m_ptr;
                Unk_119a750_Local38 l1;
                l1.field_0 = 0x5e59bfb84891b4df;
                l1.field_8 = 0;
                Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(r0),
                            *reinterpret_cast<Unk_241c218_Pair*>(&l1), 1);
                p4 = l0.m_ptr;
                u64 v7 = v6 + 1;
                v6 = v7;
            } while (v6 < Unk_1165dc0_get(static_cast<const Unk_1165dc0*>(p4)));
        }
        u64 v8 = Unk_1f2da68.field_0;
        u64 v9 = Unk_1f2da68.field_8;
        return {v8, v9};
    }
    return {0x2e9553e24ac8ffca, 0};
}

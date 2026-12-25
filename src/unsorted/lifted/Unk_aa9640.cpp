// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_14e6d50;
struct Unk_23f4760;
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
// what a function returns that holds a reference to one object while it reads another's
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&,
                                       const Unk_239a418_Ref<T>& member) {
    return member;
}
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&, T* ptr) {
    return Unk_239a418_Ref<T>(ptr);
}
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_aa9640_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_aa9640_Self, field_100, 0x100);
struct Unk_14e6d50_split_Pieces {
    u32 field_0;
    u32 field_4;
};
Unk_14e6d50_split_Pieces Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
u32 Unk_1354890_getField56e(const Unk_1354890*);
bool Unk_1354430(void*, u32, u32);
u32 Unk_aaf5d0(u32, u32, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100aa9640
bool Unk_aa9640(void* a0) {
    Unk_aa9640_Self* self = static_cast<Unk_aa9640_Self*>(a0);
    Unk_14e6d50_split_Pieces r0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
    if (r0.field_4 >= 2) {
        u32 v0 = r0.field_4 - 2;
        if (v0 <= 4 && r0.field_0 != 0) {
            bool r2;
            {
                Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p1 = Unk_ReadWith(
                    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                            Unk_24ba5a8->field_90)),
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(
                        Unk_24ba4e0->field_228));
                u32 r1;
                {
                    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p2(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                            Unk_24ba5a8->field_90));
                    Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p3(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(
                            Unk_24ba4e0->field_228));
                    r1 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p3.m_ptr));
                }
                r2 = Unk_1354430(p1.m_ptr, r1, Unk_aaf5d0(0, r0.field_0 - 1, v0));
            }
            if (r2) {
                return true;
            }
        }
    }
    return false;
}

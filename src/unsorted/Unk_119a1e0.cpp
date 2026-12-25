// Scope: common
#include <types.h>
struct Unk_11364c0;
struct Unk_1139f10_Self;
struct Unk_241b640;
struct Unk_241b710_Self;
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
struct Unk_119a1e0_Self {
    u64 _0[0x1b];
    u32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_119a1e0_Self, field_d8, 0xd8);
struct Unk_119a1e0_Local40 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_119a1e0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_119a1e0_Local40, field_8, 0x8);
struct Unk_112ea00_Result {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_112ea00_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_112ea00_Result, field_8, 0x8);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_119a1e0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119a1e0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_119a1e0_Return, field_8, 0x8);
Unk_239a418_Ref<void> Unk_113a4d0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
bool Unk_116cc60(void*, u32);
void* Unk_11971b0(Unk_241b640*);
Unk_112ea00_Result* Unk_112ea00(Unk_241b710_Self*);
void* Unk_1167c10(void*, u64);
void Unk_116d920(void*, u32);
void Unk_11973d0(void*, u64, u32);
bool Unk_11364c0_getField30c(const Unk_11364c0*);
void Unk_1137490(Unk_1139f10_Self*, u32, bool, f32);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x710119a1e0
Unk_119a1e0_Return Unk_119a1e0(void* a0) {
    Unk_119a1e0_Self* self = static_cast<Unk_119a1e0_Self*>(a0);
    Unk_239a418_Ref<void> l0 = Unk_113a4d0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    if (l0.m_ptr == nullptr) {
        return {0x2e9553e24ac8ffca, 0};
    }
    if (Unk_116cc60(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 3)) {
        switch (self->field_d8) {
            case 0: {
                Unk_112ea00_Result* r0 =
                    Unk_112ea00(static_cast<Unk_241b710_Self*>(Unk_1167c10(l0.m_ptr, 0)));
                Unk_119a1e0_Local40 l1;
                u64 v1 = r0->field_0;
                u64 v2 = r0->field_8;
                l1.field_0 = v1;
                l1.field_8 = v2;
                Unk_116d920(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 0);
                Unk_11973d0(self, reinterpret_cast<u64>(&l1), 1);
                ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xd8);
                break;
            }
            case 1:
                if (Unk_11364c0_getField30c(static_cast<const Unk_11364c0*>(
                        Unk_1197110(reinterpret_cast<Unk_241b640*>(self))))) {
                    break;
                }
                ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xd8);
            case 2:
                Unk_1137490(static_cast<Unk_1139f10_Self*>(
                                Unk_1197110(reinterpret_cast<Unk_241b640*>(self))),
                            3, false, 1.1920929e-07f);
                return {0xf077eb543bb16c74, 0};
        }
    }
    return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
}

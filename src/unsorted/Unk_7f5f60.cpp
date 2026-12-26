// Scope: common
#include <types.h>
class Unk_239a418_Handle;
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
struct Unk_7f5f60_Self_400;
struct Unk_7f5f60_Self {
    u64 field_0;
    u8 _8[0x308];
    u8 field_310[0x95];
    u8 field_3a5;
    u8 _3a6[0x5a];
    Unk_7f5f60_Self_400* field_400;
    u8 _408[0x658];
    u32 field_a60;
    u8 _a64[0x4];
    u32 field_a68;
};
PKMN_OFFSET_ASSERT(Unk_7f5f60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f5f60_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_7f5f60_Self, field_3a5, 0x3a5);
PKMN_OFFSET_ASSERT(Unk_7f5f60_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_7f5f60_Self, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_7f5f60_Self, field_a68, 0xa68);
struct Unk_7f5f60_Self_400 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
};
struct Unk_7f5f60_Local58 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_7f5f60_Local58, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
extern "C" void* memset(void*, int, unsigned long);
void Unk_7f38a0(void*, void*, void*, void*);
void Unk_e87fe0(u64, void*);
void Unk_7f4000(void*, u64, void*);
void Unk_7f4210(void*, u32, u32, void*);
void Unk_7f5210(u64, u32, u64, void*);
bool Unk_1351510(u64, void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71007f5f60
void Unk_7f5f60(void* a0, Unk_239a418_Handle& a1, u64 a2, u32 a3, void* a4, void* a5) {
    Unk_7f5f60_Self* self = static_cast<Unk_7f5f60_Self*>(a0);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    memset(self, 0, 0xce0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x2f3) = 0xa;
    self->field_a68 = 0x3f800000;
    Unk_7f38a0(self, p0, a4, a5);
    Unk_e87fe0(0x48232cc4d6902eac, self->field_310);
    Unk_7f4000(self, reinterpret_cast<u64>(&a1), a5);
    Unk_7f4210(self, 2, a3, a5);
    Unk_7f5210(reinterpret_cast<u64>(self), 1, a2, a5);
    self->field_0 = 0x100000000;
    self->field_3a5 = 5;
    self->field_a60 |= 0x8000;
    if (!self->field_400->vf12()) {
        return;
    }
    bool r0;
    {
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_220> p2 =
            Unk_ReadWith(Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                             reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                                 Unk_24ba5a8->field_90)),
                         reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_220>&>(
                             Unk_24ba4e0->field_220));
        u32 l1 = 0;
        u32 l0 = 0;
        r0 = Unk_1351510(reinterpret_cast<u64>(p2.m_ptr), &l1, &l0, a5);
    }
    if (r0) {
        return;
    }
    self->field_a60 |= 8;
}

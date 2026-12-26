// Scope: common
#include <types.h>
struct Unk_1311c60;
struct Unk_23a0ed0;
struct Unk_7ecc90_Con;
struct Unk_7ef330;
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
struct Unk_8cc210_Arg2 {
    u32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_8cc210_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8cc210_Arg2, field_4, 0x4);
struct Unk_27d17f8_Data_30;
struct Unk_27d17f8_Data {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    void* field_18;
    u8 _20[0x10];
    Unk_27d17f8_Data_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_30, 0x30);
struct Unk_27d17f8_Data_30_60;
struct Unk_27d17f8_Data_30 {
    u64 _0[0xc];
    Unk_27d17f8_Data_30_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_30, field_60, 0x60);
struct Unk_27d17f8_Data_30_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_30_60, field_48, 0x48);
u8 Unk_7cb490(u8);
u32 Unk_8cc7b0(u32);
void* Unk_7ef330_getField60(const Unk_7ef330*);
void* Unk_7ed220(Unk_7ecc90_Con*, u8);
void Unk_1313580(void*, u32, void*);
void Unk_8cb080(u8, u8);
struct Unk_239a418;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern Unk_27d17f8_Data Unk_27d17f8;

// 0x71008cc210
void Unk_8cc210(void* a0, u16 a1, void* a2) {
    Unk_8cc210_Arg2* p2_ = static_cast<Unk_8cc210_Arg2*>(a2);
    s32 v1 = p2_->field_4;
    u8 v0 = p2_->field_0;
    u8 r0 = Unk_7cb490(static_cast<u64>(v0));
    u32 v2 = v1 == 2 ? 4 : (2 < v1) << 3;
    Unk_27d17f8_Data* p0 = &Unk_27d17f8;
    u32 v3 = Unk_8cc7b0(p2_->field_0) + v2;
    void* p1 = Unk_27d17f8.field_8;
    if (p1 != nullptr) {
        void* r1 = Unk_7ef330_getField60(
            static_cast<const Unk_7ef330*>(Unk_7ed220(static_cast<Unk_7ecc90_Con*>(p1), v0)));
        void* p2 = Unk_27d17f8.field_10;
        Unk_1313580(p2, 0, r1);
    }
    u16 v4 = v3 + a1;
    Unk_8cb080(0xa, r0);
    Unk_27d17f8_Data_30* p3 = Unk_27d17f8.field_30;
    {
        void* p5;
        Unk_239a418_Ref<Unk_27d17f8_Data_30_60> p4(
            reinterpret_cast<const Unk_239a418_Ref<Unk_27d17f8_Data_30_60>&>(p3->field_60));
        p5 = Unk_27d17f8.field_18;
        Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p4.m_ptr), v4,
                   reinterpret_cast<Unk_239a418*>(p5));
    }
    void* p6 = Unk_27d17f8.field_10;
    void* p7 = Unk_27d17f8.field_18;
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p6), a0, *reinterpret_cast<Unk_239a418*>(p7));
}

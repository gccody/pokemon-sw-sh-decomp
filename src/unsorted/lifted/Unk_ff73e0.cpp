// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void* field_8;
    u8 _10[0x38];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_2406590 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_2406590(void*, u64, void*);
    u8 field_60[0x190];
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u64 field_210;
    bool field_218;
    u8 _219[0x7];
    u64 field_220;
    u64 field_228;
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u64 field_250;
    u64 field_258;
    u64 field_260;
    u64 field_268;
    u64 field_270;
    u64 field_278;
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
};
PKMN_OFFSET_ASSERT(Unk_2406590, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2406590, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_2406590, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_2406590, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_2406590, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_2406590, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_2406590, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2406590, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_2406590, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2406590, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2406590, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_2406590, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_2406590, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_2406590, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_2406590, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_2406590, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_2406590, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_2406590, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_2406590, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_2406590, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_2406590, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_2406590, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2406590, field_298, 0x298);
struct Unk_ff73e0_Local78;
struct Unk_ff73e0_Arg3 {
    virtual void vf0();
    virtual Unk_ff73e0_Local78 vf1();
};
struct Unk_ff73e0_Local78 {
    bool field_0;
    u8 _1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_ff73e0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff73e0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ff73e0_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff73e0_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ff73e0_Local78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ff73e0_Local78, field_28, 0x28);
void Unk_ff83d0(void*, void*, void*, u64);

// 0x7100ff73e0
Unk_2406590::Unk_2406590(void* a0, u64 a1, void* a2) : Unk_239a418() {
    void** p1_ = static_cast<void**>(a0);
    Unk_ff73e0_Arg3* p3_ = static_cast<Unk_ff73e0_Arg3*>(a2);
    Unk_ff83d0(field_60, field_8, Unk_ByValue(Unk_239a418_Ref<void>(*p1_)), a1);
    field_218 = false;
    field_210 = 0;
    field_208 = 0;
    field_1f0 = 0;
    field_298 = 0;
    field_290 = 0;
    field_288 = 0;
    field_280 = 0;
    field_278 = 0;
    field_270 = 0;
    field_268 = 0;
    field_260 = 0;
    field_258 = 0;
    field_250 = 0;
    field_248 = 0;
    field_240 = 0;
    field_238 = 0;
    field_230 = 0;
    field_228 = 0;
    field_220 = 0;
    field_1f8 = 0;
    field_200 = 0;
    Unk_ff73e0_Local78 l0 = p3_->vf1();
    if (!l0.field_0) {
        return;
    }
    field_1f0 = l0.field_8;
    u64 v0 = l0.field_10;
    u64 v1 = l0.field_18;
    u64 v2 = l0.field_20;
    field_210 = l0.field_28;
    field_208 = v2;
    field_1f8 = v0;
    field_200 = v1;
    l0.field_0 = false;
}

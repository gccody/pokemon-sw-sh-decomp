// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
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
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_12b86e0_Self_8;
struct Unk_12b86e0_Self {
    u64 _0[0x1];
    Unk_12b86e0_Self_8* field_8;
    u8 _10[0x8];
    void* field_18;
    void* field_20;
    u8 _28[0x68];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x100];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_12b86e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b86e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12b86e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12b86e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12b86e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12b86e0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_12b86e0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_12b86e0_Self, field_1b0, 0x1b0);
struct Unk_12b86e0_Self_8_2e8;
struct Unk_12b86e0_Self_8 {
    u64 _0[0x5d];
    Unk_12b86e0_Self_8_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12b86e0_Self_8, field_2e8, 0x2e8);
struct Unk_12b86e0_Self_8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b86e0_Self_8_2e8, field_48, 0x48);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
bool Unk_767950(void*, u32);
u16 Unk_786c10_call(u16);
u32 Unk_786c50(u16);
bool Unk_786cf0(u16);
bool Unk_765e60(void*, u32);
bool Unk_766990(void*, u32);
bool Unk_766940(void*, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x71012b86e0
void Unk_12b86e0(void* a0, bool a1, u32 a2) {
    Unk_12b86e0_Self* self = static_cast<Unk_12b86e0_Self*>(a0);
    void* p0 = &self->field_90;
    u64 v0 = self->field_90;
    if (v0 == 0xcbf29ce484222645) {
        return;
    }
    if (v0 == 0) {
        return;
    }
    Unk_12b86e0_Self_8* p1 = self->field_8;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(p1), *static_cast<u64*>(p0));
    void* p2 = self->field_18;
    bool r1 = Unk_767950(p2, 2);
    u8 v1 = r0->field_58;
    s32 v2 = v1 & -2;
    if (r1) {
        r0->field_58 = v2;
        return;
    }
    r0->field_58 = v2 | a1;
    if (!a1) {
        return;
    }
    void* p3 = &self->field_98;
    u64 v3 = self->field_98;
    if (v3 == 0xcbf29ce484222645) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    u32 v4 = Unk_786c10_call(static_cast<u16>(a2));
    u32 r2 = Unk_786c50(static_cast<u16>(a2));
    u64 v5 = self->field_1a8;
    u64 l0;
    l0 = v5;
    bool r3 = Unk_786cf0(static_cast<u16>(a2));
    u32 v6 = !r3 ? r2 : r2 - 0x64;
    void* p4 = self->field_18;
    u64 v8;
    if (Unk_765e60(p4, v4)) {
        u64 v7 = self->field_1b0;
        v8 = v7;
        l0 = v8;
        Unk_12b86e0_Self_8* p10 = self->field_8;
        void* p11 = self->field_20;
        Unk_67d450(static_cast<Unk_239a418*>(p11), &l0,
                   reinterpret_cast<Unk_239a418*>(
                       Unk_239a418_Ref<Unk_12b86e0_Self_8_2e8>(
                           reinterpret_cast<const Unk_239a418_Ref<Unk_12b86e0_Self_8_2e8>&>(
                               p10->field_2e8))
                           .m_ptr));
        Unk_12b86e0_Self_8* p13 = self->field_8;
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p13), reinterpret_cast<u64>(p3), 0xa);
    } else {
        void* p5 = self->field_18;
        bool v9;
        if (r3) {
            v9 = Unk_766990(p5, v6);
        } else {
            v9 = Unk_766940(p5, v6);
        }
        if (!v9) {
            Unk_12b86e0_Self_8* p6 = self->field_8;
            void* p7 = self->field_20;
            Unk_67d450(static_cast<Unk_239a418*>(p7), &l0,
                       reinterpret_cast<Unk_239a418*>(
                           Unk_239a418_Ref<Unk_12b86e0_Self_8_2e8>(
                               reinterpret_cast<const Unk_239a418_Ref<Unk_12b86e0_Self_8_2e8>&>(
                                   p6->field_2e8))
                               .m_ptr));
            Unk_12b86e0_Self_8* p9 = self->field_8;
            Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p9), reinterpret_cast<u64>(p3), 0xa);
            return;
        }
        u64 v10 = self->field_1a0;
        v8 = v10;
        l0 = v8;
        Unk_12b86e0_Self_8* p10 = self->field_8;
        void* p11 = self->field_20;
        Unk_67d450(static_cast<Unk_239a418*>(p11), &l0,
                   reinterpret_cast<Unk_239a418*>(
                       Unk_239a418_Ref<Unk_12b86e0_Self_8_2e8>(
                           reinterpret_cast<const Unk_239a418_Ref<Unk_12b86e0_Self_8_2e8>&>(
                               p10->field_2e8))
                           .m_ptr));
        Unk_12b86e0_Self_8* p13 = self->field_8;
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p13), reinterpret_cast<u64>(p3), 0xa);
    }
}

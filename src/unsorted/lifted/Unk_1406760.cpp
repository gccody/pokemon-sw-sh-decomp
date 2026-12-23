// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1411030;
struct Unk_1411040;
struct Unk_e3e3b0;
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
struct Unk_1406760_Self_68;
struct Unk_1406760_Self {
    u64 _0[0xd];
    Unk_1406760_Self_68* field_68;
    u32 field_70;
    u32 field_74;
    u32 field_78;
    u32 field_7c;
    u8 field_80;
    u8 _81[0x3];
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_1406760_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1406760_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1406760_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_1406760_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1406760_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_1406760_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1406760_Self, field_84, 0x84);
struct Unk_1406760_Self_68 {
    u64 _0[0x64];
    u64 field_320;
    u8 _328[0x180];
    u8 field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_1406760_Self_68, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_1406760_Self_68, field_4a8, 0x4a8);
struct Unk_14154d0_Arg1 {
    u32 field_0;
    u32 field_4;
    u8 _8[0x28];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_14154d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14154d0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_14154d0_Arg1, field_30, 0x30);
struct Unk_14154d0_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14154d0_Self, field_78, 0x78);
Unk_239a418_Ref<void> Unk_13f9120(void*);
void Unk_e3ef30(void*);
void Unk_e3ece0(void*, u32);
void Unk_e3eea0(void*);
void Unk_e3ed90(void*, u64, u64);
void Unk_e3e110(void*);
bool Unk_e3e3b0_check(const Unk_e3e3b0*);
u32 Unk_e3ee80(void*);
void Unk_13f8d00(void*);
void Unk_1411040_call(const Unk_1411040*, bool);
void Unk_1411030_call(const Unk_1411030*, bool);
void Unk_1411050(void*, bool);

// 0x7101406760
bool Unk_1406760(void* a0) {
    Unk_1406760_Self* self = static_cast<Unk_1406760_Self*>(a0);
    u32 v0 = self->field_84;
    Unk_1406760_Self_68* p0 = self->field_68;
    bool v1;
    {
        Unk_239a418_Ref<void> l0 = Unk_13f9120(p0);
        if (v0 != 1) {
            if (v0 != 0) {
                v1 = true;
            } else {
                void* p1 = l0.m_ptr;
                Unk_e3ef30(p1);
                u32 v2 = self->field_78;
                if (v2 != 0) {
                    void* p2 = l0.m_ptr;
                    u32 v3 = self->field_7c;
                    Unk_e3ece0(p2, v3);
                }
                u8 v4 = self->field_80;
                if (v4 != 0) {
                    void* p3 = l0.m_ptr;
                    Unk_e3eea0(p3);
                }
                void* p4 = l0.m_ptr;
                u32 v5 = self->field_70;
                u32 v6 = self->field_74;
                Unk_e3ed90(p4, static_cast<u64>(v5), static_cast<u64>(v6));
                self->field_84 = 1;
                v1 = false;
            }
        } else {
            void* p5 = l0.m_ptr;
            Unk_e3e110(p5);
            void* p6 = l0.m_ptr;
            if (Unk_e3e3b0_check(static_cast<const Unk_e3e3b0*>(p6))) {
                void* p7 = l0.m_ptr;
                u32 r0 = Unk_e3ee80(p7);
                Unk_1406760_Self_68* p8 = self->field_68;
                p8->field_320 = static_cast<u64>(r0);
                Unk_1406760_Self_68* p9 = self->field_68;
                u8 v7 = p9->field_4a8;
                if (v7 != 0) {
                    Unk_13f8d00(p9);
                    v1 = true;
                } else {
                    v1 = true;
                }
            } else {
                v1 = false;
            }
        }
    }
    return v1;
}

// 0x71014154d0
void Unk_14154d0(void* a0, void* a1) {
    Unk_14154d0_Self* self = static_cast<Unk_14154d0_Self*>(a0);
    Unk_14154d0_Arg1* p1_ = static_cast<Unk_14154d0_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    void** p2;
    if (v0 != 0) {
        if (v0 == 2) {
            void* p0 = self->field_78;
            u32 v1 = p1_->field_30;
            Unk_1411040_call(static_cast<const Unk_1411040*>(p0), v1 != 0);
            u32 v2 = p1_->field_30;
            void* p1 = self->field_78;
            Unk_1411030_call(static_cast<const Unk_1411030*>(p1), v2 < 0xa);
            p2 = &self->field_78;
        } else {
            if (v0 != 1) {
                p2 = &self->field_78;
            } else {
                void* p3 = self->field_78;
                u32 v3 = p1_->field_30;
                Unk_1411040_call(static_cast<const Unk_1411040*>(p3), v3 != 0);
                u32 v4 = p1_->field_30;
                void* p4 = self->field_78;
                Unk_1411030_call(static_cast<const Unk_1411030*>(p4), v4 < 2);
                p2 = &self->field_78;
            }
        }
    } else {
        void* p5 = self->field_78;
        u32 v5 = p1_->field_30;
        Unk_1411040_call(static_cast<const Unk_1411040*>(p5), v5 != 0);
        u32 v6 = p1_->field_30;
        void* p6 = self->field_78;
        Unk_1411030_call(static_cast<const Unk_1411030*>(p6), v6 == 0);
        p2 = &self->field_78;
    }
    u32 v7 = p1_->field_4;
    void* p7 = *p2;
    Unk_1411050(p7, v7 != 0xf);
}

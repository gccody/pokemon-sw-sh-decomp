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
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da8b60_Self_a0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_da8b60_Self_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self_a0, field_10, 0x10);
struct Unk_da8b60_Self_b8;
struct Unk_da8b60_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    u32 field_88;
    u32 field_8c;
    u8 field_90;
    u8 _91[0x3];
    u32 field_94;
    u32 field_98;
    u8 _9c[0x4];
    Unk_da8b60_Self_a0* field_a0;
    s32 field_a8;
    u32 field_ac;
    u32 field_b0;
    u32 field_b4;
    Unk_da8b60_Self_b8* field_b8;
    u8 _c0[0x8];
    Unk_da8b60_Self_b8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_da8b60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_da8b60_Self, field_c8, 0xc8);
struct Unk_da8b60_Local38 {
    Unk_da8b60_Local38() {}
    Unk_da8b60_Local38(const Unk_da8b60_Local38&);
    Unk_da8b60_Self_b8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_da8b60_Local38, field_0, 0x0);
struct Unk_da8b60_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da8b60_Arg1_90;
struct Unk_da8b60_Arg1 {
    u64 _0[0x12];
    Unk_da8b60_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_da8b60_Arg1, field_90, 0x90);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba4e0_Data_0_220* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_da8b60_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_da8b60_Arg1_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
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
    virtual Unk_da8b60_Self_b8* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_da8b60_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_da8b60_Self_b8, field_48, 0x48);
Unk_da8b60_Local38 Unk_134f490(u64, u32, u32, void*);
void Unk_15066f0(void*, u64);
void Unk_134f3e0(u64, void*, u32, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100da8b60
bool Unk_da8b60(void* a0, void* a1) {
    Unk_da8b60_Self* self = static_cast<Unk_da8b60_Self*>(a0);
    Unk_da8b60_Arg1* p1_ = static_cast<Unk_da8b60_Arg1*>(a1);
    u32 v0 = self->field_68;
    if (v0 == 2) {
        return true;
    }
    if (v0 == 0) {
        u32 v1 = self->field_88;
        void* p0 = &self->field_a8;
        self->field_ac = v1;
        if (v1 == 0) {
            u32 v2 = self->field_8c;
            self->field_b0 = v2;
        }
        u8 v3 = self->field_90;
        Unk_24ba4e0_Data_0_220* p8;
        if (v3 != 0) {
            Unk_24ba4e0_Data_0_220* p3;
            {
                Unk_239a418_Ref<Unk_da8b60_Arg1_90> p1(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_da8b60_Arg1_90>&>(p1_->field_90));
                Unk_24ba4e0_Data_0* p2 = Unk_24ba4e0;
                p3 = p2->field_220;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p3->field_48)->vf2();
                }
            }
            Unk_24ba560_Data_0* p4 = Unk_24ba560;
            u32 v4 = self->field_94;
            u32 v5 = self->field_98;
            void* p5 = p4->field_68;
            Unk_da8b60_Local38 l0 = Unk_134f490(reinterpret_cast<u64>(p3), v4, v5, p5);
            Unk_da8b60_Self_b8* p6 = self->field_c8;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_da8b60_Self_b8_48*>(&p6->field_48)->vf3();
                self->field_c8 = nullptr;
            }
            Unk_da8b60_Self_b8* p7 = l0.field_0;
            self->field_c8 = p7;
            self->field_b8 = p7;
            p8 = p3;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p8->field_48)->vf3();
            }
            Unk_15066f0(p1_, reinterpret_cast<u64>(p0));
            u32 v6 = self->field_68;
            self->field_68 = v6 + 1;
        } else {
            Unk_24ba5a8_Data_0* p9 = Unk_24ba5a8;
            Unk_24ba4e0_Data_0_220* p11;
            {
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p10(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(p9->field_90));
                p11 = p10.m_ptr->field_58;
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p11->field_48)->vf2();
                }
            }
            u32 v7 = self->field_98;
            self->field_b8 = p11->vf10(v7);
            p8 = p11;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p8->field_48)->vf3();
            }
            Unk_15066f0(p1_, reinterpret_cast<u64>(p0));
            u32 v8 = self->field_68;
            self->field_68 = v8 + 1;
        }
    } else {
        if (v0 == 1) {
            u8 v9 = self->field_90;
            if (v9 != 0) {
                Unk_24ba4e0_Data_0_220* p14;
                {
                    Unk_239a418_Ref<Unk_da8b60_Arg1_90> p12(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_da8b60_Arg1_90>&>(
                            p1_->field_90));
                    Unk_24ba4e0_Data_0* p13 = Unk_24ba4e0;
                    p14 = p13->field_220;
                    if (p14 != nullptr) {
                        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p14->field_48)->vf2();
                    }
                }
                Unk_da8b60_Self_b8* p15 = self->field_c8;
                Unk_134f3e0(reinterpret_cast<u64>(p14),
                            Unk_ByValue(Unk_239a418_Ref<Unk_da8b60_Self_b8>(p15)), self->field_94,
                            self->field_98);
                u32 v10 = self->field_94;
                u32 v11 = self->field_98;
                if (p14 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p14->field_48)->vf3();
                }
            }
            Unk_da8b60_Self_a0* p16 = self->field_a0;
            if (p16 != nullptr) {
                s32 v12 = self->field_a8;
                p16->field_0 = v12;
                Unk_da8b60_Self_a0* p17 = self->field_a0;
                u32 v13 = self->field_b4;
                p17->field_8 = static_cast<u64>(v13);
                Unk_da8b60_Self_a0* p18 = self->field_a0;
                u32 v14 = self->field_b0;
                p18->field_10 = static_cast<u64>(v14);
            }
            u32 v15 = self->field_68;
            self->field_68 = v15 + 1;
            return true;
        }
    }
    return false;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
struct Unk_cc10b0_Self_210;
struct Unk_cc10b0_Self_248;
struct Unk_cc10b0_Self {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x88];
    u64 field_148;
    u64 field_150;
    u8 _158[0xb8];
    Unk_cc10b0_Self_210* field_210;
    Unk_cc10b0_Self_210* field_218;
    u8 _220[0x20];
    u8 field_240[0x8];
    Unk_cc10b0_Self_248* field_248;
};
PKMN_OFFSET_ASSERT(Unk_cc10b0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cc10b0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_cc10b0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_cc10b0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_cc10b0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_cc10b0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_cc10b0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_cc10b0_Self, field_248, 0x248);
struct Unk_cc10b0_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27e0698_Data_0_c8_18;
struct Unk_27e0698_Data_0_c8_20;
struct Unk_27e0698_Data_0_c8 {
    Unk_27e0698_Data_0_c8* field_0;
    u8 _8[0x10];
    Unk_27e0698_Data_0_c8_18* field_18;
    Unk_27e0698_Data_0_c8_20* field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0_c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0_c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0_c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0_c8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0_c8, field_30, 0x30);
struct Unk_27e0698_Data_0_c8_18 {
    virtual void vf0();
};
struct Unk_27e0698_Data_0_c8_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_27e0698_Data_0_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_27e0698_Data_0 {
    u64 _0[0x14];
    void* field_a0;
    u64 field_a8;
    u8 _b0[0x18];
    Unk_27e0698_Data_0_c8* field_c8;
    Unk_27e0698_Data_0_d0* field_d0;
    u8 _d8[0x10];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0, field_e8, 0xe8);
struct Unk_cc10b0_Self_210_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cc10b0_Self_210_0;
struct Unk_cc10b0_Self_210 {
    Unk_cc10b0_Self_210_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_cc10b0_Self_210, field_0, 0x0);
struct Unk_cc10b0_Self_248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc10b0_Self_248, field_48, 0x48);
struct Unk_cc10b0_Self_210_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc10b0_Self_210_0, field_48, 0x48);
extern Unk_27e0698_Data_0* Unk_27e0698;

// 0x7100cc10b0
void Unk_cc10b0(void* a0) {
    Unk_cc10b0_Self* self = static_cast<Unk_cc10b0_Self*>(a0);
    Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(self->field_240));
    Unk_27e0698_Data_0* p2 = Unk_27e0698;
    if (p2->field_e8 != 0) {
        Unk_27e0698_Data_0_c8* p3 = p2->field_c8;
        Unk_27e0698_Data_0_c8* p4 = p3;
        while (p4 != nullptr) {
            Unk_27e0698_Data_0_c8_18* p5 = p4->field_18;
            Unk_27e0698_Data_0_c8* p6 = p4->field_0;
            p4->field_18 = nullptr;
            if (p5 != nullptr) {
                p5->vf0();
                p4->field_20->vf3(p5, p4->field_28, p4->field_30);
            }
            p2->field_d0->vf3(p4, 0x38, 8);
            p4 = p6;
        }
        u64 v0 = p2->field_a8;
        p2->field_c8 = nullptr;
        u64 v1 = 0;
        while (v0 != v1) {
            static_cast<u64*>(p2->field_a0)[v1] = 0;
            v1 = v1 + 1;
        }
        p2->field_e8 = 0;
    }
    u64 v2 = self->field_b0;
    Unk_cc10b0_Self_210* p7 = self->field_210;
    self->field_b8 = v2;
    Unk_cc10b0_Self_210* p8 = self->field_218;
    self->field_150 = self->field_148;
    if (p8 != p7) {
        Unk_cc10b0_Self_210* p9 = p8;
        Unk_cc10b0_Self_210* p10 = p8;
        do {
            Unk_cc10b0_Self_210_0* p11 =
                reinterpret_cast<Unk_cc10b0_Self_210*>(reinterpret_cast<u8*>(p10) - 0x10)->field_0;
            Unk_cc10b0_Self_210* p12 =
                reinterpret_cast<Unk_cc10b0_Self_210*>(reinterpret_cast<u8*>(p10) - 0x10);
            if (p11 != nullptr) {
                reinterpret_cast<Unk_cc10b0_Self_210_0_48*>(&p11->field_48)->vf3();
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p9) - 0x10) = 0;
            }
            p9 = p12;
            p10 = p12;
        } while (p7 != p10);
    }
    self->field_218 = p7;
}

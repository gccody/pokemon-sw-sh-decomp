// Scope: common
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
struct Unk_1318510_Self {
    u64 _0[0xf];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1318510_Self, field_78, 0x78);
struct Unk_1318510_S5;
struct Unk_1318510_S0;
struct Unk_1318510_S3;
struct Unk_1318510_S1 {
    u64 _0[0x17];
    Unk_1318510_S5* field_b8;
    u8 _c0[0x8];
    Unk_1318510_S0* field_c8;
    u8 _d0[0x108];
    Unk_1318510_S3* field_1d8;
    u8 _1e0[0x80];
};
PKMN_OFFSET_ASSERT(Unk_1318510_S1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1318510_S1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1318510_S1, field_1d8, 0x1d8);
struct Unk_1318510_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1318510_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1318510_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1318510_Self* vf3();
};
struct Unk_1318510_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1318510_S0, field_48, 0x48);
struct Unk_1318510_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1318510_S3, field_48, 0x48);
struct Unk_1318510_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1318510_S5, field_48, 0x48);

// 0x7101318510
void Unk_1318510(void* a0) {
    Unk_1318510_Self* self = static_cast<Unk_1318510_Self*>(a0);
    u32 v0 = self->field_78;
    switch (v0) {
        case 1:
        case 2: {
            u32 v1 = 0;
            do {
                Unk_1318510_S0* p0 = reinterpret_cast<Unk_1318510_S1*>(self)[v1].field_c8;
                Unk_1318510_S1* p1 = &reinterpret_cast<Unk_1318510_S1*>(self)[v1];
                Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(reinterpret_cast<u8*>(p1) + 0xc0));
                Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(reinterpret_cast<u8*>(p1) + 0x1d0));
                Unk_1318510_S5* p5 = p1->field_b8;
                p1->field_b8 = nullptr;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_1318510_S6*>(&p5->field_48)->vf3();
                }
                u32 v2 = v1 + 1;
                v1 = v2;
            } while (v1 != 0x12);
            break;
        }
        default: {
            break;
        }
        case 0:
            return;
    }
    self->field_78 = 0;
}

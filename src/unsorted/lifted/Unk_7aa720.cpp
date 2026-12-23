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
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_7aa720_Local58_0;
struct Unk_7aa720_Local58 {
    Unk_7aa720_Local58() {}
    Unk_7aa720_Local58(const Unk_7aa720_Local58&);
    Unk_7aa720_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7aa720_Local58, field_0, 0x0);
struct Unk_7aa720_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7aa720_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7aa720_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7aa720_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7aa720_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_7aa720_Self_60, field_b0, 0xb0);
struct Unk_7aa720_Local60_0;
struct Unk_7aa720_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_7aa720_Local60_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7aa720_Local58_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7aa720_Local58_0, field_60, 0x60);
struct Unk_7aa720_Self_2b0;
struct Unk_7aa720_Self {
    u64 _0[0xc];
    Unk_7aa720_Self_60* field_60;
    u8 _68[0x248];
    Unk_7aa720_Self_2b0* field_2b0;
    u8 _2b8[0x388];
    u32 field_640;
    u8 _644[0x4];
    u32 field_648;
};
PKMN_OFFSET_ASSERT(Unk_7aa720_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7aa720_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_7aa720_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7aa720_Self, field_648, 0x648);
struct Unk_7aa720_Self_2b0_2e0;
struct Unk_7aa720_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_7aa720_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_7aa720_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7aa720_Self_2b0, field_2e0, 0x2e0);
struct Unk_7aa720_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7aa720_Local60_0, field_48, 0x48);
struct Unk_7aa720_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7aa720_Self_2b0_2e0, field_48, 0x48);
Unk_7aa720_Local58 Unk_e7eb10(u64, u32);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_7a9e70(void*, u64, u64, void*, u32);

// 0x71007aa720
void Unk_7aa720(void* a0) {
    Unk_7aa720_Self* self = static_cast<Unk_7aa720_Self*>(a0);
    Unk_7aa720_Self_60* p0 = self->field_60;
    u64 v0 = p0->field_b0;
    Unk_7aa720_Local58 l0 = Unk_e7eb10(v0, 0);
    Unk_7aa720_Local58_0* p1 = l0.field_0;
    Unk_7aa720_Local60_0* p2 = Unk_Copied(p1->field_60);
    Unk_7aa720_Local58_0* p3 = l0.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7aa720_Local58_0_48*>(&p3->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_7aa720_Self_2b0* p4 = self->field_2b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_7aa720_Self_2b0_48*>(&p4->field_48)->vf2();
    }
    Unk_7aa720_Self_2b0_2e0* p5 = p4->field_2e0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_7aa720_Self_2b0_2e0_48*>(&p5->field_48)->vf2();
    }
    reinterpret_cast<Unk_7aa720_Self_2b0_48*>(&p4->field_48)->vf3();
    u32 v1 = self->field_648;
    u32 v2 = self->field_640;
    Unk_1315b90(p5, 0, v2 * v1, 8, 0, 1);
    Unk_7aa720_Local60_0* l1;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7aa720_Local60_0_48*>(&p2->field_48)->vf2();
    }
    Unk_7a9e70(self, 0x5da578220eafa467, 0x978a5fadef414593, &l1, 0);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7aa720_Local60_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    u32 v3 = self->field_640;
    Unk_1315b90(p5, 0, v3, 3, 0, 1);
    Unk_7aa720_Local60_0* l2;
    l2 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7aa720_Local60_0_48*>(&p2->field_48)->vf2();
    }
    Unk_7a9e70(self, 0x5da57a220eafa7cd, 0x978a5eadef4143e0, &l2, 0);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7aa720_Local60_0_48*>(&p2->field_48)->vf3();
    }
    Unk_7aa720_Local60_0* l3;
    l3 = p2;
    if (p2 != nullptr) {
        l2 = nullptr;
        reinterpret_cast<Unk_7aa720_Local60_0_48*>(&p2->field_48)->vf2();
    }
    Unk_7a9e70(self, 0x5da577220eafa2b4, 0x978a61adef4148f9, &l3, 0);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7aa720_Local60_0_48*>(&p2->field_48)->vf3();
        l3 = nullptr;
    }
    if (p5 != nullptr) {
        reinterpret_cast<Unk_7aa720_Self_2b0_2e0_48*>(&p5->field_48)->vf3();
    }
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_7aa720_Local60_0_48*>(&p2->field_48)->vf3();
}

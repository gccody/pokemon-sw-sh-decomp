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
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d725f0_Self {
    u64 _0[0x11];
    u8 field_88[0x20];
    u32 field_a8;
    u8 _ac[0x4];
    void* field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d725f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d725f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d725f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d725f0_Self, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
void Unk_d72710(void*, u32, void*, u64);
u32 Unk_135a760(void*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100d725f0
void Unk_d725f0(void* a0) {
    Unk_d725f0_Self* self = static_cast<Unk_d725f0_Self*>(a0);
    u32 v0 = self->field_b8;
    void* p0 = self->field_88;
    void* p1 = self->field_b0;
    if (v0 != 0) {
        Unk_d72710(p0, 6, p1, 0);
        Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_1b8* p3 = Unk_Copied(Unk_24ba4e0->field_1b8);
        self->field_a8 = Unk_135a760(p3, 0x4a053a780d987d50);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p3->field_48)->vf3();
        }
        if (p2 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
        return;
    }
    Unk_d72710(p0, 5, p1, 0);
}

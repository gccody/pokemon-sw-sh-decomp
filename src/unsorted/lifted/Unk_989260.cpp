// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_98a400;
struct Unk_98a420;
struct Unk_98a7b0;
struct Unk_cfa610_Model;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_989260_Self_5c0_350;
struct Unk_989260_Self_5c0 {
    u64 _0[0x6a];
    Unk_989260_Self_5c0_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_989260_Self_5c0, field_350, 0x350);
struct Unk_989260_Self {
    u64 _0[0xb8];
    Unk_989260_Self_5c0* field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_989260_Self, field_5c0, 0x5c0);
struct Unk_989260_Self_5c0_350 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_989260_Self_5c0_350, field_1b8, 0x1b8);
struct Unk_989260_S0 {
    u64 _0[0xa];
    float32x4_t field_50;
    u8 _60[0xd0];
};
PKMN_OFFSET_ASSERT(Unk_989260_S0, field_50, 0x50);
struct Unk_98a400_Self {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_98a400_Self, field_58, 0x58);
struct Unk_98a420_Self {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_98a420_Self, field_58, 0x58);
struct Unk_98a7b0_Self {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_98a7b0_Self, field_58, 0x58);
s32 Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);
float32x4_t Unk_970390(void*);
void Unk_939000(u64);
u64 Unk_98adb0(u64);
void Unk_939060(u64);
void Unk_939710(u64, u64);

// 0x7100989260
bool Unk_989260(void* a0, void* a1, void* a2) {
    Unk_989260_Self* self = static_cast<Unk_989260_Self*>(a0);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    Unk_989260_Self_5c0_350* p0 = self->field_5c0->field_350;
    s32 r0 = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(p0),
                        *static_cast<Unk_5cfaf0_Name*>(a1));
    if (r0 >= 0) {
        void* p1 = p0->field_1b8;
        if (static_cast<Unk_Stride<0x130>*>(p1) + r0 != nullptr) {
            float32x4_t v0 = static_cast<Unk_989260_S0*>(p1)[r0].field_50;
            *p2_ = v0 + Unk_970390(self);
            return true;
        }
    }
    return false;
}

// 0x710098a400
void Unk_98a400_call(const Unk_98a400* a0) {
    Unk_98a400_Self* self = reinterpret_cast<Unk_98a400_Self*>(const_cast<Unk_98a400*>(a0));
    Unk_939000(Unk_98adb0(self->field_58) + 0x58);
}

// 0x710098a420
void Unk_98a420_call(const Unk_98a420* a0) {
    Unk_98a420_Self* self = reinterpret_cast<Unk_98a420_Self*>(const_cast<Unk_98a420*>(a0));
    Unk_939060(Unk_98adb0(self->field_58) + 0x58);
}

// 0x710098a7b0
void Unk_98a7b0_call(const Unk_98a7b0* a0, u64 a1) {
    Unk_98a7b0_Self* self = reinterpret_cast<Unk_98a7b0_Self*>(const_cast<Unk_98a7b0*>(a0));
    Unk_939710(Unk_98adb0(self->field_58) + 0x58, a1);
}

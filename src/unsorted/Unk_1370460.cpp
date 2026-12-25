// Scope: common
#include <types.h>
struct Unk_1371940_T;
struct Unk_1371ee0_T;
struct Unk_1372480_T;
struct Unk_24ba4e0_Type;
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32&, T0* const&, const u64&);
};
struct Unk_1f34160_Data {
    u32 _0[0x1];
    u8 field_4[0x4];
    u8 field_8[0x4];
    u8 field_c[0x4];
    u8 field_10[0x4];
    u8 field_14[0x4];
    u8 field_18[0x4];
    u8 field_1c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f34160_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1f34160_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f34160_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1f34160_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f34160_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1f34160_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f34160_Data, field_1c, 0x1c);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f34158;
extern u8 Unk_1f3415c;
extern Unk_1f34160_Data Unk_1f34160;

// 0x7101370460
void Unk_1370460(u64 a0) {
    u64 l0;
    l0 = a0 + 0x60;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    r0->Unk_13456e0<Unk_1371940_T>(*reinterpret_cast<u32*>(&Unk_1f34158),
                                   *reinterpret_cast<Unk_1371940_T**>(&l0), 0x67d0);
    l0 = a0 + 0x6830;
    Unk_13471e0_Store* r1 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    r1->Unk_13456e0<Unk_1371ee0_T>(*reinterpret_cast<u32*>(&Unk_1f3415c),
                                   *reinterpret_cast<Unk_1371ee0_T**>(&l0), 0x38);
    l0 = a0 + 0x6868;
    Unk_13471e0_Store* r2 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    r2->Unk_13456e0<Unk_1372480_T>(*reinterpret_cast<u32*>(&Unk_1f34160),
                                   *reinterpret_cast<Unk_1372480_T**>(&l0), 0x132);
    l0 = a0 + 0x699a;
    Unk_13471e0_Store* r3 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    r3->Unk_13456e0<Unk_1372480_T>(*reinterpret_cast<u32*>(Unk_1f34160.field_4),
                                   *reinterpret_cast<Unk_1372480_T**>(&l0), 0x132);
    l0 = a0 + 0x6acc;
    Unk_13471e0_Store* r4 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    r4->Unk_13456e0<Unk_1372480_T>(*reinterpret_cast<u32*>(Unk_1f34160.field_8),
                                   *reinterpret_cast<Unk_1372480_T**>(&l0), 0x132);
    l0 = a0 + 0x6bfe;
    Unk_13471e0_Store* r5 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    r5->Unk_13456e0<Unk_1372480_T>(*reinterpret_cast<u32*>(Unk_1f34160.field_c),
                                   *reinterpret_cast<Unk_1372480_T**>(&l0), 0x132);
    l0 = a0 + 0x6d30;
    Unk_13471e0_Store* r6 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    r6->Unk_13456e0<Unk_1372480_T>(*reinterpret_cast<u32*>(Unk_1f34160.field_10),
                                   *reinterpret_cast<Unk_1372480_T**>(&l0), 0x132);
    l0 = a0 + 0x6e62;
    Unk_13471e0_Store* r7 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    r7->Unk_13456e0<Unk_1372480_T>(*reinterpret_cast<u32*>(Unk_1f34160.field_14),
                                   *reinterpret_cast<Unk_1372480_T**>(&l0), 0x132);
    l0 = a0 + 0x6f94;
    Unk_13471e0_Store* r8 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    r8->Unk_13456e0<Unk_1372480_T>(*reinterpret_cast<u32*>(Unk_1f34160.field_18),
                                   *reinterpret_cast<Unk_1372480_T**>(&l0), 0x132);
    l0 = a0 + 0x70c6;
    Unk_13471e0_Store* r9 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    r9->Unk_13456e0<Unk_1372480_T>(*reinterpret_cast<u32*>(Unk_1f34160.field_1c),
                                   *reinterpret_cast<Unk_1372480_T**>(&l0), 0x132);
}

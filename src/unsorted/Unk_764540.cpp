// Scope: common
#include <types.h>
u32 Unk_773790(void*);
u32 Unk_772a90(void*);
void Unk_780040(u32, u8, u16, u16, u16, u8);
#include <types.h>

struct Unk_770ce0;
struct Unk_77f5f0_Self;
struct Unk_764540_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_764540_Self, field_98, 0x98);
bool Unk_770ce0_check(const Unk_770ce0*);
u32 Unk_771c40(void*);
u32 Unk_771ff0(void*);
u32 Unk_774690(void*);
u8 Unk_77fd10(u32, u32, u32);
u32 Unk_7723b0(void*);
void Unk_76bc60(u32, u16);
u32 Unk_76bc80(u32);
u32 Unk_77fb20(Unk_77f5f0_Self*);
u32 Unk_773790(void*);
u32 Unk_772a90(void*);
u32 Unk_772d10(void*);
void Unk_77fe40(u8, u16, u16, u16, u32);
u32 Unk_773b50(void*);
u32 Unk_772e50(void*);
void Unk_77fec0(u8, u16, u16, u16, u32);
u32 Unk_773c90(void*);
u32 Unk_772f90(void*);
void Unk_77ff40(u8, u16, u16, u16, u32);
u32 Unk_773dd0(void*);
u32 Unk_7730d0(void*);
void Unk_77ffc0(u8, u16, u16, u16, u32);
u32 Unk_773f10(u64);
void Unk_7800c0(u8, u16, u16, u16, u8, u32);
void Unk_780180(u8, u16, u16, u16, u8, u32);
void Unk_780200(u8, u16, u16, u16, u8, u32);
void Unk_7802c0(u8, u16, u16, u16, u8, u32);
void Unk_780340(u8, u16, u16, u16, u8, u32);

// 0x7100764540
void Unk_764540(void* a0) {
    Unk_764540_Self* self = static_cast<Unk_764540_Self*>(a0);
    u32 r7 = Unk_771ff0(self->field_98);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(r1, r2, Unk_7723b0(self->field_98));
    }
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bc60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bc80(0);
    u32 v1;
    if (!(Unk_77fb20(static_cast<Unk_77f5f0_Self*>(self->field_98)) & 1)) {
        v1 = Unk_773790(self->field_98);
    } else {
        v1 = 0x1f;
    }
    u32 r5 = Unk_772a90(self->field_98);
    u32 r6 = Unk_773f10(reinterpret_cast<u64>(self->field_98));
    Unk_780040(r7, static_cast<u8>(v0), static_cast<u16>(r4), static_cast<u16>(v1),
               static_cast<u16>(r5), static_cast<u8>(r6));
}

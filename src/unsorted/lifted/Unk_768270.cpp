// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_768270_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_768270_Self, field_98, 0x98);
u32 Unk_771ff0(void*);
u16 Unk_774690(void*);
void Unk_7683f0(void*, u16, void*);
void Unk_77b2f0(void*, u16);
bool Unk_774b90(void*);
u32 Unk_780620(u32, u16, u8);
bool Unk_774cd0(void*);
void Unk_7791e0(void*, u16);
u32 Unk_780520(u32, u16, u32);
u32 Unk_774550(void*);
void Unk_77b1a0(void*, u32);
void Unk_763a60(void*, bool);

// 0x7100768270
void Unk_768270(void* a0, u16 a1, void* a2) {
    Unk_768270_Self* self = static_cast<Unk_768270_Self*>(a0);
    void* p0 = self->field_98;
    u32 r0 = Unk_771ff0(p0);
    void* p1 = self->field_98;
    if (Unk_774690(p1) == static_cast<u16>(a1)) {
        return;
    }
    Unk_7683f0(self, a1, a2);
    void* p2 = self->field_98;
    Unk_77b2f0(p2, static_cast<u16>(a1));
    void* p3 = self->field_98;
    bool r1 = Unk_774b90(p3);
    void* p4 = self->field_98;
    u32 r2 = Unk_780620(r0, a1, Unk_774cd0(p4) ? 2 : r1);
    void* p5 = self->field_98;
    Unk_7791e0(p5, static_cast<u16>(r2));
    void* p6 = self->field_98;
    u32 r3 = Unk_780520(r0, a1, Unk_774550(p6));
    void* p7 = self->field_98;
    Unk_77b1a0(p7, r3);
    Unk_763a60(self, true);
}

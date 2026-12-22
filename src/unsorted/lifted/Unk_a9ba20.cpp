// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_24446c0_View;
struct Unk_a9ba20_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u8 _5d0[0xbc];
    u32 field_68c;
};
PKMN_OFFSET_ASSERT(Unk_a9ba20_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a9ba20_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_a9ba20_Self, field_68c, 0x68c);
void Unk_a9def0(void*, u32);
void Unk_a9e480(void*, u32);
void Unk_a9e990(void*, u32);
void Unk_a9ebc0(void*, u32);
void* Unk_e840a0(Unk_23f4760*, const char*);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
u64 Unk_14e6510(void*, void*);
void Unk_14e2410(Unk_24446c0_View*);
void* Unk_e83e60(Unk_23f4760*, const u64&);
void Unk_a9da10(void*, u32);

// 0x7100a9ba20
void Unk_a9ba20(void* a0, u64 a1, u32 a2) {
    Unk_a9ba20_Self* self = static_cast<Unk_a9ba20_Self*>(a0);
    u32 v0 = self->field_68c;
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 != 0) {
                return;
            }
            u32 v1 = self->field_5cc;
            switch (v1) {
                case 0:
                    Unk_a9def0(self, static_cast<u64>(a2));
                    return;
                default:
                    return;
                case 1:
                    Unk_a9e480(self, static_cast<u64>(a2));
                    return;
                case 2:
                    Unk_a9e990(self, a2);
                    return;
                case 3:
                    Unk_a9ebc0(self, a2);
                    return;
            }
        }
        if (a2 != 0) {
            if (a2 != 1) {
                return;
            }
            self->field_68c = 0;
            return;
        }
        void* r0 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "marking_panel");
        u64 l1;
        u64 l0;
        l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(r0));
        l1 = Unk_14e6510(r0, &l0);
        Unk_14e2410(static_cast<Unk_24446c0_View*>(
            Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l1)));
        return;
    }
    Unk_a9da10(self, a2);
}

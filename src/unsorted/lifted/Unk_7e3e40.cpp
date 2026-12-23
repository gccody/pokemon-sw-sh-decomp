// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e88d0;
struct Unk_8139d0;
struct Unk_7e3e40_Self {
    u64 _0[0xf];
    u16 field_78;
    u8 _7a[0x56e];
    void* field_5e8;
    u8 _5f0[0x18];
    void* field_608;
};
PKMN_OFFSET_ASSERT(Unk_7e3e40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7e3e40_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7e3e40_Self, field_608, 0x608);
void Unk_8139d0_clearField0(Unk_8139d0*);
void* Unk_7e88d0_getField10(const Unk_7e88d0*);
void Unk_892600(void*, void*, void*, u8, u32);
extern "C" int memcmp(const void*, const void*, unsigned long);

// 0x71007e3e40
u32 Unk_7e3e40(void* a0, u32 a1, void* a2, u32 a3) {
    Unk_7e3e40_Self* self = static_cast<Unk_7e3e40_Self*>(a0);
    Unk_8139d0_clearField0(static_cast<Unk_8139d0*>(
        Unk_7e88d0_getField10(static_cast<const Unk_7e88d0*>(self->field_608))));
    void* l0;
    l0 = nullptr;
    u32 l1;
    l1 = 0;
    u32 v0;
    void* p1;
    u32 v2;
    u32 v3;
    switch (a1) {
        case 1: {
            v0 = 9;
            void* p0 = self->field_5e8;
            u16 v1 = self->field_78;
            p1 = p0;
            v2 = v0;
            v3 = v1;
            Unk_892600(p1, &l0, &l1, static_cast<u8>(v2), v3);
            break;
        }
        case 2: {
            v0 = 0xa;
            void* p2 = self->field_5e8;
            u16 v4 = self->field_78;
            p1 = p2;
            v2 = v0;
            v3 = v4;
            Unk_892600(p1, &l0, &l1, static_cast<u8>(v2), v3);
            break;
        }
        case 3: {
            v0 = 0xb;
            void* p3 = self->field_5e8;
            u16 v5 = self->field_78;
            p1 = p3;
            v2 = v0;
            v3 = v5;
            Unk_892600(p1, &l0, &l1, static_cast<u8>(v2), v3);
            break;
        }
        case 4: {
            void* p4 = self->field_5e8;
            u16 v6 = self->field_78;
            p1 = p4;
            v2 = 7;
            v3 = v6;
            Unk_892600(p1, &l0, &l1, static_cast<u8>(v2), v3);
            break;
        }
        case 5: {
            void* p5 = self->field_5e8;
            u16 v7 = self->field_78;
            p1 = p5;
            v2 = 8;
            v3 = v7;
            Unk_892600(p1, &l0, &l1, static_cast<u8>(v2), v3);
            break;
        }
    }
    if (l1 == a3) {
        s32 r0 = memcmp(static_cast<const void*>(l0), static_cast<const void*>(a2),
                        static_cast<u64>(a3));
        if (r0 == 0) {
            return r0;
        }
    }
    return 1;
}

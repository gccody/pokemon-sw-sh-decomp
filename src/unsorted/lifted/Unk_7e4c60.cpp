// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7ca1c0;
struct Unk_7e37b0_Self;
struct Unk_7e8930;
struct Unk_7fe1d0;
struct Unk_7fe260;
struct Unk_7fe2b0;
struct Unk_8925a0;
struct Unk_7e4c60_Self {
    u64 _0[0xc];
    void* field_60;
    void* field_68;
    u8 _70[0x578];
    void* field_5e8;
    u8 _5f0[0x18];
    void* field_608;
};
PKMN_OFFSET_ASSERT(Unk_7e4c60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e4c60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7e4c60_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7e4c60_Self, field_608, 0x608);
u8 Unk_8925a0_getField84(const Unk_8925a0*);
bool Unk_7e6f90(Unk_7e37b0_Self*);
void* Unk_7e8930_getField170(const Unk_7e8930*);
void Unk_7cba10(void*, void*);
void Unk_7cbb40(Unk_7c2d80_Main*, u32, u32, bool);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
bool Unk_7e7050(void*);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_7fe260_getFieldc8(const Unk_7fe260*);
u32 Unk_890ee0(void*, void*, void*, void*, void*);
void* Unk_7fe2b0_getField168(const Unk_7fe2b0*);

// 0x71007e4c60
void Unk_7e4c60(void* a0, u64, void* a2) {
    Unk_7e4c60_Self* self = static_cast<Unk_7e4c60_Self*>(a0);
    u8* p2_ = static_cast<u8*>(a2);
    void* p0 = self->field_5e8;
    u32 v0;
    void* p4;
    u32 v1;
    u32 v2;
    switch (Unk_8925a0_getField84(static_cast<const Unk_8925a0*>(p0))) {
        case 0: {
            v0 = 0xa;
            break;
        }
        case 1: {
            v0 = 0x18;
            break;
        }
        case 2: {
            v0 = Unk_7e6f90(reinterpret_cast<Unk_7e37b0_Self*>(self)) ? 0xf : 0x12;
            break;
        }
        case 3: {
            v0 = 0xd;
            break;
        }
        default: {
            v0 = 0x2d;
            break;
        }
        case 6: {
            void* p1 = self->field_608;
            void* r0 = Unk_7e8930_getField170(static_cast<const Unk_7e8930*>(p1));
            void* p2 = self->field_60;
            Unk_7cba10(p2, r0);
            v0 = 0x24;
            break;
        }
        case 7: {
            void* p3 = self->field_60;
            p4 = p3;
            v1 = 7;
            v2 = 3;
            Unk_7cbb40(static_cast<Unk_7c2d80_Main*>(p4), v1, v2, false);
            v0 = 0x24;
            break;
        }
        case 4: {
            void* p5 = self->field_60;
            if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(p5)) == 2) {
                v0 = Unk_7e7050(self) ? 0x1f : 0x23;
                break;
            }
            void* p6 = self->field_60;
            void* p7 = self->field_68;
            void* r1 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(p7));
            void* p8 = self->field_68;
            void* r2 = Unk_7fe260_getFieldc8(static_cast<const Unk_7fe260*>(p8));
            void* p9 = self->field_68;
            u32 l0;
            u32 r3 = Unk_890ee0(p6, r1, r2,
                                Unk_7fe2b0_getField168(static_cast<const Unk_7fe2b0*>(p9)), &l0);
            void* p10 = self->field_60;
            u32 v3 = l0;
            p4 = p10;
            v1 = r3;
            v2 = v3;
            Unk_7cbb40(static_cast<Unk_7c2d80_Main*>(p4), v1, v2, false);
            v0 = 0x24;
            break;
        }
    }
    *p2_ = v0;
}

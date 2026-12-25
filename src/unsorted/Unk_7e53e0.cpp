// Scope: common
#include <types.h>
struct Unk_7c2d80_Main;
struct Unk_7ca1c0;
struct Unk_7fe1d0;
struct Unk_7fe260;
struct Unk_7fe2b0;
struct Unk_8925a0;
struct Unk_7e53e0_Self {
    u64 _0[0xc];
    void* field_60;
    void* field_68;
    u8 _70[0x578];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_7e53e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e53e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7e53e0_Self, field_5e8, 0x5e8);
u8 Unk_8925a0_getField84(const Unk_8925a0*);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
bool Unk_7e7050(void*);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_7fe260_getFieldc8(const Unk_7fe260*);
u32 Unk_890ee0(void*, void*, void*, void*, void*);
void* Unk_7fe2b0_getField168(const Unk_7fe2b0*);
void Unk_7cbb40(Unk_7c2d80_Main*, u32, u32, bool);

// 0x71007e53e0
void Unk_7e53e0(void* a0, u64, void* a2) {
    Unk_7e53e0_Self* self = static_cast<Unk_7e53e0_Self*>(a0);
    u8* p2_ = static_cast<u8*>(a2);
    u32 v0;
    switch (Unk_8925a0_getField84(static_cast<const Unk_8925a0*>(self->field_5e8))) {
        case 2: {
            v0 = 0x12;
            break;
        }
        case 3: {
            v0 = 0x16;
            break;
        }
        case 4: {
            if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_60)) == 2) {
                v0 = Unk_7e7050(self) ? 0x1f : 0x23;
                break;
            }
            void* p0 = self->field_60;
            void* r0 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_68));
            void* r1 = Unk_7fe260_getFieldc8(static_cast<const Unk_7fe260*>(self->field_68));
            u32 l0;
            u32 r2 = Unk_890ee0(
                p0, r0, r1, Unk_7fe2b0_getField168(static_cast<const Unk_7fe2b0*>(self->field_68)),
                &l0);
            Unk_7cbb40(static_cast<Unk_7c2d80_Main*>(self->field_60), r2, l0, false);
            v0 = 0x24;
            break;
        }
        default: {
            v0 = 0xa;
            break;
        }
        case 7: {
            Unk_7cbb40(static_cast<Unk_7c2d80_Main*>(self->field_60), 7, 3, false);
            v0 = 0x24;
            break;
        }
        case 5: {
            v0 = 0x2d;
            break;
        }
        case 1: {
            v0 = 0x18;
            break;
        }
    }
    *p2_ = v0;
}

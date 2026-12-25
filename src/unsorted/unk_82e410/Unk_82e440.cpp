// Scope: common
// Unk_23ace98's function (the TU of 0x710082e410-0x710082e6f0): a kind of
// weather or terrain picked at random.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_82ac50;
u32 Unk_82ac50_call(const Unk_82ac50* self);
struct Unk_80e1b0;
void Unk_80e1b0_call(const Unk_80e1b0* self, u32 message, u32 arg2);
struct Unk_80e920_Self;
void Unk_80f410(const Unk_80e920_Self* self, u8 pokeId, u16 message);
u32 Unk_7f7ff0(u32 percent);
void* Unk_82aae0(const Unk_23acc98* self, u8 index);
struct Unk_7ee810;
void* Unk_7ee810_getField278(const Unk_7ee810* self);
struct Unk_7f36f0;
void* Unk_7f36f0_getField0(const Unk_7f36f0* self);
struct Unk_7fc800;
bool Unk_7fc800_check(const Unk_7fc800* self);
u32 Unk_7f7690(u32 count);
void Unk_82e530(void* self, u32 arg1, u32 arg2, u32 arg3);

struct Unk_82e440_Arg {
    u32 field_0;
    u32 field_4;
};

// 0x710082e440
void Unk_82e440(void* a0, void*, void* a2) {
    const Unk_23acc98* self = static_cast<const Unk_23acc98*>(a0);
    const Unk_82e440_Arg& arg = *static_cast<const Unk_82e440_Arg*>(a2);
    if (Unk_82ac50_call(reinterpret_cast<const Unk_82ac50*>(self)) != 2)
        return;
    Unk_80e1b0_call(static_cast<const Unk_80e1b0*>(Unk_23acc98_Field20(self)), 0x18f, arg.field_0);
    Unk_80f410(static_cast<const Unk_80e920_Self*>(Unk_23acc98_Field20(self)), arg.field_0, 0x8b);
    u32 kind;
    if (Unk_7f7ff0(20)) {
        kind = 0;
    } else {
        u32 kinds[7];
        u32 count = 0;
        kinds[count++] = 1;
        kinds[count++] = 2;
        kinds[count++] = 3;
        kinds[count++] = 4;
        kinds[count++] = 5;
        const void* object = Unk_82aae0(self, 4);
        if (Unk_7fc800_check(
                static_cast<const Unk_7fc800*>(Unk_7f36f0_getField0(static_cast<const Unk_7f36f0*>(
                    Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(object)))))))
            kinds[count++] = 6;
        kind = kinds[static_cast<u8>(Unk_7f7690(count))];
    }
    Unk_82e530(a0, arg.field_0, arg.field_4, kind);
}

// Scope: common
// A script command: calls one of five functions by the kind it is given, with a text
// and mostly a value.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

Unk_d0c0_String Unk_13b1210(Unk_66efd0* script, s64 address);
bool Unk_12fa580(void* name, void* object);
bool Unk_12fac60(void* name, void* object);
bool Unk_12fad80(void* name, u32 value, void* object);
bool Unk_12faeb0(void* name, u32 value, void* object);
bool Unk_12fafe0(void* name, u32 value, void* object);

using Unk_13f4d10_Ref = Unk_239a418_Ref<Unk_239a418>;

// They take a name and an object by value, which their declarations here don't say.
static inline void Unk_Call(bool (*call)(void*, void*),
                            const Unk_5cfaf0_Name& name,
                            Unk_13f4d10_Ref object) {
    call(const_cast<Unk_5cfaf0_Name*>(&name), &object);
}
static inline void Unk_Call(bool (*call)(void*, u32, void*),
                            const Unk_5cfaf0_Name& name,
                            u32 value,
                            Unk_13f4d10_Ref object) {
    call(const_cast<Unk_5cfaf0_Name*>(&name), value, &object);
}

// 0x71013f4d10
s64 Unk_13f4d10(Unk_66efd0* self, const Unk_13bd600_Arg* args) {
    Unk_d0c0_String text = Unk_13b1210(self, args[1].i);
    const u32 kind = args[2].i;
    const s64 value = args[3].i;
    switch (kind) {
        case 0:
            Unk_Call(Unk_12fa580, text.Unk_5cfaf0(), Unk_13f4d10_Ref());
            break;
        case 1:
            Unk_Call(Unk_12fac60, text.Unk_5cfaf0(), Unk_13f4d10_Ref());
            break;
        case 2:
            Unk_Call(Unk_12fad80, text.Unk_5cfaf0(), value, Unk_13f4d10_Ref());
            break;
        case 4:
            Unk_Call(Unk_12faeb0, text.Unk_5cfaf0(), value, Unk_13f4d10_Ref());
            break;
        case 3:
            Unk_Call(Unk_12fafe0, text.Unk_5cfaf0(), value, Unk_13f4d10_Ref());
            break;
    }
    return 1;
}

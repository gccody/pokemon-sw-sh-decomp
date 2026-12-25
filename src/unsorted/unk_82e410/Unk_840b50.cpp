// Scope: common
// Unk_23adad8's function (the TU of 0x7100840b20): shows a message, with an
// object's ability before and after it.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_811d90_Self;
struct Unk_7ee6b0;
void Unk_810a90(const Unk_811d90_Self* self, const Unk_7ee6b0* poke);
void Unk_810b00(const Unk_811d90_Self* self, const Unk_7ee6b0* poke);
void Unk_80dd60(void* self, const Unk_23acc98_Message* message);
struct Unk_803e20;
bool Unk_803e20_check(const Unk_803e20* self);

// 0x7100840b50
// NON_MATCHING: the original keeps the test of the object as a value.
void Unk_840b50(Unk_23adad8* self, Unk_23acc98_Result& /*result*/, const Unk_840b50_Arg& arg) {
    const Unk_7ee6b0* poke = nullptr;
    if (arg.field_0 != 0x1f)
        poke = static_cast<const Unk_7ee6b0*>(Unk_23acc98_Object(self, arg.field_0));
    const bool shown = poke != nullptr;
    if (shown && arg.field_1)
        Unk_810a90(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)), poke);
    const Unk_840b50_List& list = arg.field_4;
    Unk_80dd60(Unk_23acc98_Field20(self), reinterpret_cast<const Unk_23acc98_Message*>(&list));
    if (shown && arg.field_1)
        Unk_810b00(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)), poke);
    if (Unk_803e20_check(reinterpret_cast<const Unk_803e20*>(&list)))
        Unk_23acc98_Data(self)->field_34 = 1;
}

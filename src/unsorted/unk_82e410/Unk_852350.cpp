// Scope: common
// Gives the Pokemon that Unk_82abe0 passes, by id, to the handler Unk_852610.
// Placeholder names.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee6b0;
struct Unk_828b60;
struct Unk_23acc98_Result;
class Unk_23ae4c0;
u32 Unk_82abe0(const Unk_23acc98* self, const Unk_7ee6b0* poke);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);

// Pokemon ids: how many, then the ids.
struct Unk_852610_Arg {
    u8 field_0;
    u8 field_1[5];
};
void Unk_852610(Unk_23ae4c0* self, Unk_23acc98_Result& result, const Unk_852610_Arg& arg);
struct Unk_852350_Result {
    u8 _0[8];
};

// 0x7100852350
void Unk_852350(void* a0) {
    Unk_852610_Arg arg = {};
    u64 main = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    u64 order = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
    void* object;
    Unk_804200_Iterator it;
    Unk_804200(&it, reinterpret_cast<void*>(main), reinterpret_cast<void*>(order));
    while (Unk_804480(&it, &object)) {
        u8 found =
            Unk_82abe0(static_cast<const Unk_23acc98*>(a0), static_cast<const Unk_7ee6b0*>(object));
        if (found == 0) {
            arg.field_1[arg.field_0] =
                Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object));
            arg.field_0++;
        }
    }
    auto* holder = reinterpret_cast<const Unk_828b60*>(
        Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)));
    Unk_852350_Result result;
    Unk_852610(reinterpret_cast<Unk_23ae4c0*>(Unk_828b60_getFieldec0(holder)),
               reinterpret_cast<Unk_23acc98_Result&>(result), arg);
}

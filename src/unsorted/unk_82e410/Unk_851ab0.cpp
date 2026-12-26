// Scope: common
// Starts what a battler does in its turn (once): checks who is still there and
// what holds it, then carries it out (0x7100851db0). Placeholder names.
#include "unsorted/unk_82e410/Sections.h"

struct Unk_82d7e0_Arg;
struct Unk_7c56e0;
struct Unk_810be0_Self;
struct Unk_851db0_Arg;
bool Unk_7c56e0_check(const Unk_7c56e0* self, u32 flag);
u32 Unk_7cab80(const Unk_7c2d80_Main* self);
void Unk_80f730(const Unk_80e920_Self* self, const Unk_7ee6b0* poke, u32 arg2);
void Unk_80f880(void* self, const Unk_7ee6b0* poke, u32 arg2, u8 arg3);
u8 Unk_7f0ba0(const Unk_7ee6b0* self, u32 index);
void Unk_7f1400(u64 object, u32 arg1);
void Unk_810fb0(Unk_810be0_Self* self, u8 pokeId, bool flag, const Unk_23acc98_Message* message);
void Unk_82e440(void*, void*, void*);
void Unk_852050(void*, void*, void*);
void Unk_851d30(void*);
void Unk_807810(Unk_804630_Flow* self, const Unk_82d7e0_Arg* arg);
void Unk_807910(Unk_804630_Flow* self, const Unk_82d7e0_Arg* arg);
void Unk_8078a0(Unk_804630_Flow* self, const Unk_7ee6b0* poke, u32 kind);
void Unk_851db0(Unk_23acc98* self, const Unk_851db0_Arg& arg);

struct Unk_851ab0_Action {
    Unk_7ee6b0* field_0;
    u32 field_8;
    u8 _c[0x18];
    u32 field_24;
    u8 field_28;
    u8 _29[3];
    bool field_2c;
    u8 _2d[3];
    Unk_23acc98_Message field_30;
    u8 _54[4];
    u8 field_58;
    u8 field_59;
};
PKMN_OFFSET_ASSERT(Unk_851ab0_Action, field_59, 0x59);

struct Unk_82e440_Arg {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_82e440_Arg, field_4, 0x4);

struct Unk_852050_Arg {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_852050_Arg, field_0, 0x0);

struct Unk_851ab0_Arg {
    Unk_851ab0_Action* field_0;
};
PKMN_OFFSET_ASSERT(Unk_851ab0_Arg, field_0, 0x0);

inline void Unk_851ab0_Start(Unk_23acc98* self, const Unk_7ee6b0* poke) {
    Unk_852050_Arg block;
    Unk_23acc98_Result out;
    block.field_0 = Unk_7ee6b0_getField7d(poke);
    Unk_852050(Unk_7e0080_Get1640(Unk_23acc98_Holder(self)), &out, &block);
}

// 0x7100851ab0
void Unk_851ab0(void* a0, void*, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_851ab0_Arg& arg = *static_cast<const Unk_851ab0_Arg*>(a2);
    if (arg.field_0->field_59 != 0)
        return;
    arg.field_0->field_59 = 1;
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(Unk_23acc98_Field8(self)), 0x4000) &&
        static_cast<u8>(Unk_82abe0(self, arg.field_0->field_0)) == 1) {
        Unk_851d30(self);
        return;
    }
    switch (arg.field_0->field_8) {
        case 7:
            Unk_82e440_Arg block;
            Unk_23acc98_Result out;
            block.field_0 = arg.field_0->field_58;
            block.field_4 = arg.field_0->field_24;
            Unk_82e440(Unk_7e0080_Get4a0(Unk_23acc98_Holder(self)), &out, &block);
            return;
        default:
            if (arg.field_0->field_0 == nullptr || Unk_7ef2b0_call(arg.field_0->field_0))
                return;
            if (!Unk_803560(Unk_7fe250_getFielda8(
                                static_cast<const Unk_7fe250*>(Unk_23acc98_Field10(self))),
                            Unk_7ee6b0_getField7d(arg.field_0->field_0)))
                return;
            {
                Unk_851ab0_Action* action = arg.field_0;
                if (Unk_7ef4c0(action->field_0, 0x22) &&
                    (action->field_8 != 4 || Unk_7cab80(Unk_Main(self)) != 2)) {
                    action = arg.field_0;
                    if (Unk_7f0ba0(action->field_0, 3) != 0)
                        Unk_80f880(Unk_23acc98_Field20(self), action->field_0, 3, 0);
                    Unk_807910(Unk_Rules(self), reinterpret_cast<const Unk_82d7e0_Arg*>(action));
                    return;
                }
            }
            Unk_851ab0_Start(self, arg.field_0->field_0);
            if (arg.field_0->field_28 & 0x18) {
                Unk_851ab0_Action* action = arg.field_0;
                Unk_810be0_Self* view = static_cast<Unk_810be0_Self*>(Unk_23acc98_Field20(self));
                Unk_810fb0(view, Unk_7ee6b0_getField7d(action->field_0), action->field_2c,
                           &action->field_30);
            }
            const Unk_82d7e0_Arg* a = reinterpret_cast<const Unk_82d7e0_Arg*>(arg.field_0);
            Unk_807810(Unk_Rules(self), a);
            Unk_7f1400(reinterpret_cast<u64>(arg.field_0->field_0), 0);
            Unk_851db0(self, *reinterpret_cast<const Unk_851db0_Arg*>(arg.field_0));
            if (arg.field_0->field_8 == 1 || arg.field_0->field_8 == 2) {
                Unk_7f1400(reinterpret_cast<u64>(arg.field_0->field_0), 1);
                Unk_80f730(Unk_View(self), arg.field_0->field_0, 0);
            }
            if (!Unk_82b7b0_check(static_cast<const Unk_82b7b0*>(Unk_82b500_getField28(
                                      static_cast<const Unk_82b500*>(Unk_23acc98_Field40(self)))),
                                  5)) {
                Unk_851ab0_Action* action = arg.field_0;
                Unk_8078a0(Unk_Rules(self), action->field_0, action->field_8);
            }
    }
}

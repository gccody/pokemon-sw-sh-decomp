// Scope: common
//
// Unk_23fb720 (src/unsorted/Unk_f15bd0.h), the state that shows what a party's experience did:
// gives the experience, runs the gauges, says which Pokemon gained a level and asks about the
// move it wants to learn. Its destructor, vf_type and slots 8 and 9.
// vf_type is its key function: its vtable, type getter and destructor thunks
// are emitted here.
#include "unsorted/Unk_f15bd0.h"

#include <algorithm>

// The callables' functions, of this file in the original.
struct Unk_23fb720_Invoker;
struct Unk_f165e0;
struct Unk_f165f0;
struct Unk_f16650;
struct Unk_f16660;
struct Unk_f166c0;
struct Unk_f166d0;
struct Unk_f16730;
struct Unk_f16740;
struct Unk_f16830;
struct Unk_f16840;
struct Unk_f16970;
struct Unk_f16980;
struct Unk_f16aa0;
struct Unk_f16aa0_arg1;
struct Unk_f16ab0;
struct Unk_f16ab0_arg1;
struct Unk_f16ac0;
struct Unk_f16ae0;
struct Unk_f16ae0_arg1;
struct Unk_f16af0;
struct Unk_f16af0_arg1;
struct Unk_f16b00;
struct Unk_f16b20;
struct Unk_f16b20_arg1;
struct Unk_f16b30;
struct Unk_f16b30_arg1;
struct Unk_f16c20;
struct Unk_f16c30;
struct Unk_f16c40;
struct Unk_f16c60;
struct Unk_f16c60_arg1;
struct Unk_f16c70;
struct Unk_f16c70_arg1;
struct Unk_f16d70;
struct Unk_f16d80;
struct Unk_f16d90;
struct Unk_f16db0;
struct Unk_f16db0_arg1;
struct Unk_f16dc0;
struct Unk_f16dc0_arg1;
struct Unk_f16eb0;
struct Unk_f16ec0;
struct Unk_f16ed0;
struct Unk_f16ef0;
struct Unk_f16ef0_arg1;
struct Unk_f16f00;
struct Unk_f16f00_arg1;
struct Unk_23fb720_Move;
#pragma GCC visibility push(hidden)
void Unk_f16850(Unk_23fb720_Move* self, const u32* answer);
void Unk_f16580(Unk_23fb720_Invoker*);
void Unk_f165d0_update();
void Unk_f165e0_set(const Unk_f165e0*, Unk_f165e0*);
void Unk_f165f0_set(const Unk_f165f0*, Unk_f165f0*);
void Unk_f16600(Unk_23fb720_Invoker*);
void Unk_f16640_update();
void Unk_f16650_set(const Unk_f16650*, Unk_f16650*);
void Unk_f16660_set(const Unk_f16660*, Unk_f16660*);
void Unk_f16670(Unk_23fb720_Invoker*);
void Unk_f166b0_update();
void Unk_f166c0_set(const Unk_f166c0*, Unk_f166c0*);
void Unk_f166d0_set(const Unk_f166d0*, Unk_f166d0*);
void Unk_f166e0(Unk_23fb720_Invoker*);
void Unk_f16720_update();
void Unk_f16730_set(const Unk_f16730*, Unk_f16730*);
void Unk_f16740_set(const Unk_f16740*, Unk_f16740*);
void Unk_f16750(void*);
void Unk_f16820_update();
void Unk_f16830_set(const Unk_f16830*, Unk_f16830*);
void Unk_f16840_set(const Unk_f16840*, Unk_f16840*);
void Unk_f16960_update();
void Unk_f16970_set(const Unk_f16970*, Unk_f16970*);
void Unk_f16980_set(const Unk_f16980*, Unk_f16980*);
void Unk_f16990(void*);
void Unk_f16a90_update();
void Unk_f16aa0_set(const Unk_f16aa0*, Unk_f16aa0_arg1*);
void Unk_f16ab0_set(const Unk_f16ab0*, Unk_f16ab0_arg1*);
void Unk_f16ac0_set(const Unk_f16ac0*);
void Unk_f16ad0_update();
void Unk_f16ae0_set(const Unk_f16ae0*, Unk_f16ae0_arg1*);
void Unk_f16af0_set(const Unk_f16af0*, Unk_f16af0_arg1*);
void Unk_f16b00_set(const Unk_f16b00*);
void Unk_f16b10_update();
void Unk_f16b20_set(const Unk_f16b20*, Unk_f16b20_arg1*);
void Unk_f16b30_set(const Unk_f16b30*, Unk_f16b30_arg1*);
void Unk_f16b40(void*);
void Unk_f16c10_update();
void Unk_f16c20_set(const Unk_f16c20*, Unk_f16c20*);
void Unk_f16c30_set(const Unk_f16c30*, Unk_f16c30*);
void Unk_f16c40_set(const Unk_f16c40*);
void Unk_f16c50_update();
void Unk_f16c60_set(const Unk_f16c60*, Unk_f16c60_arg1*);
void Unk_f16c70_set(const Unk_f16c70*, Unk_f16c70_arg1*);
void Unk_f16c80(void*);
void Unk_f16d60_update();
void Unk_f16d70_set(const Unk_f16d70*, Unk_f16d70*);
void Unk_f16d80_set(const Unk_f16d80*, Unk_f16d80*);
void Unk_f16d90_set(const Unk_f16d90*);
void Unk_f16da0_update();
void Unk_f16db0_set(const Unk_f16db0*, Unk_f16db0_arg1*);
void Unk_f16dc0_set(const Unk_f16dc0*, Unk_f16dc0_arg1*);
void Unk_f16dd0(void*);
void Unk_f16ea0_update();
void Unk_f16eb0_set(const Unk_f16eb0*, Unk_f16eb0*);
void Unk_f16ec0_set(const Unk_f16ec0*, Unk_f16ec0*);
void Unk_f16ed0_set(const Unk_f16ed0*);
void Unk_f16ee0_update();
void Unk_f16ef0_set(const Unk_f16ef0*, Unk_f16ef0_arg1*);
void Unk_f16f00_set(const Unk_f16f00*, Unk_f16f00_arg1*);
#pragma GCC visibility pop

// The storage of the callables that capture more than the state.
struct Unk_23fb720_Move {
    Unk_23fb720* field_0;
    u32 field_8;
};
struct Unk_23fb720_Moves {
    Unk_23fb720* field_0;
    u32 field_8;
    u32 field_c;
};
struct Unk_23fb720_States {
    Unk_23fb720* field_0;
    Unk_23fb720* field_8;
};

// A Pokemon's level, a parameter, a parameter's points (and setting them),
// and giving it experience.
u32 Unk_764b40(Unk_239a418* pokemon);
u32 Unk_765180(u64 pokemon, u32 kind);
u32 Unk_764c30(u64 pokemon, u32 kind);
void Unk_764df0(void* pokemon, u32 kind, u32 points);
void Unk_7658b0(void* pokemon, u32 experience);
void Unk_12f6970(void* pokemon, s32 value);
// The view's.
struct Unk_f0ffd0;
void Unk_f0f570(void* view, bool visible);
void Unk_f0ffd0_call(Unk_f0ffd0* view);
void Unk_f102a0(void* view);
void Unk_f10410(void* view);
bool Unk_f10450(void* view);
void Unk_f10670(void* view, void* values);
void Unk_f10bd0(void* view, void* values);
void Unk_f11160(void* view);
// The plates'.
void Unk_f122f0(void* plate, u32 experience);
void Unk_f12ee0(void* plate);
void Unk_f13100(void* plate);
u32 Unk_f13320(void* plate);
void Unk_f133b0(void* plate);
// The next move to learn.
u32 Unk_f15960(void* state, void* move);
void Unk_f15ae0(void* state);
// The order the points are added in.
extern const u32 Unk_1f27194[6];

// 0x7100767950: whether the item's +0x128 is in the given state.
bool Unk_767950(void* self, u32 state);
// 0x71007847d0
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
// 0x7100eb8a30
void Unk_eb8a30(void* self, u32 value);
// 0x7100f0d3f0, 0x7100f0d380, 0x7100f0d460: fill in the texts of a message's
// view, without choices and with two.
void Unk_f0d3f0(void* self, void* params, const u64* text, bool first);
void Unk_f0d380(void* self, void* params, const u64* text, bool first);
void Unk_f0d460(void* self,
                void* params,
                void* choices,
                const u64* text,
                const u64* yes,
                const u64* no,
                bool first,
                bool arg7);
// 0x7100f13480, not decompiled yet.
void Unk_f13480(Unk_23fb720_Item* item);

inline u32 Unk_23fb720::Unk_Count() const {
    return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(field_98->field_40));
}

// 0x7100f15ff0, 0x7100f16060 (D0), thunks 0x7100f160e0/0x7100f16160 (+0x48)
// and 0x7100f16200/0x7100f16280 (+0x50)
Unk_23fb720::~Unk_23fb720() {}

// 0x7100f160d0
// 0x7100f161e0
// 0x7100f161f0
const Unk_239a418_Type* Unk_23fb720::vf_type() {
    return Unk_GetType();
}

// 0x7100f15fb0
void Unk_23fb720::vf9() {
    if (field_a5) {
        Unk_eb8a30(field_88, 1);
        field_a5 = false;
    }
}

// 0x7100f15ed0: when an item that isn't in state 2 has its +0x15c set, runs
// 0x7100f13480 on every item that isn't.
void Unk_23fb720::Unk_f15ed0() {
    s32 count = Unk_Count();
    bool done = true;
    for (s32 i = 0; i < count; i++) {
        Unk_23fb720_Item* item = field_78->field_698[i];
        if (!Unk_767950(item->field_128, 2))
            done &= item->field_15c == 0;
    }
    if (done)
        return;
    for (u32 i = 0; i < Unk_Count(); i++) {
        Unk_23fb720_Item* item = field_78->field_698[i];
        if (!Unk_767950(item->field_128, 2))
            Unk_f13480(item);
    }
}

inline bool Unk_23fb720::Unk_Next() {
    for (;;) {
        Unk_23fb720_Progress* progress = field_1d8;
        u64 next = progress->field_158 + 1;
        if (static_cast<u32>(next) >=
            Unk_7847d0_getField88(reinterpret_cast<Unk_7847d0*>(field_98->field_40)))
            return false;
        field_1d8->field_158 = next;
        Unk_23fb720_Item* item = field_78->field_698[static_cast<u32>(next)];
        s32 gain = progress->field_8.field_18[next];
        bool egg = Unk_767950(item->field_128, 2);
        if (gain > 0 && !egg) {
            field_1d8->field_160 =
                Unk_764b40(field_98->field_40->vf10(field_1d8->field_158)) - gain + 1;
            field_1d8->field_164 = 0;
            return true;
        }
    }
}

inline void Unk_ShowGained(Unk_23fb720_Owner* view, const Unk_23fb720_Values& gained) {
    Unk_f10bd0(view, const_cast<Unk_23fb720_Values*>(&gained));
}

// Lets go of what a callable holds, then holds a state's.
template <class A, class B, class C, class D>
inline void Unk_SetFirst(Unk_23fb720_Callable& to,
                         const Unk_23fb720_States& captured,
                         A invoke,
                         B manager,
                         C copy,
                         D move) {
    to.Unk_Take(captured, invoke, manager, copy, move);
}

// 0x7100f14580
// NON_MATCHING: when the owner's callable takes the state, the original stores its four functions
// through the callable's own address (kept from before the old one is let go of); here they're
// stored at offsets from the owner. Everything else is the same.
u32 Unk_23fb720::vf8() {
    Unk_f11160(field_78);
    switch (field_90) {
        case 0: {
            Unk_23fb720_Setup setup;
            if (field_98->field_4c == 1)
                setup.field_100 = 0x5c00d3b755257d38;
            else if (field_98->field_4c == 0)
                setup.field_100 = 0x5c00d9b75525876a;
            setup.field_118 = 0;
            setup.field_80.Unk_Hold(setup.field_80.field_20, this, Unk_f16b00_set,
                                    Unk_f16b10_update, Unk_f16b20_set, Unk_f16b30_set);
            Unk_f15bd0(setup);
            break;
        }
        case 1:
            Unk_f14fb0();
            if (!field_a4) {
                field_90 = 0xd;
                break;
            }
            Unk_f156b0();
            if (field_a0 == 0) {
                field_90 = 2;
                break;
            }
            Unk_SetFirst(field_78->field_5f0, Unk_23fb720_States{this, this}, Unk_f16580,
                         Unk_f165d0_update, Unk_f165e0_set, Unk_f165f0_set);
            field_90 = 0xc;
            break;
        case 2: {
            s32 count = Unk_Count();
            bool done = true;
            for (s32 i = 0; i < count; i++) {
                Unk_23fb720_Item* item = field_78->field_698[i];
                if (!Unk_767950(item->field_128, 2))
                    done &= item->field_15c == 0;
            }
            if (!done)
                break;
            if (field_80) {
                Unk_1502120("Stop_UI_common_lv_gauge_up");
                field_80 = false;
            }
            if (!Unk_Next()) {
                field_90 = 0xb;
                break;
            }
            field_90 = 3;
            break;
        }
        case 3: {
            Unk_Say(
                0x5c00d8b7552585b7,
                Unk_Of(this, Unk_f16990, Unk_f16a90_update, Unk_f16aa0_set, Unk_f16ab0_set),
                Unk_Of(this, Unk_f16ac0_set, Unk_f16ad0_update, Unk_f16ae0_set, Unk_f16af0_set));
            Unk_f12ee0(field_78->field_698[static_cast<u32>(field_1d8->field_158)]);
            break;
        }
        case 4: {
            Unk_23fb720_Gains& gains = field_1d8->field_8;
            s32 index = field_1d8->field_158;
            Unk_f10670(field_78, &gains.field_30[index]);
            Unk_ShowGained(field_78, gains.field_c0[index] - gains.field_30[index]);
            Unk_f102a0(field_78);
            field_90 = 5;
            break;
        }
        case 5:
            if (Unk_f10450(field_78))
                break;
            Unk_SetFirst(field_78->field_5f0, Unk_23fb720_States{this, this}, Unk_f16600,
                         Unk_f16640_update, Unk_f16650_set, Unk_f16660_set);
            field_90 = 0xc;
            break;
        case 6:
            Unk_f10410(field_78);
            field_90 = 7;
            break;
        case 7: {
            if (Unk_f10450(field_78))
                break;
            Unk_f10670(field_78, &field_1d8->field_8.field_c0[field_1d8->field_158]);
            Unk_1502120(Unk_5cfad0_Literal("Play_UI_common_lv_up_parameter").Unk_5cfad0());
            Unk_SetFirst(field_78->field_5f0, Unk_23fb720_States{this, this}, Unk_f16670,
                         Unk_f166b0_update, Unk_f166c0_set, Unk_f166d0_set);
            field_90 = 0xc;
            break;
        }
        case 8:
            switch (Unk_f15960(this, &field_1d8->field_15c)) {
                case 0:
                    Unk_f13100(field_78->field_698[static_cast<u32>(field_1d8->field_158)]);
                    if (!Unk_Next()) {
                        Unk_f0f570(field_78, true);
                        field_90 = 0xd;
                        break;
                    }
                    Unk_f0f570(field_78, false);
                    field_90 = 3;
                    break;
                case 1: {
                    Unk_f0f570(field_78, true);
                    u32 move = field_1d8->field_15c;
                    Unk_Ask(0x5c00d6b755258251, 0xb26685bef08f14df, 0xb26686bef08f1692,
                            Unk_Of(Unk_23fb720_Move{this, move}, Unk_f16750, Unk_f16820_update,
                                   Unk_f16830_set, Unk_f16840_set),
                            Unk_Of(Unk_23fb720_Move{this, move}, Unk_f16850, Unk_f16960_update,
                                   Unk_f16970_set, Unk_f16980_set));
                    break;
                }
                case 2: {
                    Unk_f0f570(field_78, true);
                    u32 move = field_1d8->field_15c;
                    Unk_Say(0x5c00d7b755258404,
                            Unk_Of(Unk_23fb720_Move{this, move}, Unk_f16b40, Unk_f16c10_update,
                                   Unk_f16c20_set, Unk_f16c30_set),
                            Unk_Of(this, Unk_f16c40_set, Unk_f16c50_update, Unk_f16c60_set,
                                   Unk_f16c70_set));
                    break;
                }
            }
            break;
        case 9:
            Unk_f0ffd0_call(reinterpret_cast<Unk_f0ffd0*>(field_78));
            field_90 = 0xc;
            break;
        case 0xa:
            if (field_1d8->field_168) {
                u32 forgot = field_1d8->field_16c;
                u32 move = field_1d8->field_15c;
                Unk_Say(0x5c00d5b75525809e,
                        Unk_Of(Unk_23fb720_Moves{this, forgot, move}, Unk_f16c80, Unk_f16d60_update,
                               Unk_f16d70_set, Unk_f16d80_set),
                        Unk_Of(this, Unk_f16d90_set, Unk_f16da0_update, Unk_f16db0_set,
                               Unk_f16dc0_set));
            } else {
                u32 move = field_1d8->field_15c;
                Unk_Say(0x5c00d4b755257eeb,
                        Unk_Of(Unk_23fb720_Move{this, move}, Unk_f16dd0, Unk_f16ea0_update,
                               Unk_f16eb0_set, Unk_f16ec0_set),
                        Unk_Of(this, Unk_f16ed0_set, Unk_f16ee0_update, Unk_f16ef0_set,
                               Unk_f16f00_set));
            }
            break;
        case 0xb:
            Unk_SetFirst(field_78->field_5f0, Unk_23fb720_States{this, this}, Unk_f166e0,
                         Unk_f16720_update, Unk_f16730_set, Unk_f16740_set);
            field_90 = 0xc;
            break;
        case 0xc:
            break;
        case 0xd:
            Unk_f0ffd0_call(reinterpret_cast<Unk_f0ffd0*>(field_78));
            field_1d8->field_4 = true;
            field_90 = 0xc;
            break;
    }
    Unk_f15ae0(this);
    return field_78->field_5cb;
}

inline void Unk_ReadValues(Unk_239a418* pokemon, Unk_23fb720_Values& values) {
    for (u32 i = 0; i < 6; i++)
        values.field_0[i] = Unk_765180(reinterpret_cast<u64>(pokemon), i);
}

// 0x7100f14fb0
void Unk_23fb720::Unk_f14fb0() {
    Unk_23fb720_Gains gains = {};
    Unk_23fb720_Marks* marks =
        Unk_DynamicCast<Unk_23fb720_Frame>(Unk_HandleObject(field_60))->field_718;
    for (u32 i = 0; i < Unk_Count(); i++) {
        Unk_239a418* pokemon = field_98->field_40->vf10(i);
        if (Unk_767950(pokemon, 2))
            continue;
        Unk_ReadValues(pokemon, gains.field_30[i]);
        for (u32 k = 0; k < 6; k++) {
            u32 kind = Unk_1f27194[k];
            u32 points = Unk_Points(i, kind);
            Unk_764df0(pokemon, kind, Unk_764c30(reinterpret_cast<u64>(pokemon), kind) + points);
        }
        if (field_98->field_0[i] != 0) {
            u32 level = Unk_764b40(pokemon);
            Unk_7658b0(pokemon, field_98->field_0[i]);
            s32 gain = Unk_764b40(pokemon) - level;
            gains.field_18[i] = gain;
            if (marks && gain > 0)
                marks->field_1[i] = 1;
            for (s32 k = 0; k < gain; k++)
                Unk_12f6970(pokemon, 0);
        }
        Unk_ReadValues(pokemon, gains.field_c0[i]);
    }
    field_1d8->field_8 = gains;
}

// 0x7100f156b0
void Unk_23fb720::Unk_f156b0() {
    if (field_a0 == 0)
        return;
    u32 most = 0;
    u32 least = 100;
    for (u32 i = 0; i < Unk_Count(); i++) {
        Unk_23fb720_Item* item = field_78->field_698[i];
        if (Unk_767950(item->field_128, 2))
            continue;
        u32 gain = field_1d8->field_8.field_18[i];
        if (gain != 0) {
            least = std::min(least, 100 - item->field_148);
            most = std::max(most, gain);
        }
    }
    Unk_23fb720_Item* last = nullptr;
    u32 gauge = 0;
    for (u32 i = 0; i < Unk_Count(); i++) {
        Unk_23fb720_Item* item = field_78->field_698[i];
        if (Unk_767950(item->field_128, 2))
            continue;
        if (field_1d8->field_8.field_18[i] == most) {
            u32 value = Unk_f13320(item);
            if (value >= gauge) {
                gauge = value;
                last = item;
            }
        }
    }
    if (last)
        last->field_168 = true;
    f32 rate = least / 100.0f;
    u32 frames = rate * 45.0f + (1.0f - rate) * 8.0f;
    if (frames <= 1)
        frames = 1;
    bool started = false;
    for (u32 i = 0; i < Unk_Count(); i++) {
        Unk_23fb720_Item* item = field_78->field_698[i];
        if (Unk_767950(item->field_128, 2))
            continue;
        if (field_1d8->field_8.field_18[i] > 0)
            item->field_16c = frames;
        else if (Unk_764b40(item->field_128) == 100)
            item->field_16c = 1;
        Unk_f133b0(item);
        if (Unk_764b40(item->field_128) != 100 || field_1d8->field_8.field_18[i] != 0) {
            Unk_f122f0(item, field_98->field_0[i]);
            started = true;
        }
    }
    if (started && field_a0 != 0) {
        Unk_1502120("Play_UI_common_lv_gauge_up");
        field_80 = true;
    }
}

inline void Unk_23fb720::Unk_Show(const u64& text) {
    Unk_eb8930_Params params;
    Unk_f0d3f0(Unk_DynamicCast<Unk_23fb1d0>(Unk_HandleObject(field_68)), &params, &text, !field_a5);
    field_88->Unk_eb8930(params);
    field_a5 = true;
}

inline void Unk_23fb720::Unk_ShowMore(const u64& text) {
    Unk_eb8930_Params params;
    Unk_f0d380(Unk_DynamicCast<Unk_23fb1d0>(Unk_HandleObject(field_68)), &params, &text, !field_a5);
    field_88->Unk_eb8930(params);
    field_a5 = true;
}

inline void Unk_23fb720::Unk_ShowChoices(const u64& text, const u64& yes, const u64& no) {
    Unk_eb8930_Params params;
    Unk_eb8ec0_Params choices;
    Unk_f0d460(Unk_DynamicCast<Unk_23fb1d0>(Unk_HandleObject(field_68)), &params, &choices, &text,
               &yes, &no, !field_a5, false);
    field_88->vf17(params, choices);
    field_a5 = true;
}

// 0x7100f15bd0
void Unk_23fb720::Unk_f15bd0(Unk_23fb720_Setup& setup) {
    field_b0 = setup;
    setup.field_0();
    switch (setup.field_118) {
        case 0:
            Unk_Show(setup.field_100);
            break;
        case 1:
            Unk_ShowMore(setup.field_100);
            break;
        case 2:
            Unk_ShowChoices(setup.field_100, setup.field_108, setup.field_110);
            break;
    }
    Unk_ViewE807f0(field_88, false);
    field_1d0 = 1;
    field_90 = 0xc;
}

// 0x7100f16850: the answer to whether to learn the move.
void Unk_f16850(Unk_23fb720_Move* self, const u32* answer) {
    Unk_23fb720* state = self->field_0;
    switch (*answer) {
        case 1:
            state->field_90 = 9;
            break;
        case 2: {
            state->Unk_Say(
                0x5c00d4b755257eeb,
                Unk_Of(Unk_23fb720_Move{state, self->field_8}, Unk_f16dd0, Unk_f16ea0_update,
                       Unk_f16eb0_set, Unk_f16ec0_set),
                Unk_Of(state, Unk_f16ed0_set, Unk_f16ee0_update, Unk_f16ef0_set, Unk_f16f00_set));
            break;
        }
    }
}

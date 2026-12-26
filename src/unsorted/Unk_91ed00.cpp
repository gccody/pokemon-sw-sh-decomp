// Scope: common
// The battle's bag: the view of its pockets takes its files, its panes and
// the two nodes that turn the pages. Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_91ed00.h"

// What the nodes call (src/unsorted/leaf): with the view.
struct Unk_91ff50;
struct Unk_91ff70;
struct Unk_91ff70_arg1;
struct Unk_91ff80;
struct Unk_91ff80_arg1;
struct Unk_91ff90;
struct Unk_91ffb0;
struct Unk_91ffb0_arg1;
struct Unk_91ffc0;
struct Unk_91ffc0_arg1;
void Unk_91ff50_call(const Unk_91ff50* self) __attribute__((visibility("hidden")));
void Unk_91ff60_update() __attribute__((visibility("hidden")));
void Unk_91ff70_set(const Unk_91ff70* self, Unk_91ff70_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_91ff80_set(const Unk_91ff80* self, Unk_91ff80_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_91ff90_call(const Unk_91ff90* self) __attribute__((visibility("hidden")));
void Unk_91ffa0_update() __attribute__((visibility("hidden")));
void Unk_91ffb0_set(const Unk_91ffb0* self, Unk_91ffb0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_91ffc0_set(const Unk_91ffc0* self, Unk_91ffc0_arg1* value)
    __attribute__((visibility("hidden")));

struct Unk_91ed00_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x50];
    Unk_91ed00_Files* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x208];
    Unk_24450e8_Panes* field_4c0;
    u8 _4c8[0x20];
    void* field_4e8;
    u8 _4f0[0xe8];
    Unk_239a418* field_5d8;
    Unk_239a418* field_5e0;
    Unk_239a418_Ref<Unk_23a0e68> field_5e8;
    u8 _5f0[0x8];
    void* field_5f8;
    u8 _600[0x10];
    void* field_610;
    void* field_618;
    Unk_24450e8* field_620;
    Unk_24450e8* field_628;
};
PKMN_OFFSET_ASSERT(Unk_91ed00_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_91ed00_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_91ed00_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_91ed00_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_91ed00_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_91ed00_Self, field_628, 0x628);

static inline void* Unk_91ed00_Pane(Unk_91ed00_Self* self, const u64& key) {
    return Unk_14aad40(static_cast<Unk_14aaec0_Parts*>(self->field_2b0), key);
}

// 0x710091ed00
void Unk_91ed00(Unk_91ed00_Self* self) {
    static const u64 bar = 0xc0cab768e3a2aa51;
    static const u64 label = 0x5d349a37434660e4;
    static const u64 picture = 0x45945a38ae1a2ff7;
    Unk_239a418_Allocator* allocator = self->field_8;
    Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(self->field_100);
    {
        Unk_e7ea90_Self* files = self->field_60->field_b0;
        const Unk_5cfaf0_Name app("common/btl_app.dat");
        const Unk_5cfaf0_Name info("common/iteminfo.dat");
        self->field_5d8 =
            Unk_239a418_Ref<Unk_239a418>(Unk_e7ea90(files, app, 10).Get()->field_60.Get()).Get();
        self->field_5e0 =
            Unk_239a418_Ref<Unk_239a418>(Unk_e7ea90(files, info, 10).Get()->field_60.Get()).Get();
        self->field_5e8 =
            Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(allocator, 0x200u));
    }
    Unk_91ed00_Button* left = static_cast<Unk_91ed00_Button*>(Unk_e83fe0(view, 0x503657c169b96f68));
    Unk_91ed00_Button* right =
        static_cast<Unk_91ed00_Button*>(Unk_e83fe0(view, 0xfc65d3908de40e72));
    left->field_f8 = 0x1000000000000;
    right->field_f8 = 0x2000000000000;
    right->Unk_Set(Unk_901440_call(0xb));
    self->field_5f8 = Unk_e84190(view, bar);
    Unk_8f19b0(view, 0xbdd668359f574921, Unk_239a418_Ref<Unk_239a418>(self->field_5d8), label, 10);
    {
        Unk_239a418_Ref<Unk_2444570> root = self->field_4c0->field_58;
        self->field_620 = Unk_91ed00_Append(root.m_ptr, allocator, 0xf3ba6867be9e341a);
        self->field_628 = Unk_91ed00_Append(root.m_ptr, allocator, 0x6390395494f1d6a4);
        self->field_620->field_a8 = 0x20000000;
        self->field_628->field_a8 = 0x80000000;
        {
            Unk_91ed00_SetCallable(self->field_620,
                                   Unk_e84250_Callable(self, Unk_91ff50_call, Unk_91ff60_update,
                                                       Unk_91ff70_set, Unk_91ff80_set));
        }
        {
            Unk_91ed00_SetCallable(self->field_628,
                                   Unk_e84250_Callable(self, Unk_91ff90_call, Unk_91ffa0_update,
                                                       Unk_91ffb0_set, Unk_91ffc0_set));
        }
    }
    Unk_14ba7b0(self->field_4e8, reinterpret_cast<u64>(allocator),
                Unk_8f3180(self->field_2b0, const_cast<u64*>(&picture)), 0);
    const Unk_12b1550_Parts next{Unk_12b1550_Name("L_cursorR_00")};
    const Unk_12b1550_Parts previous{Unk_12b1550_Name("L_cursorL_00")};
    self->field_610 = Unk_91ed00_Pane(self, next.Pane());
    self->field_618 = Unk_91ed00_Pane(self, previous.Pane());
}

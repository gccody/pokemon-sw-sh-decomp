// Scope: common
// The battle's bag: the view of a pocket's items makes its list, its panes'
// names and the node that closes it. Placeholder names: rename once the
// classes are known.
#include <memory>

#include "unsorted/Unk_91ed00.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_e7f7e0;
Unk_e7ea90_Self* Unk_e7f7e0_get(const Unk_e7f7e0* self);
void* Unk_e83e60(Unk_23f4760* view, const u64& name);

// What the node calls (src/unsorted/leaf): with the view.
struct Unk_921590;
struct Unk_9215b0;
struct Unk_9215b0_arg1;
struct Unk_9215c0;
struct Unk_9215c0_arg1;
void Unk_921590_set(const Unk_921590* self) __attribute__((visibility("hidden")));
void Unk_9215a0_update() __attribute__((visibility("hidden")));
void Unk_9215b0_set(const Unk_9215b0* self, Unk_9215b0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_9215c0_set(const Unk_9215c0* self, Unk_9215c0_arg1* value)
    __attribute__((visibility("hidden")));

// The list of items (vtable 0x71023beab0): Unk_9225f0.cpp gives it its parts.
class Unk_23beaa0 {
public:
    Unk_23beaa0(void* view, void* panes) : field_8(view), field_10(panes) {}
    virtual ~Unk_23beaa0();
    virtual void vf2();

    void* field_8;
    void* field_10;
    Unk_12b1550_Parts field_18{};
    std::unique_ptr<u64, Unk_23f4660_Deleter> field_80;
    bool field_a0 = false;
    void* field_a8 = nullptr;
    void* field_b0 = nullptr;
    u32 field_b8 = 0;
};
PKMN_SIZE_ASSERT(Unk_23beaa0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23beaa0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23beaa0, field_b0, 0xb0);

// Frees a list (out of line, src/unsorted/lifted/Unk_921450.cpp).
void Unk_921450(void* deleter, void* list);
struct Unk_921450_Deleter {
    void operator()(Unk_23beaa0* list) { Unk_921450(this, list); }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};
using Unk_23beaa0_Ptr = std::unique_ptr<Unk_23beaa0, Unk_921450_Deleter>;

void Unk_9216c0(void* list);
void Unk_9218a0(void* list, const void* parts);

static inline Unk_23beaa0_Ptr Unk_23beaa0_New(Unk_239a418_Allocator* allocator,
                                              void* view,
                                              void* panes) {
    void* p = allocator->vf2(sizeof(Unk_23beaa0), 8);
    Unk_2771620_Scope scope(allocator);
    return Unk_23beaa0_Ptr(::new (p) Unk_23beaa0(view, panes),
                           Unk_921450_Deleter{allocator, sizeof(Unk_23beaa0), 8});
}

static inline Unk_23beaa0_Ptr Unk_23beaa0_Make(Unk_239a418_Allocator* allocator,
                                               void* view,
                                               void* panes) {
    Unk_23beaa0_Ptr result = Unk_23beaa0_New(allocator, view, panes);
    Unk_9216c0(result.get());
    return result;
}

struct Unk_7ef330;
struct Unk_1311c60;
void Unk_e83930(Unk_23f4760* view, const u64& anime, f32 frame);
struct Unk_e83b20;
struct Unk_921ba0;
void* Unk_7ef330_getField60(const Unk_7ef330* self);
void Unk_1313e50(void* words, u32 index, void* pokemon);
void Unk_67d450(Unk_239a418* messages, u64* name, Unk_239a418* text);
void Unk_1311c60_call(Unk_1311c60* words, void* text, Unk_239a418& message);
void* Unk_67bdb0_getField58(const Unk_23a0e68* text);
void Unk_e83b20_call(const Unk_e83b20* view, void* pane, void* text, u32);
void Unk_921ba0_call(Unk_921ba0* list, void* pocket);

struct Unk_9202a0_Pane {
    u8 _0[0x142];
    bool field_142;
};
PKMN_OFFSET_ASSERT(Unk_9202a0_Pane, field_142, 0x142);

// What the view shows: a pokemon's items, page by page.
struct Unk_920d70_Pocket {
    const Unk_7ef330* field_0;
    u32 field_8;  // how many pages
    bool field_c;
    u8 field_d;
    u8 _e[0x190 - 0xe];
};
PKMN_SIZE_ASSERT(Unk_920d70_Pocket, 0x190);

class Unk_9202a0_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;  // the words put in messages
    Unk_239a418_Ref<Unk_239a418> field_2e8;  // the message being made
};
PKMN_OFFSET_ASSERT(Unk_9202a0_Parts, field_2e0, 0x2e0);

struct Unk_9202a0_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    Unk_239a418_Ref<Unk_9202a0_Parts> field_2b0;
    u8 _2b8[0x208];
    Unk_24450e8_Panes* field_4c0;
    u8 _4c8[0x5d8 - 0x4c8];
    Unk_920d70_Pocket field_5d8;
    u8 _768[0x770 - 0x768];
    Unk_239a418_Ref<Unk_23a0e68> field_770;
    u64 field_778;
    void* field_780;
    u8 _788[0x10];
    Unk_24450e8* field_798;
    Unk_23beaa0_Ptr field_7a0;
    u64 field_7c0[5];
};
PKMN_OFFSET_ASSERT(Unk_9202a0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_9202a0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_9202a0_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_9202a0_Self, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_9202a0_Self, field_7c0, 0x7c0);

// The object of the entry of kind 10 named `name`.
static inline Unk_239a418_Ref<Unk_239a418> Unk_9202a0_Find(Unk_9202a0_Self* self,
                                                           const Unk_5cfaf0_Name& name) {
    return Unk_e7ea90(Unk_e7f7e0_get(reinterpret_cast<const Unk_e7f7e0*>(self)), name, 10)
        .m_ptr->field_60;
}

static const Unk_5cfad0_Literal Unk_23bea88("common/btl_app.dat");

// 0x71009202a0
// NON_MATCHING: clang ran its passes over the original twice (a call through a pointer became a
// direct one the first time), which moves the copy into the node's callable to a block after the
// return.
void Unk_9202a0(Unk_9202a0_Self* self) {
    static const u64 title = 0x544235da55c01b2a;
    static const u64 label = 0xebd2a4356a159fb6;
    Unk_239a418_Allocator* allocator = self->field_8;
    Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(self->field_100);
    Unk_239a418_Ref<Unk_239a418> object = Unk_9202a0_Find(self, Unk_23bea88.Unk_5cfad0());
    self->field_778 = Unk_12b1550_Parts{Unk_12b1550_Name("T_title_00")}.Pane();
    self->field_780 =
        Unk_14aad40(reinterpret_cast<Unk_14aaec0_Parts*>(self->field_2b0.m_ptr), title);
    {
        const Unk_12b1550_Parts parts{};
        self->field_7a0 = Unk_23beaa0_Make(self->field_8, self, view);
        Unk_9218a0(self->field_7a0.get(), &parts);
    }
    Unk_8f19b0(view, Unk_12b1550_Parts{Unk_12b1550_Name("L_button_ok_00")}.Pane("T_00"), object,
               label, 10);
    self->field_7c0[0] = Unk_12b1550_Parts{Unk_12b1550_Name("L_mark_00")}.Anime("onoff");
    self->field_7c0[1] = Unk_12b1550_Parts{Unk_12b1550_Name("L_mark_01")}.Anime("onoff");
    self->field_7c0[2] = Unk_12b1550_Parts{Unk_12b1550_Name("L_mark_02")}.Anime("onoff");
    self->field_7c0[3] = Unk_12b1550_Parts{Unk_12b1550_Name("L_mark_03")}.Anime("onoff");
    self->field_7c0[4] = Unk_12b1550_Parts{Unk_12b1550_Name("L_mark_04")}.Anime("onoff");
    self->field_770 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(allocator, 0x400u));
    {
        Unk_239a418_Ref<Unk_2444570> root = self->field_4c0->field_58;
        Unk_24450e8* node = Unk_91ed00_Append(root.m_ptr, allocator, 0xdbaef0a63de573cc);
        node->field_a8 = 0x8000000000;
        reinterpret_cast<Unk_e84250_Callable&>(node->field_130) = Unk_e84250_Callable(
            self, Unk_921590_set, Unk_9215a0_update, Unk_9215b0_set, Unk_9215c0_set);
        self->field_798 = node;
    }
    static_cast<Unk_9202a0_Pane*>(Unk_e83e60(view, 0x26f0b60e72ae5c64))->field_142 = false;
    static_cast<Unk_9202a0_Pane*>(Unk_e83e60(view, 0x26f0b70e72ae5e17))->field_142 = false;
}

// The words put in messages, and the message being made.
static inline Unk_239a418_Ref<Unk_239a418> Unk_9202a0_Words(const Unk_9202a0_Self* self) {
    return Unk_239a418_Ref<Unk_9202a0_Parts>(self->field_2b0).m_ptr->field_2e0;
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_9202a0_Message(const Unk_9202a0_Self* self) {
    return Unk_239a418_Ref<Unk_9202a0_Parts>(self->field_2b0).m_ptr->field_2e8;
}

// 0x7100920d70
void Unk_920d70(void* a0, void* a1) {
    Unk_9202a0_Self* self = static_cast<Unk_9202a0_Self*>(a0);
    const Unk_920d70_Pocket* pocket = static_cast<const Unk_920d70_Pocket*>(a1);
    self->field_5d8 = *pocket;
    u64 name = pocket->field_c ? 0xc6645642a0b2f9fe : 0xc6645542a0b2f84b;
    {
        Unk_239a418_Ref<Unk_239a418> words = Unk_9202a0_Words(self);
        Unk_239a418_Ref<Unk_239a418> messages = Unk_9202a0_Find(self, Unk_23bea88.Unk_5cfad0());
        Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(self->field_100);
        Unk_239a418_Ref<Unk_239a418> message = Unk_9202a0_Message(self);
        Unk_1313e50(words.m_ptr, 0, Unk_7ef330_getField60(pocket->field_0));
        Unk_67d450(messages.m_ptr, &name, message.m_ptr);
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(words.m_ptr), self->field_770.m_ptr,
                         *message.m_ptr);
        Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(view), &self->field_778,
                        Unk_67bdb0_getField58(self->field_770.m_ptr), 10);
    }
    Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(self->field_100);
    Unk_e83930(view, self->field_7c0[0], 1.0f);
    Unk_e83930(view, self->field_7c0[1], 1.0f);
    Unk_e83930(view, self->field_7c0[2], 1.0f);
    Unk_e83930(view, self->field_7c0[3], 1.0f);
    Unk_e83930(view, self->field_7c0[4], 1.0f);
    for (u32 i = 0; i < self->field_5d8.field_8; ++i)
        Unk_e83930(view, self->field_7c0[i], 0.0f);
    Unk_921ba0_call(reinterpret_cast<Unk_921ba0*>(self->field_7a0.get()), &self->field_5d8);
    static const u64 marks = 0x156430bd373b6782;
    Unk_e83930(view, marks, pocket->field_d);
}

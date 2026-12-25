// Scope: common
// Draws a pane's contents into its texture when it is asked for, and puts back
// what the view drew into. Placeholder names.
#include <types.h>

struct Unk_1787d90_CommandBuffer;
struct Unk_17887f0_Texture;
struct Unk_17bb4b0_Viewport { u64 field_0[6]; };
struct Unk_17bb4b0_Scissor { u64 field_0[4]; };
struct Unk_17bb4b0_View {
    u8 _0[0xf8];
    void* field_f8;
    Unk_17bb4b0_Viewport field_100;
    Unk_17bb4b0_Scissor field_130;
    void* field_150;
    u8 _158[8];
    void* field_160;
    u8 _168[0x24];
    bool field_18c;
};
struct Unk_17bb4b0_A { u8 _0[0x18]; const Unk_17887f0_Texture* field_18; };
struct Unk_17bb4b0_B { u8 _0[0x40]; u8 field_40[1]; };
struct Unk_17bb4b0_T {
    void* field_0;
    Unk_17bb4b0_A* field_8;
    u8 _10[0x28];
    bool field_38;
    u8 _39[0x67];
    Unk_17bb4b0_B* field_a0;
};
void Unk_17bb5b0(void*, void*, void*);
struct Unk_179a780;
void Unk_179a780_set(Unk_179a780*);
void Unk_179a900(void*, void*);
void Unk_1789250(Unk_1787d90_CommandBuffer*, const Unk_17887f0_Texture*, int, int, const Unk_17887f0_Texture*, const void*);
PKMN_OFFSET_ASSERT(Unk_17bb4b0_View, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_17bb4b0_View, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_17bb4b0_View, field_18c, 0x18c);
PKMN_OFFSET_ASSERT(Unk_17bb4b0_T, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17bb4b0_T, field_a0, 0xa0);

// 0x71017bb4b0
void Unk_17bb4b0(Unk_17bb4b0_T* self, void*, Unk_17bb4b0_View* view, void* commands_) {
    Unk_1787d90_CommandBuffer* commands = static_cast<Unk_1787d90_CommandBuffer*>(commands_);
    if (!self->field_38)
        return;
    void* field_f8 = view->field_f8;
    void* field_150 = view->field_150;
    Unk_17bb4b0_Scissor field_130 = view->field_130;
    Unk_17bb4b0_Viewport field_100 = view->field_100;
    void* field_160 = view->field_160;
    Unk_17bb5b0(self, view, commands);
    view->field_f8 = field_f8;
    view->field_100 = field_100;
    view->field_150 = field_150;
    view->field_130 = field_130;
    view->field_160 = field_160;
    Unk_179a780_set(reinterpret_cast<Unk_179a780*>(view));
    view->field_18c = true;
    Unk_179a900(view, commands);
    if (self->field_a0 != nullptr)
        Unk_1789250(commands, self->field_8->field_18, 0, 0, reinterpret_cast<const Unk_17887f0_Texture*>(self->field_a0->field_40), nullptr);
    self->field_38 = false;
}

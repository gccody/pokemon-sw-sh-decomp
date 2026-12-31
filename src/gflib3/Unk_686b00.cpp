// Scope: common
// Records what a layout draws: first into a target of its own, if it has one, then into the one
// that's set. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_5efcd0.h"
#include "gflib3/Unk_Lock.h"

struct Unk_1788310_State;
struct Unk_17883c0_State;
struct Unk_1788210_State;
struct Unk_1788560_View;
struct Unk_17893e0_Viewport;
struct Unk_17894b0_Scissor;
struct Unk_179edf0_Self;
void Unk_1788310(Unk_1787d90_CommandBuffer* self, const Unk_1788310_State* state);
void Unk_17883c0(Unk_1787d90_CommandBuffer* self, const Unk_17883c0_State* state);
void Unk_1788210(Unk_1787d90_CommandBuffer* self, const Unk_1788210_State* state);
void Unk_1788560(Unk_1787d90_CommandBuffer* self,
                 s32 count,
                 const Unk_1788560_View* const* colors,
                 const Unk_1788560_View* depth);
void Unk_17893e0(Unk_1787d90_CommandBuffer* self,
                 s32 first,
                 s32 count,
                 const Unk_17893e0_Viewport* viewports);
void Unk_17894b0(Unk_1787d90_CommandBuffer* self,
                 s32 first,
                 s32 count,
                 const Unk_17894b0_Scissor* scissors);
void Unk_179edf0(Unk_179edf0_Self* self, u64 device, void* info, void* commands);
u64 Unk_5f3280(void* self, u32 a1, u32 a2);
s32 Unk_684750(void* self);
extern u8 Unk_2774108;  // the device

class Unk_239bb58 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// A pass, as far as its target is used here (src/gflib3/Unk_239b8d8.h).
class Unk_239b8d8 : public Unk_239a418 {
public:
    struct Viewport {
        u64 _0[6];
    };
    struct Scissor {
        u64 _0[4];
    };

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }

    u8 _60[0x50];
    void* field_b0;
    u8 _b8[0x78];
    void* field_130;
    u8 _138[0x20];
    Viewport field_158;
    Scissor field_188;
};
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_188, 0x188);

namespace {

// The states of what's drawn.
struct States {
    u8 _0[0x78];
    u8 field_78[0x28];
    u8 field_a0[0x1c];
    u8 field_bc[0x20];
};
PKMN_OFFSET_ASSERT(States, field_bc, 0xbc);

// The font's drawer (nn::ui2d's or nn::font's).
struct Drawer {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(void* info, Unk_5efcd0_Commands* commands);
};
// A target's texture.
struct Texture {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual const Unk_1788560_View* vf7(u32 a1, u32 a2);
};

struct Self {
    u8 _0[0x60];
    Unk_5efcd0_CommandList* field_60;
    u8 _68[0x58];
    Drawer* field_c0;
    u8 _c8[0x18];
    u8 field_e0[0x1d8];
    const States* field_2b8;
    u8 _2c0[0x68];
    Unk_239a418_Handle* field_328;  // the target
};
PKMN_OFFSET_ASSERT(Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Self, field_328, 0x328);

inline void SetStateA(Unk_5efcd0_CommandList* list, const States* states, s32 frame) {
    Unk_1788310(list->field_58[frame].Unk_Get(),
                reinterpret_cast<const Unk_1788310_State*>(states->field_78));
}
inline void SetStateB(Unk_5efcd0_CommandList* list, const States* states, s32 frame) {
    Unk_17883c0(list->field_58[frame].Unk_Get(),
                reinterpret_cast<const Unk_17883c0_State*>(states->field_a0));
}
inline void SetStateC(Unk_5efcd0_CommandList* list, const States* states, s32 frame) {
    Unk_1788210(list->field_58[frame].Unk_Get(),
                reinterpret_cast<const Unk_1788210_State*>(states->field_bc));
}
}  // namespace

// 0x7100686b00
void Unk_686b00(void* self_) {
    Self* self = static_cast<Self*>(self_);
    SetStateA(self->field_60, self->field_2b8, Unk_2777120);
    SetStateB(self->field_60, self->field_2b8, Unk_2777120);
    SetStateC(self->field_60, self->field_2b8, Unk_2777120);
    if (self->field_328 != nullptr && self->field_328->field_54 != 0) {
        Drawer* drawer = self->field_c0;
        if (Unk_684750(drawer) >= 1) {
            Unk_179edf0(reinterpret_cast<Unk_179edf0_Self*>(drawer),
                        reinterpret_cast<u64>(&Unk_2774108), self->field_e0,
                        &self->field_60->field_58[Unk_2777120]);
            Unk_239a418_Ref<Unk_239b8d8> target = self->field_328 != nullptr
                                                      ? Unk_Lock<Unk_239b8d8>(self->field_328)
                                                      : Unk_239a418_Ref<Unk_239b8d8>();
            if (target.m_ptr != nullptr) {
                const Unk_1788560_View* color =
                    reinterpret_cast<Texture*>(target.m_ptr->field_b0)->vf7(0, 0);
                Unk_5efcd0_CommandList* list = self->field_60;
                const Unk_1788560_View* depth = reinterpret_cast<const Unk_1788560_View*>(
                    Unk_5f3280(target.m_ptr->field_130, 0, 0));
                Unk_1788560(list->Unk_Current()->Unk_Get(), 1, &color, depth);
                const Unk_239b8d8::Viewport viewport = target.m_ptr->field_158;
                const Unk_239b8d8::Scissor scissor = target.m_ptr->field_188;
                Unk_17893e0(self->field_60->Unk_Current()->Unk_Get(), 0, 1,
                            reinterpret_cast<const Unk_17893e0_Viewport*>(&viewport));
                Unk_17894b0(self->field_60->Unk_Current()->Unk_Get(), 0, 1,
                            reinterpret_cast<const Unk_17894b0_Scissor*>(&scissor));
                SetStateA(self->field_60, self->field_2b8, Unk_2777120);
            }
        }
    }
    Unk_5efcd0_Commands* commands = &self->field_60->field_58[Unk_2777120];
    self->field_c0->vf12(self->field_e0, commands);
}

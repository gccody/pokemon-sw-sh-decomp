// Scope: common
// A state's steps: the fade out (or none), what's shown let go of, and the wait for the last
// of it. 3 keeps the state going at once, 0 waits, 1 is the end.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_d6e680_Color {
    Unk_d6e680_Color(f32 r, f32 g, f32 b, f32 a) : field_0{r, g, b, a} {}
    float32x4_t field_0;
};

struct Unk_d6ef60;
struct Unk_d604d0;

// What a view is drawn with: a slot of it lets go of what it shows.
class Unk_d6e680_Screen : public Unk_239a418 {
public:
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
};

class Unk_d6e680_View : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_d6e680_Screen> field_60;
    u8 _68[0x108 - 0x68];
    void* field_108;
    u8 _110[0x410 - 0x110];
    Unk_239a418_Ref<Unk_239a418> field_410;
};
PKMN_OFFSET_ASSERT(Unk_d6e680_View, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d6e680_View, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_d6e680_View, field_410, 0x410);

struct Unk_d6e680_Context {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_d6e680_View> field_60;
    u8 _68[0x90 - 0x68];
    Unk_239a418_Ref<Unk_d6e680_View> field_90;
};
PKMN_OFFSET_ASSERT(Unk_d6e680_Context, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d6e680_Context, field_90, 0x90);

struct Unk_d6e680_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x88 - 0x6c];
    u32 field_88;
    u8 _8c[0x98 - 0x8c];
    bool field_98;
};
PKMN_OFFSET_ASSERT(Unk_d6e680_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d6e680_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d6e680_Self, field_98, 0x98);

extern u64 Unk_24ba638;
extern Unk_d604d0* Unk_27e0710;
bool Unk_c44310(u64, u32);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
void Unk_c445f0(u64, u32, bool);
void Unk_d604d0_set(Unk_d604d0*);
void Unk_d6ef60_call(const Unk_d6ef60*);

// 0x7100d6e680
u32 Unk_d6e680(Unk_d6e680_Self* self, Unk_d6e680_Context* context) {
    switch (self->field_68) {
        case 0:
            switch (self->field_88) {
                default:
                    Unk_c445f0(Unk_24ba638, 0, false);
                    break;
                case 2:
                    self->field_68 = 2;
                    return 3;
                case 1: {
                    static Unk_d6e680_Color from(0.0f, 0.0f, 0.0f, 0.0f);
                    static Unk_d6e680_Color to(0.0f, 0.0f, 0.0f, 255.0f);
                    Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&from),
                               reinterpret_cast<u64>(&to), 8, false, true);
                    break;
                }
            }
            ++self->field_68;
            return 0;
        case 1:
            if (!Unk_c44310(Unk_24ba638, 0))
                return 0;
            ++self->field_68;
            return 3;
        case 2: {
            Unk_239a418_Ref2<Unk_d6e680_View> view(context->field_90);
            Unk_239a418_Ref2<Unk_239a418> shown(view.m_ptr->field_410);
            Unk_d6ef60_call(reinterpret_cast<const Unk_d6ef60*>(shown.m_ptr));
        }
            ++self->field_68;
            return 0;
        case 3:
            Unk_239a418_Ref2<Unk_d6e680_View>(context->field_90).m_ptr->field_60.m_ptr->vf20();
            Unk_239a418_Ref2<Unk_d6e680_View>(context->field_90).m_ptr->field_60.Reset();
            ++self->field_68;
            return 0;
        case 4:
            if (Unk_239a418_Ref2<Unk_d6e680_View>(context->field_60).m_ptr->field_108 != nullptr)
                return 0;
            if (self->field_98)
                Unk_d604d0_set(Unk_27e0710);
            ++self->field_68;
            break;
    }
    return 1;
}

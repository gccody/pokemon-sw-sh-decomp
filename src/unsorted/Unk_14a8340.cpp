// Scope: common
//
// Loads a layout's font and makes the text it writes with it (0x71014a8340). Placeholder names:
// rename once the classes are known.
#include "unsorted/Unk_5dd790_Holder.h"

struct Unk_687450;
struct Unk_683670;
struct Unk_683670_arg1;
struct Unk_685230;
class Unk_23a1510;

struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
class Unk_23a14a8 : public Unk_239a418 {};
class Unk_23a1288 : public Unk_239a418 {};

void Unk_687680(void* self, void* holder);
void* Unk_130e1b0(u64 self, u32 kind, u32 index);
void Unk_687450_call(const Unk_687450* self, u64 value, void* name);
void Unk_687770(void* self);
void Unk_684810(void* self, void* font, u32 kind, u64 text, u64 arg4, u64 arg5);
void Unk_683640(void* self, void* vertex, void* pixel);
void Unk_683670_set(Unk_683670* self, const Unk_683670_arg1* value);
void Unk_685230_set(Unk_685230* self, u64 value);
void Unk_602930(void* self, void* text);
extern u64 Unk_24ba5c8;
extern char Unk_1f081b0;
__attribute__((visibility("hidden"))) extern char Unk_1f35a90;

// Makes a text of its font: the reference is an argument of its own, by value.
using Unk_684810_Function =
    void (*)(void* self, Unk_239a418_Ref<Unk_23a14a8> font, u32 kind, u64 text, u64 arg4, u64 arg5);

// An area on the screen.
struct Unk_14a8340_Area {
    s16 field_0;
    s16 field_2;
    s16 field_4;
    s16 field_6;
};

// The base at +0x60.
class Unk_14a8340_60 {
public:
    virtual void vf0();
    virtual void vf1(u32 arg);
};

class Unk_14a8340_Self : public Unk_239a418, public Unk_14a8340_60 {
public:
    const Unk_239a418_Type* vf_type() override;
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
    virtual void vf21();
    virtual u32 vf22();

    Unk_239a418_Allocator* field_68;
    void* field_70;
    u8 _78[0x40];
    Unk_239a418_Ref<Unk_23a14a8> field_b8;
    Unk_239a418_Ref<Unk_23a1288> field_c0;
    Unk_239a418_Ref<Unk_239a418> field_c8;
    u8 _d0[0x8];
    bool field_d8;
    u8 _d9[0x17];
    Unk_5dd790_Holder field_f0;
    u8 _200[0xa0];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14a8340_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14a8340_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14a8340_Self, field_2a0, 0x2a0);

// 0x71014a8240: sets the view the text is drawn in.
void Unk_14a8240(Unk_14a8340_Self* self, Unk_239a418_Ref<Unk_239a418> view) {
    if (!view.m_ptr || !self->field_c0.m_ptr)
        return;
    self->field_c8 = view;
    Unk_602930(self->field_c8.m_ptr, self->field_c0.m_ptr);
}

// 0x71014a8340
void Unk_14a8340(Unk_14a8340_Self* self, const Unk_23f4660_Name& name, u64 text, bool shaded) {
    Unk_5dd790_Load<Unk_23a1510>(self->field_f0, name, self->field_70);
    self->field_b8 = Unk_239a418_Ref<Unk_23a14a8>(Unk_New().Create<Unk_23a14a8>(self->field_68));
    Unk_687680(self->field_b8.m_ptr, &self->field_f0);
    const u64 file = reinterpret_cast<u64>(Unk_130e1b0(Unk_24ba5c8, 2, 0));
    Unk_687450_call(reinterpret_cast<const Unk_687450*>(self->field_b8.m_ptr), file,
                    const_cast<char*>("ScFontB"));
    self->field_c0 = Unk_239a418_Ref<Unk_23a1288>(Unk_New().Create<Unk_23a1288>(self->field_68));
    reinterpret_cast<Unk_684810_Function>(Unk_684810)(self->field_c0.m_ptr, self->field_b8,
                                                      self->vf22(), text, 0, 0);
    if (shaded) {
        Unk_683640(self->field_2a0, &Unk_1f35a90, &Unk_1f081b0);
        const Unk_14a8340_Area area = {0, 0, 1920, 1080};
        Unk_683670_set(reinterpret_cast<Unk_683670*>(self->field_2a0),
                       reinterpret_cast<const Unk_683670_arg1*>(&area));
        Unk_685230_set(reinterpret_cast<Unk_685230*>(self->field_c0.m_ptr),
                       reinterpret_cast<u64>(self->field_2a0));
    }
    Unk_14a8240(self, self->field_c8);
    self->field_d8 = false;
    self->vf17();
    Unk_687770(self->field_b8.m_ptr);
    static_cast<Unk_14a8340_60*>(self)->vf1(0);
}

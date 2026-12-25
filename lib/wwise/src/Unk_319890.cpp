// Scope: common
#include <types.h>

struct Unk_318fd0;
void Unk_318fd0_set(Unk_318fd0* self, u64 a1, bool a2);
struct Unk_319890_Source {
    u8 _0[8];
    s64 field_8;
};
struct Unk_319890_Item {
    Unk_319890_Source* field_0;
    s64 field_8;
};
struct Unk_319890_Context {
    u8 _0[0x108];
    Unk_319890_Item* field_108;
};
struct Unk_319890_Self {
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual bool vf30();
    u8 _8[0x80];
    u32 field_88;
};
inline s64 Unk_319890_Positive(s64 v) { return v > 0 ? v : 0; }
// 0x7100319890
void Unk_319890(void* a0, void* a1) {
    Unk_319890_Self* self = static_cast<Unk_319890_Self*>(a0);
    Unk_319890_Context* context = static_cast<Unk_319890_Context*>(a1);
    Unk_319890_Item* item = context->field_108;
    s64 value;
    bool none;
    if (item->field_0 == nullptr && !self->vf30()) {
        value = 0;
        none = true;
    } else {
        s64 position = Unk_319890_Positive(item->field_8 - self->field_88);
        value = Unk_319890_Positive(item->field_0->field_8 - self->field_88) - position;
        none = false;
    }
    Unk_318fd0_set(reinterpret_cast<Unk_318fd0*>(context), value, none);
}

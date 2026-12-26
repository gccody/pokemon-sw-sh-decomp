// Scope: common
#include <types.h>
struct Unk_619060_0;
struct Unk_23c1688 {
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
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    void vf52(bool, u32);
    u8 _8[0x5b8];
    void* field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_23c1688, field_5c0, 0x5c0);
void Unk_619130(void*, bool, void*);
void Unk_6191c0(Unk_619060_0*, bool, const u64&);

static inline void Unk_Start(void* object, bool on, const u64& which) {
    Unk_619130(object, on, const_cast<u64*>(&which));
}
// 0x7100988f10
void Unk_988f10(void* a0, bool on, u32 which) {
    Unk_23c1688* self = static_cast<Unk_23c1688*>(a0);
    if (!self->vf50())
        return;
    self->Unk_23c1688::vf52(on, which);
    if (which == 0) {
        Unk_Start(self->field_5c0, on, 9);
        Unk_6191c0(static_cast<Unk_619060_0*>(self->field_5c0), on, 10);
    } else if (which == 1) {
        Unk_Start(self->field_5c0, on, 0x11);
        Unk_6191c0(static_cast<Unk_619060_0*>(self->field_5c0), on, 0x12);
    } else {
        Unk_Start(self->field_5c0, on, 9);
        Unk_6191c0(static_cast<Unk_619060_0*>(self->field_5c0), on, 10);
        Unk_Start(self->field_5c0, on, 0x11);
        Unk_6191c0(static_cast<Unk_619060_0*>(self->field_5c0), on, 0x12);
    }
}

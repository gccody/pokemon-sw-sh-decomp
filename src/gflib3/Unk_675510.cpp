// Scope: common
// What asks +0x80 of an object for data by callback, and the callback. Placeholder names:
// rename once the classes are known.
#include <types.h>

void Unk_6775f0(void* self, u32 id);
u32 Unk_677c40(void* self, u32 id, u64 a2, u64 a3, u64 a4);

struct Unk_675590_Request {
    void* field_0;
    u8 _8[0x8];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_675590_Request, field_10, 0x10);

// 0x7100675590
static void Unk_675590(u32 state, void* request_) {
    Unk_675590_Request* request = static_cast<Unk_675590_Request*>(request_);
    if (state == 1 && request != nullptr)
        Unk_6775f0(request->field_0, request->field_10);
}

class Unk_675510_Field80 {
public:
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
    virtual u32 vf25(void* a1,
                     u64 a2,
                     bool a3,
                     void (*callback)(u32, void*),
                     void* a5,
                     u32 a6,
                     void* a7,
                     u32 a8);
};

struct Unk_675510_Self {
    u8 _0[0x20];
    void* field_20;
    u8 _28[0x58];
    Unk_675510_Field80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_675510_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_675510_Self, field_80, 0x80);

struct Unk_675510_Arg {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_675510_Arg, field_8, 0x8);

// 0x7100675510
u32 Unk_675510(void* self_, void* arg, u64 a2, u64 a3, u64 a4) {
    Unk_675510_Self* self = static_cast<Unk_675510_Self*>(self_);
    u32 id = self->field_80->vf25(static_cast<Unk_675510_Arg*>(arg)->field_8, a2, true, &Unk_675590,
                                  self->field_20, 0, nullptr, 0);
    return Unk_677c40(self->field_20, id, a2, a3, a4);
}

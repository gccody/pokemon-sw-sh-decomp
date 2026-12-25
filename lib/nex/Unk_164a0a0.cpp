// Scope: common
// A call made through another object, which calls this one's handler back.
#include <nn/nex/Unk_15bbc10.h>

struct Unk_15d78a0;
void Unk_15d9040(void* self, u64 value);
void Unk_15d8fe0(void* self, u32 value);
void Unk_15d78a0_call(Unk_15d78a0* self);
void Unk_164a1b0();

struct Unk_164a0a0_Target {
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
    virtual Unk_15bbc10 vf29(void (*handler)(), const u64* argument, u32 timeout);

    u8 _8[0x80];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_164a0a0_Target, field_88, 0x88);
struct Unk_164a0a0_Self {
    u8 _0[0xc0];
    Unk_164a0a0_Target* field_c0;
    void (*field_c8)();
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_164a0a0_Self, field_c0, 0xc0);

inline void Unk_Clear(void*& p) {
    p = nullptr;
}

// 0x710164a0a0
Unk_15bbc10 Unk_164a0a0(void* a0, void (*handler)(), const u64* argument, u32 timeout) {
    auto* self = static_cast<Unk_164a0a0_Self*>(a0);
    Unk_15bbc10 result(0x10001);
    if (handler != nullptr) {
        self->field_c8 = handler;
        self->field_d0 = *argument;
        Unk_164a0a0_Target* target = self->field_c0;
        u64 context = reinterpret_cast<u64>(self);
        result = target->vf29(&Unk_164a1b0, &context, timeout);
    } else {
        result = self->field_c0->vf29(nullptr, argument, timeout);
        Unk_15d9040(self->field_c0, 0);
        Unk_15d8fe0(self->field_c0, 0);
        Unk_15d9040(self, 0);
        Unk_15d8fe0(self, 0);
        Unk_Clear(self->field_c0->field_88);
        Unk_15d78a0_call(reinterpret_cast<Unk_15d78a0*>(self->field_c0));
        self->field_c0 = nullptr;
    }
    return result;
}

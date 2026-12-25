// Scope: common
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>
// A Pia result that may not be there.
struct Unk_6b22e0_Error {
    bool field_0;
    alignas(nn::pia::Unk_165e060) u8 field_4[sizeof(nn::pia::Unk_165e060)];

    Unk_6b22e0_Error() : field_0(false) {}
    explicit Unk_6b22e0_Error(const nn::pia::Unk_165e060& result) : field_0(false) {
        if (result.m_Value != 0) {
            new (field_4) nn::pia::Unk_165e060(result);
            field_0 = true;
        }
    }
    ~Unk_6b22e0_Error() {
        if (field_0)
            field_0 = false;
    }
    nn::pia::Unk_165e060& operator*() { return *reinterpret_cast<nn::pia::Unk_165e060*>(field_4); }
};
struct Unk_6b22e0_Owner {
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
    virtual void vf27(nn::pia::Unk_165e060*);
    u8 _8[0x1ec];
    u32 field_1f4;
};
struct Unk_6b22e0_Self {
    u64 _0;
    Unk_6b22e0_Owner* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b22e0_Self, field_8, 0x8);
struct Unk_24ba170_Data_0 {
    u8 _0[0x218];
    bool field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0, field_218, 0x218);
nn::pia::Unk_165e060 Unk_172ccd0(void*);
extern void* Unk_27fc0a8;
extern Unk_24ba170_Data_0* Unk_24ba170;

struct Unk_172be60;
u16 Unk_172be60_get(const Unk_172be60*);

static inline Unk_6b22e0_Error Unk_6b22e0_GetError() {
    void* p0 = Unk_27fc0a8;
    if (p0 != nullptr) {
        Unk_24ba170_Data_0* p1 = Unk_24ba170;
        if (p1 != nullptr) {
            if (p1->field_218)
                return Unk_6b22e0_Error(Unk_172ccd0(p0));
        }
    }
    return Unk_6b22e0_Error();
}

// 0x71006b22e0
u32 Unk_6b22e0(void* a0) {
    Unk_6b22e0_Self* self = static_cast<Unk_6b22e0_Self*>(a0);
    {
        Unk_6b22e0_Error error = Unk_6b22e0_GetError();
        if (error.field_0 && (*error).m_Value != 0) {
            self->field_8->vf27(&*error);
            return 2;
        }
    }
    if (Unk_27fc0a8 != nullptr)
        return Unk_172be60_get(static_cast<const Unk_172be60*>(Unk_27fc0a8)) >=
                       self->field_8->field_1f4
                   ? 1
                   : 0;
    return 3;
}

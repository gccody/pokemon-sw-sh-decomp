// Scope: common
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>
// A Pia result that may not be there.
struct Unk_6b1e20_Error {
    bool field_0;
    alignas(nn::pia::Unk_165e060) u8 field_4[sizeof(nn::pia::Unk_165e060)];

    Unk_6b1e20_Error() : field_0(false) {}
    explicit Unk_6b1e20_Error(const nn::pia::Unk_165e060& result) : field_0(false) {
        if (result.m_Value != 0) {
            new (field_4) nn::pia::Unk_165e060(result);
            field_0 = true;
        }
    }
    ~Unk_6b1e20_Error() {
        if (field_0)
            field_0 = false;
    }
    nn::pia::Unk_165e060& operator*() { return *reinterpret_cast<nn::pia::Unk_165e060*>(field_4); }
};
struct Unk_6b1e20_Owner {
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

    u8 _8[0x4d8];
    s32 field_4e0;
    u32 _4e4;
    bool field_4e8;
    s32 field_4ec;
};
PKMN_OFFSET_ASSERT(Unk_6b1e20_Owner, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_6b1e20_Owner, field_4ec, 0x4ec);
struct Unk_6b1e20_Self {
    u64 _0;
    Unk_6b1e20_Owner* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b1e20_Self, field_8, 0x8);
struct Unk_24ba170_Data_0 {
    u8 _0[0x218];
    bool field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0, field_218, 0x218);
// What a search found.
struct Unk_6b1e20_Session {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual s32 vf3();
};
struct Unk_6b1e20_Browser {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_6b1e20_Session** vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u16 vf6();
};
nn::pia::Unk_165e060 Unk_172ccd0(void*);
Unk_6b1e20_Browser* Unk_172b280(void*);
extern void* Unk_27fc0a8;
extern Unk_24ba170_Data_0* Unk_24ba170;

static inline Unk_6b1e20_Error Unk_6b1e20_GetError() {
    void* p0 = Unk_27fc0a8;
    if (p0 != nullptr) {
        Unk_24ba170_Data_0* p1 = Unk_24ba170;
        if (p1 != nullptr) {
            if (p1->field_218)
                return Unk_6b1e20_Error(Unk_172ccd0(p0));
        }
    }
    return Unk_6b1e20_Error();
}

// 0x71006b1e20
u32 Unk_6b1e20(void* a0) {
    Unk_6b1e20_Self* self = static_cast<Unk_6b1e20_Self*>(a0);
    {
        Unk_6b1e20_Error error = Unk_6b1e20_GetError();
        if (error.field_0 && (*error).m_Value != 0) {
            self->field_8->vf27(&*error);
            return 1;
        }
    }
    return 1;
}

static inline bool Unk_6b1fa0_Is(bool has, s32 a, s32 b) {
    return has && b == a;
}
// The same, then the index of the session that has the wanted id among those found.
// 0x71006b1fa0
u32 Unk_6b1fa0(void* a0) {
    Unk_6b1e20_Self* self = static_cast<Unk_6b1e20_Self*>(a0);
    {
        Unk_6b1e20_Error error = Unk_6b1e20_GetError();
        if (error.field_0 && (*error).m_Value != 0) {
            self->field_8->vf27(&*error);
            return 1;
        }
    }
    if (Unk_27fc0a8 == nullptr)
        return 0;
    Unk_6b1e20_Browser* browser = Unk_172b280(Unk_27fc0a8);
    if (browser == nullptr)
        return 0;
    Unk_6b1e20_Session** sessions = Unk_172b280(Unk_27fc0a8)->vf3();
    Unk_6b1e20_Session** p = sessions;
    for (u32 i = 0; i < browser->vf6(); ++i, ++p) {
        s32 id = (*p)->vf3();
        if (Unk_6b1fa0_Is(self->field_8->field_4e8, self->field_8->field_4ec, id)) {
            self->field_8->field_4e0 = i;
            return 1;
        }
    }
    return 0;
}

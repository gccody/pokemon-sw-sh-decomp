// Scope: common
#include <pia/common/Unk_165e060.h>
#include <types.h>

#include "Unk_6c2200.h"

using nn::pia::Unk_165e060;

struct Unk_172b1c0;
bool Unk_172b1c0_check(const Unk_172b1c0*);
Unk_165e060 Unk_172b1f0(void*);
bool Unk_6c2090(const Unk_23a3d58_Base*);
void Unk_6c5860(void*, void*);
extern void* Unk_27fc0a8;

// What a search found: its data (slot 8).
class Unk_6b4ba0_Session {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual Unk_165e060 vf8(void* data, u32 size);
};
class Unk_6b4ba0_Browser {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_6b4ba0_Session** vf2();
    virtual void vf3();
    virtual Unk_6b4ba0_Session** vf4();
    virtual void vf5();
    virtual u16 vf6();
};
Unk_6b4ba0_Browser* Unk_172b280(void*);

struct Unk_6c2020;
struct Unk_6c2020_arg1;
void Unk_6c2020_call(Unk_6c2020*, Unk_6c2020_arg1*);

// The value that goes with a session's data.
struct Unk_6c2020 {
    explicit Unk_6c2020(Unk_6b4ba0_Session* session) {
        Unk_6c2020_call(this, reinterpret_cast<Unk_6c2020_arg1*>(session));
    }
    operator const Unk_23a3d58_Value&() const {
        return reinterpret_cast<const Unk_23a3d58_Value&>(*this);
    }

    u32 field_0;
    u16 field_4;
};

class Unk_6b4ba0_Owner {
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(Unk_165e060* result);

    u8 _8[0x420];
    void* field_428;
};
PKMN_OFFSET_ASSERT(Unk_6b4ba0_Owner, field_428, 0x428);
struct Unk_6b4ba0_Self {
    u64 _0;
    Unk_6b4ba0_Owner* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b4ba0_Self, field_8, 0x8);

// 0x71006b4ba0: takes what a finished search found
// (0 = still searching, 1 = done, 2 = failed, 3 = no session)
u32 Unk_6b4ba0(void* a0) {
    Unk_6b4ba0_Self* self = static_cast<Unk_6b4ba0_Self*>(a0);
    void* session = Unk_27fc0a8;
    if (session == nullptr)
        return 3;
    if (!Unk_172b1c0_check(static_cast<Unk_172b1c0*>(session)))
        return 0;
    Unk_165e060 result = Unk_172b1f0(session);
    if (result.m_Value != 0) {
        self->field_8->vf27(&result);
        return 2;
    }
    Unk_6b4ba0_Browser* browser = Unk_172b280(session);
    if (browser == nullptr)
        return 3;
    browser->vf6();
    for (Unk_6b4ba0_Session** it = browser->vf2(); it != browser->vf4(); ++it) {
        u8 data[0x168] = {};
        (*it)->vf8(data, sizeof(data));
        Unk_23a3d88 found(data, static_cast<const Unk_23a3d58_Value&>(Unk_6c2020(*it)));
        if (Unk_6c2090(&found) && self->field_8->field_428 != nullptr)
            Unk_6c5860(self->field_8->field_428, &found);
    }
    return 1;
}

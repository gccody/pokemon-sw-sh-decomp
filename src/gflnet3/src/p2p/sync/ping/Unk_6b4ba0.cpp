// Scope: common
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>

#include "Unk_23a3ec0.h"
#include "Unk_6c2200.h"

using nn::pia::Unk_165e060;

class Unk_2458878 {
public:
    Unk_2458878();
};
class Unk_24573a8 {
public:
    Unk_24573a8();
};

namespace nn {
namespace pia {
namespace lan {
class LanSessionSearchCriteria {
public:
    LanSessionSearchCriteria() { ::new (static_cast<void*>(this)) Unk_2458878(); }
    ~LanSessionSearchCriteria();

    u64 _0[0x268 / 8];
};
// The join's setting (its vtable is the lan library's).
class LanJoinSessionSetting {
public:
    LanJoinSessionSetting() { ::new (static_cast<void*>(this)) Unk_24573a8(); }
    ~LanJoinSessionSetting();
    void vf5(u16);
    void vf7(u64);

    u64 _0[0x18 / 8];
};
}  // namespace lan
}  // namespace pia
}  // namespace nn

struct Unk_172b1c0;
struct Unk_172b550;
bool Unk_172b1c0_check(const Unk_172b1c0*);
Unk_165e060 Unk_172b1f0(void*);
bool Unk_6c2090(const Unk_23a3d58_Base*);
Unk_165e060 Unk_1733d80(void*, u32, u32);
Unk_165e060 Unk_172b050(void*, void*);
Unk_165e060 Unk_172b460(void*, void*);
bool Unk_172b550_check(const Unk_172b550*);
Unk_165e060 Unk_172b580(void*);

struct Unk_6b4f90_Session {
    u8 _0[0x162];
    u8 field_162;
    u8 _163[0x1d];
    u32 field_180[1];
};
PKMN_OFFSET_ASSERT(Unk_6b4f90_Session, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_6b4f90_Session, field_180, 0x180);
extern void* Unk_27fc0a8;

// What a search found: its data (slot 8).
class Unk_6b4ba0_Session {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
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

    void Set(u32 id) {
        field_4e8 = true;
        field_4ec = id;
    }

    u8 _8[0x420];
    Unk_23a3ec0* field_428;
    u8 _430[0xb4];
    u32 field_4e4;
    bool field_4e8;
    u32 field_4ec;
};
PKMN_OFFSET_ASSERT(Unk_6b4ba0_Owner, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_6b4ba0_Owner, field_4ec, 0x4ec);
struct Unk_6b4ba0_Self {
    u64 _0;
    Unk_6b4ba0_Owner* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6b4ba0_Self, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_6b4ba0_Self, 0x18);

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
            self->field_8->field_428->Unk_6c5860(found);
    }
    return 1;
}

// NON_MATCHING: one pair of instructions the other way round: after the
// search's sessions, the original counts the state down before it sets the
// result's register.
// 0x71006b4f90: looks for the owner's session and joins it, a step at a time
// (0 = not done yet, 1 = joined, 2 = failed, 3 = no session)
u32 Unk_6b4f90(void* a0) {
    Unk_6b4ba0_Self* self = static_cast<Unk_6b4ba0_Self*>(a0);
    void* session = Unk_27fc0a8;
    if (session == nullptr)
        return 3;
    switch (self->field_10) {
        case 0: {
            nn::pia::lan::LanSessionSearchCriteria criteria;
            Unk_1733d80(&criteria, 0xffffffff, 1);
            Unk_165e060 result = Unk_172b050(session, &criteria);
            if (result.m_Value != 0) {
                self->field_8->vf27(&result);
                return 2;
            }
            ++self->field_10;
            break;
        }
        case 2: {
            if (!Unk_172b550_check(static_cast<Unk_172b550*>(session)))
                break;
            Unk_165e060 result = Unk_172b580(session);
            if (result.m_Value != 0) {
                self->field_8->vf27(&result);
                return 2;
            }
            Unk_6b4f90_Session* s = static_cast<Unk_6b4f90_Session*>(session);
            u32 id = s->field_180[s->field_162];
            self->field_8->Set(id);
            return 1;
        }
        case 1: {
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
                if ((*it)->vf3() == self->field_8->field_4e4) {
                    nn::pia::lan::LanJoinSessionSetting setting;
                    setting.vf5(8);
                    setting.vf7(reinterpret_cast<u64>(*it));
                    Unk_165e060 joined = Unk_172b460(session, &setting);
                    if (joined.m_Value != 0) {
                        self->field_8->vf27(&joined);
                        return 2;
                    }
                    ++self->field_10;
                    return 0;
                }
            }
            --self->field_10;
            break;
        }
    }
    return 0;
}

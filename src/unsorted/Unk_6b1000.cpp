// Scope: common
#include <new>

#include <nn/os.h>
#include <types.h>

#include "pia/common/Unk_165e060.h"
#include "unsorted/Unk_23a2cd8.h"

using nn::pia::Unk_165e060;

// A Pia result that may not be there.
struct Unk_6b1000_Error {
    Unk_6b1000_Error() : field_0(false) {}
    explicit Unk_6b1000_Error(const Unk_165e060& result) : field_0(false) {
        if (result.m_Value != 0) {
            new (field_4) Unk_165e060(result);
            field_0 = true;
        }
    }
    ~Unk_6b1000_Error() {
        if (field_0)
            field_0 = false;
    }
    Unk_165e060& operator*() { return *reinterpret_cast<Unk_165e060*>(field_4); }

    bool field_0;
    alignas(Unk_165e060) u8 field_4[sizeof(Unk_165e060)];
};
PKMN_SIZE_ASSERT(Unk_6b1000_Error, 0x14);

// An error to report, if there is one.
struct Unk_23a24f0_Error {
    explicit Unk_23a24f0_Error(const Unk_165e060& result) : field_0(false), field_4(result) {
        field_0 = true;
    }
    ~Unk_23a24f0_Error() {
        if (field_0)
            field_0 = false;
    }

    bool field_0;
    Unk_165e060 field_4;
};
PKMN_SIZE_ASSERT(Unk_23a24f0_Error, 0x14);
class Unk_23a24f0 {
public:
    void Unk_6abee0(const Unk_23a24f0_Error& error);
};
extern Unk_23a24f0* Unk_24ba160;

struct Unk_24ba170_Data_0 {
    u8 _0[0x218];
    bool field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0, field_218, 0x218);
extern Unk_24ba170_Data_0* Unk_24ba170;
extern void* Unk_27fc0a8;
Unk_165e060 Unk_172ccd0(void*);
void Unk_6b1260(void* self);

static inline Unk_6b1000_Error Unk_6b1000_GetError() {
    void* p0 = Unk_27fc0a8;
    if (p0 != nullptr) {
        Unk_24ba170_Data_0* p1 = Unk_24ba170;
        if (p1 != nullptr) {
            if (p1->field_218)
                return Unk_6b1000_Error(Unk_172ccd0(p0));
        }
    }
    return Unk_6b1000_Error();
}

// Reports an error.
static inline void Unk_6b1000_Report(Unk_23a2cd8* self, const Unk_165e060& result) {
    self->field_4f3 = true;
    Unk_24ba160->Unk_6abee0(Unk_23a24f0_Error(result));
}

// 0x71006b1000: the session's update. The first of its states is run, and once it's done the
// next ones are started. With no state, Pia's error is reported, if there is one.
void Unk_6b1000(void* a0) {
    Unk_23a2cd8* self = static_cast<Unk_23a2cd8*>(a0);
    auto& states = self->field_10.field_40;
    if (!states.empty()) {
        auto it = states.begin();
        switch ((*it)->vf1()) {
            case 1:
                states.erase(it);
                if (self->Unk_Run())
                    break;
            case 3:
                Unk_6b1260(self);
                self->field_4f2 = true;
                break;
        }
    } else {
        Unk_6b1000_Error error = Unk_6b1000_GetError();
        if (error.field_0)
            Unk_6b1000_Report(self, *error);
    }
    if (self->vf19())
        states.clear();
    if (self->vf15())
        states.clear();
    if (self->field_400.Unk_Tick()) {
        self->field_400.Unk_Stop();
        if (!states.empty() && !self->vf4(true))
            self->field_4f2 = true;
    }
}

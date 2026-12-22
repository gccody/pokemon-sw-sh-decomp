// Scope: common
// Six jobs' completion checks, the same code once per job class: when the NEX
// call is over, its result code becomes Pia's result.
#include <types.h>

#include <pia/common/Unk_165e060.h>

struct Unk_15bbc10;
void Unk_15c9c60(void*);
u64 Unk_15b8cf0(const Unk_15bbc10*);

struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};

namespace {

struct Unk_16df700_Pending {
    Unk_1655080* operator->() const { return m_Call; }
    void operator=(Unk_1655080* call) { m_Call = call; }

    Unk_1655080* m_Call;
};

struct Unk_16df700_Result {
    s32 field_0;
    u8 _4[0x14];
};

struct Unk_16df700_Self {
    u8 _0[0x140];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    Unk_16df700_Result field_198;
    u8 _1b0[0x110];
    Unk_16df700_Pending field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16df700_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16df700_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16df700_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16df700_Self, field_2c0, 0x2c0);
}  // namespace

template <class T>
bool Unk_16df700_Check(void* a0) {
    Unk_16df700_Self* self = static_cast<Unk_16df700_Self*>(a0);
    void* call = self->field_140;
    u32 state = self->field_154;
    if (state == 3) {
        Unk_16df700_Result result = self->field_198;
        switch (static_cast<u32>(result.field_0)) {
            case 0x80030073:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>());
                self->field_2c0 = nullptr;
                break;
            case 0x800300d9:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
                self->field_2c0 = nullptr;
                break;
            case 0x80010004:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
                self->field_2c0 = nullptr;
                break;
            case 0x800300d2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                self->field_2c0 = nullptr;
                break;
            case 0x800300e2:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
                self->field_2c0 = nullptr;
                break;
            case 0x80050001:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
                self->field_2c0 = nullptr;
                break;
            case 0x80680015:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
                self->field_2c0 = nullptr;
                break;
            case 0x80680016:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
                self->field_2c0 = nullptr;
                break;
            case 0x80680017:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
                self->field_2c0 = nullptr;
                break;
            case 0x80680018:
                self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
                self->field_2c0 = nullptr;
                break;
            default: {
                {
                    // Out of scope before the pointer is cleared: all cases end in the same store.
                    u64 code = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&result));
                    nn::pia::Unk_165e060 error((nn::pia::Unk_165e060Value<0xe437>()));
                    error.Unk_165fb10(
                        nn::err::ErrorResultVariant(*reinterpret_cast<nn::err::ErrorCode*>(&code)));
                    self->field_2c0->Unk_1655220(error);
                }
                self->field_2c0 = nullptr;
                break;
            }
        }
        Unk_15c9c60(call);
        return true;
    }
    if (state == 2) {
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        self->field_2c0 = nullptr;
        Unk_15c9c60(call);
        return true;
    }
    return false;
}

// 0x71016df700
struct Unk_16df700;
template bool Unk_16df700_Check<Unk_16df700>(void*);

// 0x71016dfc60
struct Unk_16dfc60;
template bool Unk_16df700_Check<Unk_16dfc60>(void*);

// 0x71016e01b0
struct Unk_16e01b0;
template bool Unk_16df700_Check<Unk_16e01b0>(void*);

// 0x71016e0700
struct Unk_16e0700;
template bool Unk_16df700_Check<Unk_16e0700>(void*);

// 0x71016e4300
struct Unk_16e4300;
template bool Unk_16df700_Check<Unk_16e4300>(void*);

// 0x71016e4860
struct Unk_16e4860;
template bool Unk_16df700_Check<Unk_16e4860>(void*);

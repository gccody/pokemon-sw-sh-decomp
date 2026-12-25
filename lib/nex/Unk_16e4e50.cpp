// Scope: common
#include <types.h>
#include <nn/err.h>
#include <nn/nex/qList.h>
#include <pia/common/Unk_165e060.h>
struct Unk_15bbc10;
class Unk_1655080 {
public:
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_16e4e50_Code {
    u32 field_0;
    u8 _4[0x14];
};
struct Unk_16e4e50_Self {
    u8 _0[0x128];
    nn::nex::qList<u64>* field_128;
    u8 _130[0x10];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    Unk_16e4e50_Code field_198;
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
    u8 _2c8[0x10];
    u64 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16e4e50_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16e4e50_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e4e50_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16e4e50_Self, field_2c0, 0x2c0);
u64 Unk_15b8cf0(const Unk_15bbc10*);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
extern Unk_27fa890_Data_0* Unk_27fa890;
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);

// 0x71016e4e50
bool Unk_16e4e50(void* a0) {
    Unk_16e4e50_Self* self = static_cast<Unk_16e4e50_Self*>(a0);
    void* context = self->field_140;
    switch (self->field_154) {
    case 3: {
        Unk_16e4e50_Code code = self->field_198;
        switch (code.field_0) {
        case 0x80030073:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>());
            break;
        case 0x800300d9:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            break;
        case 0x800300d4:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
            break;
        case 0x800300d7:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
            break;
        case 0x8001000a:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>());
            break;
        case 0x80010004:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            break;
        case 0x800300d2:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            break;
        case 0x800300e2:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
            break;
        case 0x80050001:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            break;
        case 0x80680015:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
            break;
        case 0x80680016:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
            break;
        case 0x80680017:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
            break;
        case 0x80680018:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
            break;
        default: {
            u64 l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&code));
            nn::pia::Unk_165e060 l2 = nn::pia::Unk_165e060Value<0xe437>();
            l2.Unk_165fb10(nn::err::ErrorResultVariant(*reinterpret_cast<nn::err::ErrorCode*>(&l1)));
            self->field_2c0->Unk_1655220(l2);
            break;
        }
        }
        self->field_2c0 = nullptr;
        self->field_128->clear();
        Unk_15c9c60(context);
        return true;
    }
    case 2:
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        self->field_2c0 = nullptr;
        self->field_128->clear();
        Unk_15c9c60(context);
        return true;
    default:
        if (Unk_27fa890->field_30 > self->field_2d8) {
            Unk_15c90e0(context);
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            self->field_128->clear();
            Unk_15c9c60(context);
            self->field_2c0 = nullptr;
            return true;
        }
        return false;
    }
}

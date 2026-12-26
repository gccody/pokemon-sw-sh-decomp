// Scope: common
#include <pia/common/Unk_165e060.h>
#include <types.h>

void Unk_104d700(void* self);
extern u64 Unk_24ba598;
void Unk_104da30(u64 a0, void* a1, bool a2);

// The code of an error that has one of its own.
struct Unk_104d4e0_Return {
    ~Unk_104d4e0_Return() {
        if (field_0)
            field_0 = false;
    }
    bool field_0;
    u64 field_8;
};
Unk_104d4e0_Return Unk_104d4e0(void* a0);

// The message for an error (src/unsorted/Unk_104d700.cpp has its constructor).
struct Unk_104c220_Error {
    Unk_104c220_Error() { Unk_104d700(this); }
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    alignas(8) u8 field_10[0x18];
    union {
        nn::pia::Unk_165e060 field_28;
    };
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_104c220_Error, field_38, 0x38);

// Shows the message for a result of the network library, if it needs one.
// 0x710104c220
bool Unk_104c220(u64 /*unused*/, void* a1) {
    const nn::pia::Unk_165e060& result = *static_cast<nn::pia::Unk_165e060*>(a1);
    Unk_104c220_Error error;
    Unk_104d4e0_Return code = Unk_104d4e0(a1);
    if (code.field_0) {
        error.field_38 = code.field_8;
        error.field_0 = 1;
        error.field_4 = 4;
        Unk_104da30(Unk_24ba598, &error, false);
        return true;
    }
    switch (result.m_Value >> 13 & 0x1f) {
        case 0:
        case 1:
            return false;
        case 2:
        case 3:
        case 4:
            error.field_0 = 2;
            break;
        case 5:
        case 6:
            error.field_0 = 3;
            break;
        case 7:
        case 8:
            error.field_0 = 3;
            break;
    }
    error.field_4 = 3;
    error.field_28 = result;
    if ((result.m_Value & 0x1c00) == 0xc00)
        Unk_104da30(Unk_24ba598, &error, true);
    else
        Unk_104da30(Unk_24ba598, &error, false);
    return true;
}

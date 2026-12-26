// Scope: common
// Makes the text of one of the battle's messages: words are set from the
// arguments, by a function of the message's own where it has one. Placeholder
// names: rename once the classes are known.
#include <stdarg.h>
#include <string.h>
#include <types.h>

void Unk_8cb430(void* arg0, u32 message, void* args);
void Unk_8cb490(void* arg0, u32 message, void* args);
void Unk_8cb5c0(void* arg0, u16 message, void* args);
void Unk_8cb670(void* arg0, u32 message, void* args);
void Unk_8cb700(void* arg0, u32 message, void* args);
void Unk_8cb7b0(void* arg0, u32 message, void* args);
void Unk_8cb270(void* arg0, u32 message, void* args);

struct Unk_8cb150_Data {
    u8 _0[0x78];
    u32 field_78[8];
};
PKMN_OFFSET_ASSERT(Unk_8cb150_Data, field_78, 0x78);
extern Unk_8cb150_Data Unk_27d17f8;

using Unk_23bb3a8_Function = void (*)(void*, u32, void*);
struct Unk_23bb3a8_Row {
    u32 field_0;
    Unk_23bb3a8_Function field_8;
};
PKMN_OFFSET_ASSERT(Unk_23bb3a8_Row, field_8, 0x8);

// The messages with a function of their own. Unk_8cb5c0 only matches with a u16.
static const Unk_23bb3a8_Row Unk_23bb3a8[50] = {
    {0xa9, Unk_8cb430},
    {0xab, Unk_8cb430},
    {0xad, Unk_8cb430},
    {0xaf, Unk_8cb430},
    {0xb1, Unk_8cb430},
    {0x1cb, Unk_8cb430},
    {0xb3, Unk_8cb430},
    {0x1cd, Unk_8cb430},
    {0xe7, Unk_8cb430},
    {0xe9, Unk_8cb430},
    {0xb5, Unk_8cb430},
    {0xb7, Unk_8cb430},
    {0xe4, Unk_8cb430},
    {0xc5, Unk_8cb430},
    {0x99, Unk_8cb430},
    {0x9b, Unk_8cb430},
    {0x91, Unk_8cb430},
    {0x93, Unk_8cb430},
    {0x8d, Unk_8cb430},
    {0x8f, Unk_8cb430},
    {0x95, Unk_8cb430},
    {0x97, Unk_8cb430},
    {0x9d, Unk_8cb430},
    {0x9f, Unk_8cb430},
    {0xa1, Unk_8cb430},
    {0xa3, Unk_8cb430},
    {0xa5, Unk_8cb430},
    {0xa7, Unk_8cb430},
    {0xb9, Unk_8cb430},
    {0xbb, Unk_8cb430},
    {0xbd, Unk_8cb430},
    {0xbf, Unk_8cb430},
    {0xc1, Unk_8cb430},
    {0xc3, Unk_8cb430},
    {0x23, Unk_8cb490},
    {0x19f, reinterpret_cast<Unk_23bb3a8_Function>(Unk_8cb5c0)},
    {0x1ad, reinterpret_cast<Unk_23bb3a8_Function>(Unk_8cb5c0)},
    {0x1cf, Unk_8cb430},
    {0x1d1, Unk_8cb430},
    {0xd, Unk_8cb670},
    {0xe, Unk_8cb670},
    {0x13, Unk_8cb670},
    {0x14, Unk_8cb670},
    {0x17, Unk_8cb670},
    {0x18, Unk_8cb670},
    {0x19, Unk_8cb670},
    {0x1a, Unk_8cb670},
    {0x104, Unk_8cb670},
    {0x18f, Unk_8cb700},
    {0x190, Unk_8cb700},
};

// 0x71008cb150
void Unk_8cb150(void* arg0, u32 message, u32 count, ...) {
    va_list args;
    va_start(args, count);
    for (u32 i = 0; i < count; ++i)
        Unk_27d17f8.field_78[i] = va_arg(args, u32);
    va_end(args);
    for (u32 i = count; i < 8; ++i)
        Unk_27d17f8.field_78[i] = 0;
    Unk_8cb270(arg0, message, Unk_27d17f8.field_78);
}

// 0x71008cb270
void Unk_8cb270(void* arg0, u32 message, void* args) {
    for (u32 i = 0; i < 50; ++i) {
        if (Unk_23bb3a8[i].field_0 == message) {
            Unk_23bb3a8[i].field_8(arg0, message, args);
            return;
        }
    }
    Unk_8cb7b0(arg0, message, args);
}

// Scope: common
#include <types.h>
// A bounded copy that ends the copy and returns the source's length.
inline int Unk_CopyString(char* dst, const char* src, int count) {
    const char* p = src;
    if (count > 0) {
        while (--count > 0) {
            if (*p == '\0')
                break;
            *dst++ = *p++;
        }
        *dst = '\0';
    }
    int length = static_cast<int>(p - src);
    while (*p != '\0') {
        ++p;
        ++length;
    }
    return length;
}

struct Unk_17a3160_Key {
    u8 _0[0x10];
    char field_10[0x19];
    f32 field_2c;
    f32 field_30;
    f32 field_34;
    u8 _38[8];
    void* field_40;
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_17a3160_Key, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a3160_Key, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_17a3160_Key, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17a3160_Key, field_48, 0x48);

// 0x71017a3160
void Unk_17a3160(void*, Unk_17a3160_Key* key, const char* name, u32 a3, f32 a4, f32 a5, f32 a6) {
    Unk_CopyString(key->field_10, name, 0x19);
    key->field_48 = a3;
    key->field_40 = nullptr;
    key->field_2c = a4;
    key->field_30 = a5;
    key->field_34 = a6;
}

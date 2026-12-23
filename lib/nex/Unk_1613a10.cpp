// Scope: common
#include <types.h>

void Unk_15b9390(u64 p);
extern u64 Unk_244fbf0;

class Unk_1613a10_Entry {
public:
    virtual ~Unk_1613a10_Entry();

    u8 _8[0x140];
};
struct Unk_1613a10_Self {
    u8 _0[0x10];
    Unk_1613a10_Entry* field_10;
};

// 0x7101613a10
void Unk_1613a10(Unk_1613a10_Self* self) {
    if (self->field_10 != nullptr) {
        for (u32 i = 0; i < Unk_244fbf0; ++i) {
            self->field_10[i].~Unk_1613a10_Entry();
        }
        Unk_15b9390(reinterpret_cast<u64>(self->field_10));
        self->field_10 = nullptr;
    }
}

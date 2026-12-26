// Scope: common
// NEX: the ciphers that an RC4PacketEncDec keeps for each stream, in pairs.
#include <vector>

#include <nn/nex/MemAllocator.h>

#include "Unk_15c64b0.h"

struct Unk_15e7f00_Self {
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

    typedef std::vector<nn::nex::RC4Encryption*, nn::nex::MemAllocator<nn::nex::RC4Encryption*>> Ciphers;
    Ciphers field_8;
    Ciphers field_20;
    u8 _38[0x80];
    bool field_b8;
    u16 field_ba;  // the last stream's number
};
PKMN_OFFSET_ASSERT(Unk_15e7f00_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_15e7f00_Self, field_ba, 0xba);

// A cipher that goes on from a buffer to the next.
inline nn::nex::RC4Encryption* Unk_NewCipher() {
    auto* cipher = new nn::nex::RC4Encryption;
    cipher->Unk_15c73b0(false);
    return cipher;
}

// Makes the pairs of the streams up to `last`.
// 0x71015e7f00
void Unk_15e7f00(Unk_15e7f00_Self* self, u16 last) {
    self->field_ba = last;
    if (!self->field_b8) {
        return;
    }
    while (self->field_8.size() > static_cast<size_t>(last) + 1) {
        self->field_8.pop_back();
        self->field_20.pop_back();
    }
    self->field_8.reserve(static_cast<size_t>(last) + 1);
    self->field_20.reserve(static_cast<size_t>(last) + 1);
    for (size_t i = self->field_8.size(); i < static_cast<size_t>(last) + 1; ++i) {
        self->field_8.push_back(Unk_NewCipher());
        self->field_20.push_back(Unk_NewCipher());
    }
    self->vf9();
}

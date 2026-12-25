// Scope: common
// The keys of a stream's other channels, each made from the first one's.
#include <types.h>
#include <nn/nex/qVector.h>

struct Unk_15c42a0;
struct Unk_15c42b0;
u8* Unk_15c42a0_get(const Unk_15c42a0* self);
u64 Unk_15c42b0_get(const Unk_15c42b0* self);

namespace nn {
namespace nex {

class Key {
public:
    ~Key();
    u8* Unk_GetData() { return Unk_15c42a0_get(reinterpret_cast<const Unk_15c42a0*>(this)); }
    size_t Unk_GetSize() const { return Unk_15c42b0_get(reinterpret_cast<const Unk_15c42b0*>(this)); }

    u64 _0[5];
};
PKMN_SIZE_ASSERT(Key, 0x28);

class EncryptionAlgorithm {
public:
    bool Unk_15c6bc0(const Key& key);

    u64 _0[2];
    Key field_10;
};

}  // namespace nex
}  // namespace nn

// 0x71015ce3b0: a copy of a key.
struct Unk_244fb08 : nn::nex::Key {
    explicit Unk_244fb08(void* key);
};

struct Unk_15e8270_Self {
    u64 _0;
    nn::nex::qVector<nn::nex::EncryptionAlgorithm*> field_8;   // of the data sent
    nn::nex::qVector<nn::nex::EncryptionAlgorithm*> field_20;  // and received
};

// 0x71015e8270: each channel's key adds to the first half of the one before.
void Unk_15e8270(void* a0) {
    Unk_15e8270_Self* self = static_cast<Unk_15e8270_Self*>(a0);
    if (self->field_8.size() < 2) {
        return;
    }
    Unk_244fb08 sent(&self->field_8[0]->field_10);
    Unk_244fb08 received(&self->field_20[0]->field_10);
    if (self->field_8.size() < 2) {
        return;
    }
    for (u32 i = 1; i < self->field_8.size(); ++i) {
        for (u32 j = 0; j < sent.Unk_GetSize() / 2; ++j) {
            sent.Unk_GetData()[j] += 1 - j + sent.Unk_GetSize() / 2;
            received.Unk_GetData()[j] += 1 - j + sent.Unk_GetSize() / 2;
        }
        self->field_8[i]->Unk_15c6bc0(sent);
        self->field_20[i]->Unk_15c6bc0(received);
    }
}

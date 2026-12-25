// Scope: common
#include <types.h>
#include <nn/nex/ByteStream.h>

namespace nn { namespace nex {
class RC4Encryption {
public:
    u32 vf4(const Buffer& source, Buffer* result);
    u8 _0[0x298];
};
class ChecksumAlgorithm {
public:
    bool Unk_15c47c0(Buffer* buffer);
};
} }
struct Unk_1631190_Self {
    u64 _0;
    nn::nex::RC4Encryption field_8;
    u8 field_2a0[8];
};
PKMN_OFFSET_ASSERT(Unk_1631190_Self, field_2a0, 0x2a0);

// 0x7101631190
bool Unk_1631190(void* a0, void* a1, void* a2) {
    Unk_1631190_Self* self = static_cast<Unk_1631190_Self*>(a0);
    nn::nex::Buffer buffer(*static_cast<const nn::nex::Buffer*>(a1));
    return reinterpret_cast<nn::nex::ChecksumAlgorithm*>(self->field_2a0)->Unk_15c47c0(&buffer) && self->field_8.vf4(buffer, static_cast<nn::nex::Buffer*>(a2)) == 0;
}

// Scope: common
#include <types.h>
#include <nn/nex/ByteStream.h>
bool Unk_15c3ee0(u64 buffer, void* data, u64 size, u64 pos);
struct Unk_15ce600;
struct Unk_15c42b0;
void* Unk_15ce600_get(const Unk_15ce600*);
u64 Unk_15c42b0_get(const Unk_15c42b0*);
struct Unk_15c4b80_Digest { Unk_15c4b80_Digest(const Unk_15c4b80_Digest&); u64 _0[2]; };
Unk_15c4b80_Digest Unk_15c4b80(void* checksum, void* data, u32 seed);
namespace nn { namespace nex {
class MD5Checksum {
public:
    MD5Checksum();
    virtual ~MD5Checksum();
    u64 _8[2];
};
PKMN_SIZE_ASSERT(MD5Checksum, 0x18);
} }
struct Unk_16318a0_Self { u64 _0; u32 field_8; u32 field_c; };
static inline void Unk_Append(nn::nex::Buffer& buffer, u64 value) {
    u8 b[8];
    b[0] = value;
    b[1] = value >> 8;
    b[2] = value >> 16;
    b[3] = value >> 24;
    b[4] = value >> 32;
    b[5] = value >> 40;
    b[6] = value >> 48;
    b[7] = value >> 56;
    Unk_15c3ee0(reinterpret_cast<u64>(&buffer), b, sizeof(b), static_cast<u64>(-1));
}
static inline Unk_15c4b80_Digest Unk_GetDigest(nn::nex::Buffer& buffer, u32 seed) {
    nn::nex::MD5Checksum checksum;
    return Unk_15c4b80(&checksum, &buffer, seed);
}

// 0x71016318a0
Unk_15c4b80_Digest Unk_16318a0(void* a0, u64 a1, void* a2) {
    Unk_16318a0_Self* self = static_cast<Unk_16318a0_Self*>(a0);
    nn::nex::Buffer buffer;
    Unk_15c3ee0(reinterpret_cast<u64>(&buffer), Unk_15ce600_get(static_cast<const Unk_15ce600*>(a2)), Unk_15c42b0_get(static_cast<const Unk_15c42b0*>(a2)), static_cast<u64>(-1));
    u8 b[8];
    b[0] = a1;
    b[1] = a1 >> 8;
    b[2] = a1 >> 16;
    b[3] = a1 >> 24;
    b[4] = a1 >> 32;
    b[5] = a1 >> 40;
    b[6] = a1 >> 48;
    b[7] = a1 >> 56;
    Unk_15c3ee0(reinterpret_cast<u64>(&buffer), b, sizeof(b), static_cast<u64>(-1));
    return Unk_GetDigest(buffer, self->field_c);
}

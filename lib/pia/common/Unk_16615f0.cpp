// Scope: common
//
// Pia's inflating stream: zlib's z_stream (1.2.11, the SDK's build), then the
// memory its zalloc (0x71016614a0) hands out.
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_16615f0_Self {
    // zlib's z_stream, 0x70 bytes.
    const u8* next_in;
    u32 avail_in;
    u64 total_in;
    u8* next_out;
    u32 avail_out;
    u64 total_out;
    u8 _30[0x10];
    u64 (*zalloc)(void*, u32, u32);
    void (*zfree)(void*);
    void* opaque;
    u8 _58[0x70 - 0x58];

    u64 field_70;
    u8 _78[0x80 - 0x78];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_16615f0_Self, next_out, 0x18);
PKMN_OFFSET_ASSERT(Unk_16615f0_Self, total_out, 0x28);
PKMN_OFFSET_ASSERT(Unk_16615f0_Self, zalloc, 0x40);
PKMN_OFFSET_ASSERT(Unk_16615f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16615f0_Self, field_80, 0x80);

extern "C" int inflate(void* strm, int flush);
extern "C" int inflateEnd(void* strm);
extern "C" int inflateInit_(void* strm, const char* version, int stream_size);
u64 Unk_16614a0(void*, u32, u32);
void Unk_16614f0(void*);

// 0x71016615f0
Unk_165e060 Unk_16615f0(void* a0, u64 a1, u32 a2) {
    Unk_16615f0_Self* self = static_cast<Unk_16615f0_Self*>(a0);
    if (a1 == 0) {
        return Unk_165e060Value<0x10c07>();
    }
    if (a2 == 0) {
        return Unk_165e060Value<0x10c07>();
    }
    if (self->field_70 == 0) {
        return Unk_165e060Value<0x10c08>();
    }
    self->zalloc = Unk_16614a0;
    self->zfree = Unk_16614f0;
    self->opaque = self;
    self->next_in = reinterpret_cast<const u8*>(a1);
    self->avail_in = a2;
    int result = inflateInit_(self, "1.2.11.f-NINTENDO-SDK-v1", 0x70);
    if (result == 0) {
        return Unk_165e060Value<0>();
    }
    if (result == -4) {  // Z_MEM_ERROR
        return Unk_165e060Value<0x10c01>();
    }
    return Unk_165e060Value<0xc0b>();
}

// 0x71016616d0
void Unk_16616d0(void* a0) {
    Unk_16615f0_Self* self = static_cast<Unk_16615f0_Self*>(a0);
    inflateEnd(self);
    self->field_80 = 0;
}

// 0x7101661700
Unk_165e060 Unk_1661700(void* a0, u64 a1, void* a2) {
    Unk_16615f0_Self* self = static_cast<Unk_16615f0_Self*>(a0);
    if (self->avail_in == 0) {
        return Unk_165e060Value<0x2c09>();
    }
    u32* size = static_cast<u32*>(a2);
    if (a1 == 0 || size == nullptr || *size == 0) {
        return Unk_165e060Value<0x10c07>();
    }
    u64 before = self->total_out;
    self->next_out = reinterpret_cast<u8*>(a1);
    self->avail_out = *size;
    int result = inflate(self, 2);            // Z_SYNC_FLUSH
    if (static_cast<u32>(result) <= 1) {      // Z_OK, Z_STREAM_END
        *size = static_cast<u32>(self->total_out) - static_cast<u32>(before);
        return Unk_165e060Value<0>();
    }
    if (result == -3) {  // Z_DATA_ERROR
        return Unk_165e060Value<0x2c03>();
    }
    return Unk_165e060Value<0xc0b>();
}

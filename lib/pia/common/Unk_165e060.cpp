// Scope: common
#include "pia/common/Unk_165e060.h"

#include <nn/os.h>  // nn::util::ReferSymbol

// The SDK's zlib, whose version string Pia passes to deflateInit2_.
#include "curl/zlib/zlib.h"

extern s32 Unk_27fb084;    // the stack's depth
extern s32 Unk_27fb018[];  // a stack of ids (27)

// zlib's allocation for Unk_165dad0's stream (opaque: the compressor): up to
// 5 blocks, one after the other in the compressor's work memory; freeing only
// counts them.
voidpf Unk_165da60(voidpf opaque, uInt items, uInt size);
void Unk_165dab0(voidpf opaque, voidpf address);

namespace nn {
namespace pia {

// A deflate compressor (placeholder name: its constructor's address) over
// work memory it's given, writing into an output buffer it's given.
class Unk_165dad0 {
public:
    Unk_165dad0();

    Unk_165e060 Unk_165daf0(void* memory, u32 size);
    Unk_165e060 Unk_165dbb0(void* output, u32 outputSize, s32 level, s32 windowBits, s32 memLevel);
    void Unk_165dd10();
    Unk_165e060 Unk_165dd40(const void* input, u32 size);
    Unk_165e060 Unk_165de10(u32* compressedSize);

    u8* m_Memory;
    u32 m_MemorySize;
    s32 m_AllocCount;
    u32 m_Used;
    u64 m_Margin;  // deflateBound's margin for 128 bytes, less the 128
    z_stream m_Stream;
};
PKMN_OFFSET_ASSERT(Unk_165dad0, m_AllocCount, 0xc);
PKMN_OFFSET_ASSERT(Unk_165dad0, m_Used, 0x10);
PKMN_OFFSET_ASSERT(Unk_165dad0, m_Margin, 0x18);
PKMN_OFFSET_ASSERT(Unk_165dad0, m_Stream, 0x20);
PKMN_SIZE_ASSERT(Unk_165dad0, 0x90);

}  // namespace pia
}  // namespace nn

// 0x710165da60
voidpf Unk_165da60(voidpf opaque, uInt items, uInt size) {
    nn::pia::Unk_165dad0* self = static_cast<nn::pia::Unk_165dad0*>(opaque);
    if (self->m_AllocCount > 4) {
        return nullptr;
    }
    u32 used = self->m_Used;
    u32 end = used + items * size;
    if (self->m_MemorySize < end) {
        return nullptr;
    }
    u8* block = self->m_Memory + used;
    self->m_AllocCount++;
    self->m_Used = end;
    return block;
}

// 0x710165dab0
void Unk_165dab0(voidpf opaque, voidpf /*address*/) {
    nn::pia::Unk_165dad0* self = static_cast<nn::pia::Unk_165dad0*>(opaque);
    if (self->m_AllocCount > 0) {
        self->m_AllocCount--;
    }
}

namespace nn {
namespace pia {

// 0x710165dad0
Unk_165dad0::Unk_165dad0() : m_Memory(nullptr), m_MemorySize(0), m_AllocCount(0), m_Used(0), m_Margin(0) {}

// 0x710165daf0
Unk_165e060 Unk_165dad0::Unk_165daf0(void* memory, u32 size) {
    if (memory == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if ((reinterpret_cast<uintptr_t>(memory) & 3) != 0) {
        return Unk_165e060Value<0x10c07>();
    }
    if (size < 0x1750) {
        return Unk_165e060Value<0x10c07>();
    }
    if (m_Memory != nullptr) {
        return Unk_165e060Value<0x10c02>();
    }
    m_Memory = static_cast<u8*>(memory);
    m_MemorySize = size;
    return Unk_165e060Value<0>();
}

// 0x710165dbb0
Unk_165e060 Unk_165dad0::Unk_165dbb0(void* output, u32 outputSize, s32 level, s32 windowBits,
                                     s32 memLevel) {
    if (output == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (outputSize == 0) {
        return Unk_165e060Value<0x10c07>();
    }
    if (static_cast<u32>(level) >= 10) {
        return Unk_165e060Value<0x10c07>();
    }
    if ((windowBits & ~7) != 8) {
        return Unk_165e060Value<0x10c07>();
    }
    if (static_cast<u32>(memLevel - 1) >= 9) {
        return Unk_165e060Value<0x10c07>();
    }
    if (m_Used != 0) {
        return Unk_165e060Value<0x10c08>();
    }
    if (m_Memory == nullptr) {
        return Unk_165e060Value<0x10c08>();
    }
    m_Stream.zalloc = Unk_165da60;
    m_Stream.zfree = Unk_165dab0;
    m_Stream.opaque = this;
    int ret = deflateInit2(&m_Stream, level, Z_DEFLATED, windowBits, memLevel, Z_DEFAULT_STRATEGY);
    if (ret == Z_OK) {
        m_Margin = deflateBound(&m_Stream, 0x80) - 0x80;
        m_Stream.next_out = static_cast<Bytef*>(output);
        m_Stream.avail_out = outputSize;
        return Unk_165e060Value<0>();
    }
    if (ret == Z_MEM_ERROR) {
        return Unk_165e060Value<0x10c01>();
    }
    return Unk_165e060Value<0xc0b>();
}

// 0x710165dd10
void Unk_165dad0::Unk_165dd10() {
    deflateEnd(&m_Stream);
    m_Used = 0;
}

// 0x710165dd40
Unk_165e060 Unk_165dad0::Unk_165dd40(const void* input, u32 size) {
    if (input == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (size == 0) {
        return Unk_165e060Value<0x10c07>();
    }
    if (m_Stream.avail_out < m_Margin + size + 6) {
        return Unk_165e060Value<0x10c04>();
    }
    m_Stream.next_in = static_cast<Bytef*>(const_cast<void*>(input));
    m_Stream.avail_in = size;
    if (deflate(&m_Stream, Z_SYNC_FLUSH) != Z_OK) {
        return Unk_165e060Value<0xc0b>();
    }
    if (m_Stream.avail_in != 0) {
        // Not all of it fit: the output is full, or deflate stopped for
        // another reason. Both are the same error.
        if (m_Stream.avail_out == 0) {
            return Unk_165e060Value<0xc0b>();
        }
        return Unk_165e060Value<0xc0b>();
    }
    return Unk_165e060Value<0>();
}

// 0x710165de10
Unk_165e060 Unk_165dad0::Unk_165de10(u32* compressedSize) {
    if (compressedSize == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (m_Stream.total_out == 0) {
        return Unk_165e060Value<0x10c08>();
    }
    if (m_Stream.avail_in != 0) {
        return Unk_165e060Value<0x10c08>();
    }
    if (deflate(&m_Stream, Z_FINISH) != Z_STREAM_END) {
        return Unk_165e060Value<0xc0b>();
    }
    *compressedSize = m_Stream.total_out;
    return Unk_165e060Value<0>();
}

// 0x710165ded0
void Unk_165ded0() {
    nn::util::ReferSymbol("SDK MW+Nintendo+Pia-5_18_0");
}

// 0x710165dee0
Unk_165e060 Unk_165dee0(s32 id) {
    if (static_cast<u32>(id - 2) >= 25) {
        return Unk_165e060Value<0x10c07>();
    }
    if (Unk_27fb084 >= 27) {
        return Unk_165e060Value<0x10c08>();
    }
    if (Unk_27fb084 == 0) {
        if (id != 2) {
            return Unk_165e060Value<0x10c08>();
        }
    } else if (Unk_27fb018[Unk_27fb084 - 1] > id) {
        return Unk_165e060Value<0x10c08>();
    }
    Unk_27fb018[Unk_27fb084++] = id;
    return Unk_165e060Value<0>();
}

// 0x710165dfb0
Unk_165e060 Unk_165dfb0(s32 id) {
    if (static_cast<u32>(id - 2) >= 25) {
        return Unk_165e060Value<0x10c07>();
    }
    if (Unk_27fb084 <= 0) {
        return Unk_165e060Value<0x10c08>();
    }
    if (Unk_27fb018[Unk_27fb084 - 1] != id) {
        return Unk_165e060Value<0x10c08>();
    }
    Unk_27fb084--;
    return Unk_165e060Value<0>();
}

// 0x710165e060
Unk_165e060::Unk_165e060(const Unk_165e060& other) : m_Value(other.m_Value) {
    if (other == Unk_165e060(0xe437) || other == Unk_165e060(0xa46e)) {
        m_Variant = other.m_Variant;
    } else {
        m_Variant = nn::Result();
    }
}

// 0x710165e140
Unk_165e060& Unk_165e060::operator=(const Unk_165e060& other) {
    m_Value = other.m_Value;
    if (other == Unk_165e060(0xe437) || other == Unk_165e060(0xa46e)) {
        m_Variant = other.m_Variant;
    } else {
        m_Variant = nn::Result();
    }
    return *this;
}

// 0x710165e380
u32 Unk_165e060::Unk_165e380() const {
    if (m_Value == 0) {
        return 0;
    }
    if (*this == Unk_165e060(0xe437)) {
        nn::err::ErrorCode code = m_Variant;
        return code.field_0 * 10000 + code.field_4;
    }
    if (*this == Unk_165e060(0xa46e)) {
        return static_cast<nn::Result>(m_Variant).field_0;
    }
    if (*this == Unk_165e060(0x10c01)) {
        return 26180001;
    }
    if (*this == Unk_165e060(0x10c02)) {
        return 26180002;
    }
    if (*this == Unk_165e060(0x10c04)) {
        return 26180003;
    }
    if (*this == Unk_165e060(0x2c03)) {
        return 26180004;
    }
    if (*this == Unk_165e060(0x6c05)) {
        return 26180005;
    }
    if (*this == Unk_165e060(0xc406)) {
        return 26180006;
    }
    if (*this == Unk_165e060(0x10c07)) {
        return 26180007;
    }
    if (*this == Unk_165e060(0x10c08)) {
        return 26180008;
    }
    if (*this == Unk_165e060(0x2c09)) {
        return 26180009;
    }
    if (*this == Unk_165e060(0x2c0a)) {
        return 26180010;
    }
    if (*this == Unk_165e060(0xc0b)) {
        return 26180011;
    }
    if (*this == Unk_165e060(0x10c0c)) {
        return 26180012;
    }
    if (*this == Unk_165e060(0x4c0d)) {
        return 26180013;
    }
    if (*this == Unk_165e060(0x6c0e)) {
        return 26180014;
    }
    if (*this == Unk_165e060(0x10c0f)) {
        return 26180015;
    }
    if (*this == Unk_165e060(0xc10)) {
        return 26180016;
    }
    if (*this == Unk_165e060(0x4c11)) {
        return 26180017;
    }
    if (*this == Unk_165e060(0x10c13)) {
        return 26180019;
    }
    if (*this == Unk_165e060(0x10c14)) {
        return 26180101;
    }
    if (*this == Unk_165e060(0x6434)) {
        return 26180201;
    }
    if (*this == Unk_165e060(0xc35)) {
        return 26180202;
    }
    if (*this == Unk_165e060(0x6436)) {
        return 26180203;
    }
    if (*this == Unk_165e060(0xc16)) {
        return 26180302;
    }
    if (*this == Unk_165e060(0x2c18)) {
        return 26180304;
    }
    if (*this == Unk_165e060(0x6c19)) {
        return 26180305;
    }
    if (*this == Unk_165e060(0x6c1b)) {
        return 26180308;
    }
    if (*this == Unk_165e060(0x6c1c)) {
        return 26180309;
    }
    if (*this == Unk_165e060(0x6c1d)) {
        return 26180310;
    }
    if (*this == Unk_165e060(0x641e)) {
        return 26180311;
    }
    if (*this == Unk_165e060(0x641f)) {
        return 26180312;
    }
    if (*this == Unk_165e060(0xc420)) {
        return 26180313;
    }
    if (*this == Unk_165e060(0xc421)) {
        return 26180314;
    }
    if (*this == Unk_165e060(0x6422)) {
        return 26180315;
    }
    if (*this == Unk_165e060(0xc24)) {
        return 26180401;
    }
    if (*this == Unk_165e060(0xc25)) {
        return 26180402;
    }
    if (*this == Unk_165e060(0x10c26)) {
        return 26180403;
    }
    if (*this == Unk_165e060(0x2c27)) {
        return 26180404;
    }
    if (*this == Unk_165e060(0xc28)) {
        return 26180405;
    }
    if (*this == Unk_165e060(0x6838)) {
        return 26180501;
    }
    if (*this == Unk_165e060(0x6439)) {
        return 26180502;
    }
    if (*this == Unk_165e060(0x6c3d)) {
        return 26180506;
    }
    if (*this == Unk_165e060(0x10c3e)) {
        return 26180507;
    }
    if (*this == Unk_165e060(0x643f)) {
        return 26180510;
    }
    if (*this == Unk_165e060(0x6442)) {
        return 26180513;
    }
    if (*this == Unk_165e060(0x6445)) {
        return 26180514;
    }
    if (*this == Unk_165e060(0x6443)) {
        return 26180515;
    }
    if (*this == Unk_165e060(0x6444)) {
        return 26180516;
    }
    if (*this == Unk_165e060(0x6846)) {
        return 26180517;
    }
    if (*this == Unk_165e060(0x6847)) {
        return 26180518;
    }
    if (*this == Unk_165e060(0x6848)) {
        return 26180519;
    }
    if (*this == Unk_165e060(0x6849)) {
        return 26180520;
    }
    if (*this == Unk_165e060(0x644a)) {
        return 26180521;
    }
    if (*this == Unk_165e060(0x6c4b)) {
        return 26180541;
    }
    if (*this == Unk_165e060(0x6c4c)) {
        return 26180542;
    }
    if (*this == Unk_165e060(0x6c4d)) {
        return 26180543;
    }
    if (*this == Unk_165e060(0x6c4e)) {
        return 26180544;
    }
    if (*this == Unk_165e060(0x6c51)) {
        return 26180545;
    }
    if (*this == Unk_165e060(0x6c52)) {
        return 26180546;
    }
    if (*this == Unk_165e060(0x6c50)) {
        return 26180547;
    }
    if (*this == Unk_165e060(0x6c53)) {
        return 26180548;
    }
    if (*this == Unk_165e060(0x6c54)) {
        return 26180549;
    }
    if (*this == Unk_165e060(0x6c55)) {
        return 26180550;
    }
    if (*this == Unk_165e060(0x8c56)) {
        return 26180551;
    }
    if (*this == Unk_165e060(0x6c57)) {
        return 26180552;
    }
    if (*this == Unk_165e060(0x6c59)) {
        return 26180554;
    }
    if (*this == Unk_165e060(0x6c5b)) {
        return 26180555;
    }
    if (*this == Unk_165e060(0xa44f)) {
        return 26180561;
    }
    if (*this == Unk_165e060(0xac5a)) {
        return 26180562;
    }
    if (*this == Unk_165e060(0x8c78)) {
        return 26180563;
    }
    if (*this == Unk_165e060(0x8c76)) {
        return 26180564;
    }
    if (*this == Unk_165e060(0x8c77)) {
        return 26180565;
    }
    if (*this == Unk_165e060(0x8c7a)) {
        return 26180566;
    }
    if (*this == Unk_165e060(0x8c79)) {
        return 26180567;
    }
    if (*this == Unk_165e060(0x6c5f)) {
        return 26180571;
    }
    if (*this == Unk_165e060(0x6c60)) {
        return 26180572;
    }
    if (*this == Unk_165e060(0x6c61)) {
        return 26180573;
    }
    if (*this == Unk_165e060(0x6c62)) {
        return 26180574;
    }
    if (*this == Unk_165e060(0x6c63)) {
        return 26180575;
    }
    if (*this == Unk_165e060(0x6c66)) {
        return 26180576;
    }
    if (*this == Unk_165e060(0x2c64)) {
        return 26180577;
    }
    if (*this == Unk_165e060(0x6c65)) {
        return 26180578;
    }
    if (*this == Unk_165e060(0xa471)) {
        return 26180579;
    }
    if (*this == Unk_165e060(0x6467)) {
        return 26180583;
    }
    if (*this == Unk_165e060(0x646a)) {
        return 26180584;
    }
    if (*this == Unk_165e060(0x6468)) {
        return 26180585;
    }
    if (*this == Unk_165e060(0x6469)) {
        return 26180586;
    }
    if (*this == Unk_165e060(0xa472)) {
        return 26180590;
    }
    if (*this == Unk_165e060(0xa473)) {
        return 26180591;
    }
    if (*this == Unk_165e060(0xa474)) {
        return 26180592;
    }
    if (*this == Unk_165e060(0xa475)) {
        return 26180593;
    }
    if (*this == Unk_165e060(0x4c2c)) {
        return 26180602;
    }
    if (*this == Unk_165e060(0x10c32)) {
        return 26180606;
    }
    if (*this == Unk_165e060(0x646f)) {
        return 26180701;
    }
    if (*this == Unk_165e060(0x6470)) {
        return 26180702;
    }
    if (*this == Unk_165e060(0xec6b)) {
        return 26181001;
    }
    if (*this == Unk_165e060(0xac6d)) {
        return 26181003;
    }
    if (*this == Unk_165e060(0xec7b)) {
        return 26181101;
    }
    return 26180000;
}

// 0x710165e210
// NON_MATCHING: the stack slots of the comparisons' temporaries, and 9 more
// instructions.
Unk_165e060 Unk_165e060::Unk_165e210(nn::err::ErrorResultVariant* error) const {
    if (error == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (m_Value != 0) {
        if (*this == Unk_165e060(0xe437)) {
            if (m_Variant.GetState() == 2) {
                *error = m_Variant;
                return Unk_165e060Value<0>();
            }
        } else if (*this == Unk_165e060(0xa46e)) {
            if (m_Variant.GetState() == 1) {
                *error = m_Variant;
                return Unk_165e060Value<0>();
            }
            return Unk_165e060Value<0x10c08>();
        }
    }
    u32 number = Unk_165e380();
    nn::err::ErrorCode code;
    code.field_0 = number / 10000;
    code.field_4 = number % 10000;
    *error = code;
    return Unk_165e060Value<0>();
}

// 0x710165fb10
void Unk_165e060::Unk_165fb10(const nn::err::ErrorResultVariant& variant) {
    m_Variant = variant;
}

}  // namespace pia
}  // namespace nn

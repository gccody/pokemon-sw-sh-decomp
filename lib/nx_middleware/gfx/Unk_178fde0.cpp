// Scope: common
// nn::gfx: a vertex state, made from its info and the slots a shader gives the attributes'
// names. Placeholder names.
#include <stddef.h>
#include <types.h>

#include "nx_middleware/gfx/nvn.h"

u32 Unk_178d5b0(int format);
int Unk_178f1e0(void*, u32, u32, void*);

namespace nn {
namespace util {
class BitArray {
public:
    BitArray(void* memory, size_t, int length) : m_memory(static_cast<u64*>(memory)), m_length(length) {}
    void reset();
    void set(int i) { m_memory[i / 64] |= 1ull << (i % 64); }
    bool test(int i) const { return (m_memory[i / 64] & 1ull << (i % 64)) != 0; }
private:
    u64* m_memory;
    int m_length;
};
PKMN_SIZE_ASSERT(BitArray, 0x10);
}  // namespace util
}  // namespace nn

struct Unk_178fde0_Attribute {
    u8 _0[2];
    s16 field_2;
    u16 field_4;
    u8 _6[2];
    u32 field_8;
    s32 field_c;
    char* field_10;
    u8 _18[0x10];
};
PKMN_SIZE_ASSERT(Unk_178fde0_Attribute, 0x28);
struct Unk_178fde0_Buffer {
    s32 field_0;
    u32 field_4;
    u8 _8[8];
};
PKMN_SIZE_ASSERT(Unk_178fde0_Buffer, 0x10);
struct Unk_178fde0_Info {
    u16 field_0;
    u16 field_2;
    const Unk_178fde0_Attribute* field_8;
    const Unk_178fde0_Buffer* field_10;
};
PKMN_SIZE_ASSERT(Unk_178fde0_Info, 0x18);
struct Unk_178fde0_Self {
    bool field_0;
    s32 field_4;
    s32 field_8;
    u64* field_10;
    u32* field_18;
};
PKMN_SIZE_ASSERT(Unk_178fde0_Self, 0x20);
template <typename T>
inline T Unk_Max(T a, T b) { return a < b ? b : a; }

// 0x710178fde0
void Unk_178fde0(void* a0, u64, void* a2, u64 a3) {
    Unk_178fde0_Self* self = static_cast<Unk_178fde0_Self*>(a0);
    const Unk_178fde0_Info& info = *static_cast<const Unk_178fde0_Info*>(a2);
    void* shader = reinterpret_cast<void*>(a3);
    self->field_4 = info.field_2;
    self->field_18 = reinterpret_cast<u32*>(self->field_10 + info.field_2);
    for (int i = 0; i < info.field_2; ++i) {
        u64* stream = &self->field_10[i];
        const Unk_178fde0_Buffer& buffer = info.field_10[i];
        nvnVertexStreamStateSetDefaults(stream);
        nvnVertexStreamStateSetStride(stream, buffer.field_0);
        nvnVertexStreamStateSetDivisor(stream, buffer.field_4);
    }
    u64 memory[4] = {};
    nn::util::BitArray used(memory, sizeof(memory), 256);
    used.reset();
    int last = -1;
    for (int i = 0; i < info.field_0; ++i) {
        const Unk_178fde0_Attribute& attribute = info.field_8[i];
        int slot = shader != nullptr && attribute.field_10 != nullptr ? Unk_178f1e0(shader, 0, 0, attribute.field_10) : attribute.field_2;
        if (slot >= 0) {
            u32* state = &self->field_18[slot];
            nvnVertexAttribStateSetDefaults(state);
            nvnVertexAttribStateSetFormat(state, Unk_178d5b0(attribute.field_c), attribute.field_8);
            nvnVertexAttribStateSetStreamIndex(state, attribute.field_4);
            used.set(slot);
            last = Unk_Max(last, slot);
        }
    }
    self->field_8 = info.field_0 != 0 ? last + 1 : 0;
    if (last >= info.field_0) {
        for (int i = 0; i < last + 1; ++i) {
            if (!used.test(i)) nvnVertexAttribStateSetDefaults(&self->field_18[i]);
        }
    }
    self->field_0 = true;
}

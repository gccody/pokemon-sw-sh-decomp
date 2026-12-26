// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: the vertex states of a shader file's variations.
#include <types.h>

namespace nn {
namespace util {
struct BinaryBlockHeader;
struct BinaryFileHeader {
    BinaryBlockHeader* GetFirstBlock();
};
}  // namespace util
}  // namespace nn
struct Unk_1787540_Info;
struct Unk_1787560;
struct Unk_1787570;
struct Unk_178fdc0;
int Unk_178f1e0(void*, u32, u32, void*);
void Unk_1787540(Unk_1787540_Info*);
void Unk_1787560_set(Unk_1787560*);
void Unk_1787570_set(Unk_1787570*);
u64 Unk_178fd30(void*);
void* Unk_179ccf0(size_t, size_t);
void Unk_178fdc0_set(Unk_178fdc0*, u64, u64);
void Unk_178fde0(void*, u64, void*, u64);
extern const u64 Unk_239b378[8];
struct Unk_17b3b40_Attribute {
    void Unk_Set(const char* name, s64 offset, s32 format) {
        Unk_1787540(reinterpret_cast<Unk_1787540_Info*>(this));
        field_10 = name;
        field_4 = 0;
        field_8 = static_cast<s32>(offset);
        field_c = format;
    }
    u16 field_0, field_2, field_4, field_6;
    s32 field_8, field_c;
    const char* field_10;
    u64 field_18[2];
};
PKMN_OFFSET_ASSERT(Unk_17b3b40_Attribute, field_10, 0x10);
struct Unk_17b3b40_Buffer {
    u32 field_0;
    s32 field_4;
    u64 field_8;
};
struct Unk_17b3b40_Info {
    u16 field_0, field_2;
    const Unk_17b3b40_Attribute* field_8;
    const Unk_17b3b40_Buffer* field_10;
    u64 field_18[3];
};
PKMN_OFFSET_ASSERT(Unk_17b3b40_Info, field_10, 0x10);
struct Unk_17b3b40_Shader {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17b3b40_Shader, field_68, 0x68);
struct Unk_17b3b40_Program {
    Unk_17b3b40_Shader* field_0;
    u8 _8[0x38];
};
struct Unk_17b3b40_Block {
    u8 _0[0x1c];
    s32 field_1c;
    u8* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17b3b40_Block, field_20, 0x20);
struct Unk_17b3b40_State {
    u64 field_0[4];
};
struct Unk_17b3b40_Self {
    const Unk_17b3b40_Block* Unk_Block() const {
        return reinterpret_cast<const Unk_17b3b40_Block*>(field_0->GetFirstBlock());
    }
    void* Unk_Shader(int index) const {
        return reinterpret_cast<Unk_17b3b40_Shader* const*>(
                   Unk_Block()->field_20 + Unk_239b378[field_8 & 7] + index * 0x40ll)[0]
            ->field_68;
    }
    nn::util::BinaryFileHeader* field_0;
    u32 field_8;
    Unk_17b3b40_State* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17b3b40_Self, field_10, 0x10);

// 0x71017b3b40: a vertex state for each variation, with the attributes its shader has
void Unk_17b3b40(Unk_17b3b40_Self* self, u64 device) {
    int count = self->Unk_Block()->field_1c;
    for (int i = 0; i < count; ++i) {
        void* shader = self->Unk_Shader(i);
        Unk_17b3b40_Info info = {};
        Unk_1787570_set(reinterpret_cast<Unk_1787570*>(&info));
        Unk_17b3b40_Attribute attributes[3] = {};
        u32 stride = 0;
        u32 used = 0;
        if (Unk_178f1e0(shader, 0, 0, const_cast<char*>("aVertexIndex")) >= 0) {
            attributes[used].Unk_Set("aVertexIndex", stride, 0x1705);
            ++used;
            stride += 8;
        }
        if (Unk_178f1e0(shader, 0, 0, const_cast<char*>("aPosition")) >= 0) {
            attributes[used].Unk_Set("aPosition", stride, 0x1805);
            ++used;
            stride += 12;
        }
        if (Unk_178f1e0(shader, 0, 0, const_cast<char*>("aPositionVg")) >= 0) {
            attributes[used].Unk_Set("aPositionVg", stride, 0x1705);
            ++used;
            stride += 8;
        }
        if (Unk_178f1e0(shader, 0, 0, const_cast<char*>("aTexCoord")) >= 0) {
            attributes[used].Unk_Set("aTexCoord", stride, 0x1705);
            ++used;
            stride += 8;
        }
        Unk_17b3b40_Buffer buffer = {};
        Unk_1787560_set(reinterpret_cast<Unk_1787560*>(&buffer));
        buffer.field_0 = stride;
        buffer.field_4 = 0;
        info.field_8 = attributes;
        info.field_10 = &buffer;
        info.field_0 = used;
        info.field_2 = 1;
        u64 size = Unk_178fd30(&info);
        Unk_17b3b40_State* states = self->field_10;
        void* memory = Unk_179ccf0(size, 8);
        Unk_178fdc0_set(reinterpret_cast<Unk_178fdc0*>(&states[i]), reinterpret_cast<u64>(memory),
                        size);
        Unk_178fde0(&self->field_10[i], device, &info, reinterpret_cast<u64>(shader));
    }
}

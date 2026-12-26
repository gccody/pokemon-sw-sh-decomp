// Scope: common
// gflib3's vertices: made with buffers of their own or another's, and the state that describes
// their attributes. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239c490.h"
#include "gflib3/Unk_New.h"

// What the graphics library's vertex state is made from.
struct Unk_1787540_Info {
    u8 field_0;
    u16 field_2;
    u16 field_4;  // the buffer
    u32 field_8;  // where it is in it
    u32 field_c;  // the format
    u64 field_10[3];
};
PKMN_SIZE_ASSERT(Unk_1787540_Info, 0x28);
struct Unk_1787560 {
    u32 field_0;  // the stride
    u32 field_4;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1787560, 0x10);
struct Unk_1787570 {
    void Unk_SetAttributes(Unk_1787540_Info* infos, s32 count) {
        field_8 = infos;
        field_0 = count;
    }
    void Unk_SetBuffers(Unk_1787560* buffers, s32 count) {
        field_10 = buffers;
        field_2 = count;
    }
    u16 field_0;
    u16 field_2;
    Unk_1787540_Info* field_8;
    Unk_1787560* field_10;
    u64 field_18[3];
};
PKMN_SIZE_ASSERT(Unk_1787570, 0x30);
void Unk_1787540(Unk_1787540_Info* self);
void Unk_1787560_set(Unk_1787560* self);
void Unk_1787570_set(Unk_1787570* self);
u64 Unk_178fd30(void* info);
void Unk_178fdc0_set(Unk_178fdc0* self, u64 memory, u64 size);
void Unk_178fde0(void* self, u64 device, void* info, u64 arg3);

// The formats of attributes.
struct Unk_1f07700_Format {
    u32 field_0;  // the graphics library's
    s32 field_4;  // its size
};
extern const Unk_1f07700_Format Unk_1f07700[] __attribute__((visibility("hidden")));

// Refers to another's object: its reference added, then the old one dropped.
template <class T>
inline void Unk_Share(Unk_239a4c0_Ref<T>& ref, const Unk_239a4c0_Ref<T>& other) {
    T* object = other.m_ptr;
    if (object)
        static_cast<Unk_239a4f8*>(object)->vf3();
    T* old = ref.m_ptr;
    ref.m_ptr = object;
    if (old)
        static_cast<Unk_239a4f8*>(old)->vf4();
}

// Sets up a buffer for each attribute.
inline void Unk_SetUp(Unk_239a4c0_Ref<Unk_239c500>& buffers,
                      const Unk_239c490_Attribute* attributes,
                      s32 count,
                      u32 vertices,
                      void* memory) {
    for (s32 i = 0; i < count; ++i)
        Unk_5f6fe0(&buffers.m_ptr->field_58.get()[i], 4, Unk_1f07700[attributes[i].field_0].field_4,
                   vertices, memory);
}

// 0x710060ccb0
Unk_239c490::Unk_239c490(const Unk_239c490_Attribute* attributes,
                         s32 count,
                         u32 vertices,
                         bool interleaved,
                         void* memory) {
    Unk_239a418_Allocator* allocator = field_8;
    Unk_239a4c0_Ref<Unk_239c500> buffers(Unk_New().Create<Unk_239c500>(allocator));
    buffers.m_ptr->field_58 =
        Unk_239c500_NewArray<Unk_5f6f50_Buffer>(allocator, interleaved ? 1 : count);
    if (interleaved) {
        s32 stride = 0;
        for (s32 i = 0; i < count; ++i)
            stride += Unk_1f07700[attributes[i].field_0].field_4;
        Unk_5f6fe0(&buffers.m_ptr->field_58.get()[0], 4, stride, vertices, memory);
    } else {
        Unk_SetUp(buffers, attributes, count, vertices, memory);
    }
    field_98 = std::move(buffers);
    Unk_60d110(attributes, count, interleaved);
}

// 0x710060d110
void Unk_239c490::Unk_60d110(const Unk_239c490_Attribute* attributes, s32 count, bool interleaved) {
    field_a8 = interleaved;
    field_a0 = count;
    field_a4 = interleaved ? 1 : count;
    Unk_1787540_Info infos[16] = {};
    Unk_1787560 strides[16] = {};
    for (s32 i = 0; i < count; ++i)
        field_ac[i] = attributes[i];
    s32 used = 0;
    if (interleaved) {
        s32 offset = 0;
        for (s32 i = 0; i < count; ++i) {
            const Unk_239c490_Attribute& attribute = field_ac[i];
            if (!attribute.field_c) {
                Unk_1787540(&infos[i]);
                infos[i].field_c = Unk_1f07700[attribute.field_0].field_0;
                infos[i].field_8 = offset;
                infos[i].field_0 = attribute.field_8;
                infos[i].field_2 = attribute.field_4 >= 0 ? attribute.field_4 : i;
                ++used;
            }
            offset += Unk_1f07700[attribute.field_0].field_4;
        }
        Unk_1787560_set(&strides[0]);
        strides[0].field_0 = offset;
    } else {
        for (s32 i = 0; i < count; ++i) {
            const Unk_239c490_Attribute& attribute = field_ac[i];
            Unk_1787540(&infos[i]);
            infos[i].field_c = Unk_1f07700[attribute.field_0].field_0;
            infos[i].field_0 = attribute.field_8;
            infos[i].field_2 = attribute.field_4 >= 0 ? attribute.field_4 : i;
            infos[i].field_4 = i;
            Unk_1787560_set(&strides[i]);
            strides[i].field_0 = Unk_1f07700[attribute.field_0].field_4;
            ++used;
        }
    }
    Unk_1787570 info = {};
    Unk_1787570_set(&info);
    info.Unk_SetAttributes(infos, used);
    info.Unk_SetBuffers(strides, field_a4);
    const u64 size = Unk_178fd30(&info);
    Unk_239a418_Allocator* allocator = field_8;
    field_78 = std::unique_ptr<void, Unk_5faec0_Deleter>(
        reinterpret_cast<void*>(allocator->vf2(size, 8)), Unk_5faec0_Deleter{allocator, size, 8});
    Unk_178fdc0_set(reinterpret_cast<Unk_178fdc0*>(&field_58),
                    reinterpret_cast<u64>(field_78.get()), size);
    Unk_178fde0(&field_58, reinterpret_cast<u64>(&Unk_2774108), &info, 0);
}

// 0x710060d470
Unk_239c490::Unk_239c490(const Unk_239c490_Attribute* attributes,
                         Unk_239a4c0_Ref<Unk_239c490> other) {
    Unk_Share(field_98, other.m_ptr->field_98);
    Unk_60d110(attributes, other.m_ptr->field_a0, other.m_ptr->field_a8);
}

// 0x710060d660
Unk_239c490::~Unk_239c490() {
    field_58.Set(&Unk_2774108);
}

// 0x710060d9a0
template Unk_239c500* Unk_New::Create<Unk_239c500>(Unk_239a418_Allocator*);

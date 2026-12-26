// Scope: common
// Meshes drawn with a shader's resources: three ways of drawing that share what a draw is.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239d280.h"
#include "gflib3/Unk_5efcd0.h"

struct Unk_178d730_Address;
void Unk_1788030(Unk_1787d90_CommandBuffer* self, s32 topology, s32 count, s32 offset);
void Unk_17880f0(void* self, u32 topology, u32 indexFormat, void* indices, u32 count, u32 offset);
void Unk_1788170(Unk_1787d90_CommandBuffer* self,
                 s32 topology,
                 s32 indexFormat,
                 const Unk_178d730_Address* indices,
                 s32 count,
                 s32 offset,
                 s32 instances,
                 s32 firstInstance);
void Unk_17893c0(Unk_1787d90_CommandBuffer* self, f32 width);
void Unk_5f7100_call(void* self, void* out);
void Unk_60d8c0(void* self, void* list);
void Unk_60f440(void* self, u64 pass, void* list);
void Unk_60f4d0(void* self, void* list);
void Unk_611290(void* self, void* list);
void Unk_61cba0(void* self, u32 index, void* list);

struct Unk_60f440_Indices {
    u8 _0[0x58];
    u8 field_58[0x6c];
    s32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_60f440_Indices, field_c4, 0xc4);

struct Unk_60f440_Vertices {
    struct Buffer {
        u8 _0[0x6c];
        s32 field_6c;
    };
    struct Buffers {
        u8 _0[0x58];
        Buffer* field_58;
    };

    u8 _0[0x98];
    Buffers* field_98;
};
PKMN_OFFSET_ASSERT(Unk_60f440_Vertices, field_98, 0x98);

inline void Unk_Draw(Unk_5efcd0_Commands* commands, s32 topology, s32 count) {
    Unk_1788030(commands[Unk_2777120].Unk_Get(), topology, count, 0);
}
inline void Unk_DrawIndexed(Unk_5efcd0_CommandList* list,
                            s32 instances,
                            s32 topology,
                            Unk_60f440_Indices* indices) {
    const s32 frame = Unk_2777120;
    Unk_5efcd0_Commands* commands = list->field_58;
    if (instances != 0) {
        u64 address[2] = {};
        Unk_5f7100_call(indices->field_58, address);
        const s32 count = indices->field_c4;
        Unk_1788170(commands[frame].Unk_Get(), topology, 1,
                    reinterpret_cast<const Unk_178d730_Address*>(address), count, 0, instances, 0);
    } else {
        u64 address[2] = {};
        Unk_5f7100_call(indices->field_58, address);
        const s32 count = indices->field_c4;
        Unk_17880f0(commands[frame].Unk_Get(), topology, 1, address, count, 0);
    }
}

struct Unk_60e6d0_Self {
    u8 _0[0x60];
    Unk_5efcd0_CommandList* field_60;
    u8 _68[0x48];
    std::vector<void*> field_b0;  // materials
    u8 _c8[0x18];
    void* field_e0;
    Unk_60f440_Vertices* field_e8;
    Unk_60f440_Indices* field_f0;
    s32 field_f8;   // the topology
    s32 field_fc;   // the material's index
    s32 field_100;  // how many instances, or 0
};
PKMN_OFFSET_ASSERT(Unk_60e6d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_60e6d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_60e6d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_60e6d0_Self, field_100, 0x100);

// 0x710060e6d0
void Unk_60e6d0(void* a0) {
    Unk_60e6d0_Self* self = static_cast<Unk_60e6d0_Self*>(a0);
    Unk_611290(self->field_b0[self->field_fc], self->field_60);
    Unk_60f4d0(self->field_e0, self->field_60);
    Unk_60f440(self->field_e0, self->field_fc, self->field_60);
    Unk_60d8c0(self->field_e8, self->field_60);
    Unk_17893c0(self->field_60->Unk_Current()->Unk_Get(), 1.0f);
    if (self->field_f0 != nullptr) {
        Unk_DrawIndexed(self->field_60, self->field_100, self->field_f8, self->field_f0);
    } else {
        Unk_5efcd0_CommandList* list = self->field_60;
        const s32 count = self->field_e8->field_98->field_58->field_6c;
        Unk_Draw(list->field_58, self->field_f8, count);
    }
}

struct Unk_61e6e0_Self {
    bool Unk_Has(Unk_61e6e0_Mesh::Material* material) { return field_210(field_230, &material); }

    u8 _0[0x60];
    Unk_5efcd0_CommandList* field_60;
    u8 _68[0x50];
    Unk_61e6e0_Model* field_b8;
    u8 _c0[0x110];
    s32 field_1d0;  // which of the model's meshes
    u8 _1d4[0x8];
    s32 field_1dc;  // how many instances, or 0
    u8 _1e0[0x20];
    void* field_200;
    void* field_208;
    bool (*field_210)(void* functor, Unk_61e6e0_Mesh::Material** material);
    void* field_218;  // vertices in place of the mesh's
    u8 _220[0x10];
    u8 field_230[0x60];
    void* field_290;
};
PKMN_OFFSET_ASSERT(Unk_61e6e0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_61e6e0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_61e6e0_Self, field_1dc, 0x1dc);
PKMN_OFFSET_ASSERT(Unk_61e6e0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_61e6e0_Self, field_290, 0x290);

// 0x710061e6e0
void Unk_61e6e0(void* a0) {
    Unk_61e6e0_Self* self = static_cast<Unk_61e6e0_Self*>(a0);
    Unk_5efcd0_CommandList* list = self->field_60;
    Unk_61e6e0_Mesh* mesh = self->field_b8->Unk_GetMesh(self->field_1d0);
    Unk_60d8c0(self->field_290, list);
    Unk_60f4d0(self->field_208, list);
    s32 pass = 0;
    for (const Unk_61e6e0_Mesh::Part& part : mesh->field_8) {
        if (self->Unk_Has(part.field_10)) {
            Unk_61cba0(self->field_200, part.field_10->field_4a0, list);
            Unk_60f440(self->field_208, pass, list);
            Unk_DrawIndexed(list, self->field_1dc, 3, part.field_8);
            ++pass;
        }
    }
}

// 0x7100623a00
void Unk_623a00(void* a0) {
    Unk_61e6e0_Self* self = static_cast<Unk_61e6e0_Self*>(a0);
    Unk_61e6e0_Mesh* mesh = self->field_b8->Unk_GetMesh(self->field_1d0);
    Unk_5efcd0_CommandList* list = self->field_60;
    void* vertices = self->field_218;
    Unk_60d8c0(vertices != nullptr ? vertices : mesh->field_0.Get(), list);
    Unk_60f4d0(self->field_208, list);
    s32 pass = 0;
    for (const Unk_61e6e0_Mesh::Part& part : mesh->field_8) {
        if (part.field_10->Unk_HasFlag()) {
            Unk_61cba0(self->field_200, part.field_10->field_4a0, list);
            Unk_60f440(self->field_208, pass, list);
            Unk_DrawIndexed(list, self->field_1dc, 3, part.field_8);
            ++pass;
        }
    }
}

// Scope: common
//
// A drawer's fog: its texture is copied for the frame, and its constants set. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5efcd0.h"
#include "unsorted/Unk_d0c0.h"

class Unk_27771c8;
class Unk_239ea00;
class Unk_239ee90;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
bool Unk_61a530(Unk_239a498* object);
template <class T>
T* Unk_59bee0(Unk_27771c8* object, const Unk_59bee0_Tag<T>& tag);
extern template bool Unk_61a530<Unk_239ea00>(Unk_239a498* object);
extern template Unk_239ee90* Unk_59bee0<Unk_239ee90>(Unk_27771c8* object,
                                                     const Unk_59bee0_Tag<Unk_239ee90>& tag);

struct Unk_17887f0_Texture;
struct Unk_1787ac0_Buffer;
struct Unk_1788980_Region {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;
    s32 field_10;
    s32 field_14;
    s32 field_18;
    s32 field_1c;
    s32 field_20;
    s32 field_24;
    s32 field_28;
    s32 field_2c;
};
PKMN_SIZE_ASSERT(Unk_1788980_Region, 0x30);
struct Unk_17876e0_Info;
struct Unk_5f8bc0_Self;
void Unk_17876e0(Unk_17876e0_Info* info);
void Unk_1788980(Unk_1787d90_CommandBuffer* self,
                 const Unk_17887f0_Texture* texture,
                 const Unk_1787ac0_Buffer* buffer,
                 const Unk_1788980_Region* region);
void Unk_1789270(Unk_1787d90_CommandBuffer* self, s32 flags);
void Unk_17892a0(Unk_1787d90_CommandBuffer* self, s32 flags);
s32 Unk_5f8bc0(const Unk_5f8bc0_Self* self);
s32 Unk_5f8c40(const Unk_5f8bc0_Self* self);
const Unk_17887f0_Texture* Unk_5ff2a0(u64 self);

// A shader's constants, by name: one block for each frame in flight.
struct Unk_60f390_Result {
    struct Block {
        u8 _0[0x58];
        u8 field_58[0x18];
    };

    Block field_0[2];
    u8 _e0[0x138 - 0xe0];
    s32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_60f390_Result, field_138, 0x138);
Unk_60f390_Result* Unk_60f390(void* self, u64 arg1, void* name);
void Unk_5f7320(u64 self, u64 constants);
void* Unk_5f7110_call(void* self);
void Unk_5f7120_call(u64 self);
void Unk_609420(void* self);
extern u64 Unk_24ba120;

struct Unk_6984c0_Params {
    s32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_SIZE_ASSERT(Unk_6984c0_Params, 0x10);
struct Unk_6984c0_Light {
    u8 _0[0x2a0];
    bool field_2a0;
    Unk_6984c0_Params field_2a4;
    float32x4_t field_2c0;
    f32 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_6984c0_Light, field_2a4, 0x2a4);
PKMN_OFFSET_ASSERT(Unk_6984c0_Light, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_6984c0_Light, field_2d0, 0x2d0);
struct Unk_6984c0_Object {
    u8 _0[0x78];
    Unk_6984c0_Light* field_78;
};
PKMN_SIZE_ASSERT(Unk_6984c0_Object, 0x80);
struct Unk_6984c0_Constants {
    f32 field_0[4];
    f32 field_10;
    f32 field_14;
    f32 field_18;
    f32 field_1c;
};
PKMN_SIZE_ASSERT(Unk_6984c0_Constants, 0x20);
struct Unk_6984c0_Size {
    u8 _0[0xc8];
    f32 field_c8;
    f32 field_cc;
};
PKMN_SIZE_ASSERT(Unk_6984c0_Size, 0xd0);
struct Unk_6984c0_View {
    u8 _0[0x270];
    Unk_6984c0_Size* field_270;
    Unk_239a418_Handle* field_278;
};
PKMN_SIZE_ASSERT(Unk_6984c0_View, 0x280);
struct Unk_6984c0_Shader {
    u8 _0[0xe0];
    void* field_e0;
};
PKMN_SIZE_ASSERT(Unk_6984c0_Shader, 0xe8);
struct Unk_6984c0_Self {
    u8 _0[0x60];
    Unk_5efcd0_CommandList* field_60;
    Unk_6984c0_View* field_68;
    u8 _70[0x268 - 0x70];
    Unk_6984c0_Shader* field_268;
    Unk_60f390_Result::Block* field_270;
    const Unk_5f8bc0_Self* field_278;
};
PKMN_OFFSET_ASSERT(Unk_6984c0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_6984c0_Self, field_278, 0x278);

template <size_t N>
inline Unk_5cfaf0_Name Unk_6984c0_Name(const char (&str)[N]) {
    return Unk_5cfad0_Literal(str).Unk_5cfad0();
}

inline void* Unk_6984c0_Map(void* shader,
                            u64 kind,
                            Unk_5cfaf0_Name&& name,
                            Unk_6984c0_Constants*& constants) {
    Unk_60f390_Result* result = Unk_60f390(shader, kind, &name);
    if (result != nullptr) {
        const s32 frame = Unk_2777120;
        result->field_138 = frame;
        Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(result));
        void* block = result->field_0[frame].field_58;
        constants = static_cast<Unk_6984c0_Constants*>(Unk_5f7110_call(block));
        return block;
    }
    constants = nullptr;
    return nullptr;
}

// 0x71006984c0
void Unk_6984c0(Unk_6984c0_Self* self) {
    Unk_6984c0_View* view = self->field_68;
    if (view->field_278 == nullptr)
        return;
    Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(view->field_278->field_60);
    if (interface == nullptr || !Unk_61a530<Unk_239ea00>(interface))
        return;
    Unk_239ee90* found =
        Unk_59bee0(reinterpret_cast<Unk_27771c8*>(reinterpret_cast<u8*>(interface) - 0x50),
                   Unk_59bee0_Tag<Unk_239ee90>());
    if (found == nullptr)
        return;
    const Unk_6984c0_Light* light = reinterpret_cast<Unk_6984c0_Object*>(found)->field_78;
    if (light == nullptr || !light->field_2a0)
        return;
    const float32x4_t color = light->field_2c0;
    const f32 strength = light->field_2d0;
    const Unk_6984c0_Params params = light->field_2a4;
    const Unk_60f390_Result::Block* blocks = self->field_270;
    if (blocks != nullptr && self->field_278 != nullptr && params.field_0 == 3) {
        Unk_5efcd0_CommandList* commands = self->field_60;
        const s32 frame = Unk_2777120;
        Unk_1789270(commands->Unk_Current()->Unk_Get(), 0x23);
        Unk_17892a0(commands->Unk_Current()->Unk_Get(), 0x23);
        Unk_1788980_Region region = {};
        Unk_17876e0(reinterpret_cast<Unk_17876e0_Info*>(&region));
        region.field_4 = Unk_5f8bc0(self->field_278);
        region.field_8 = Unk_5f8c40(self->field_278);
        region.field_18 = Unk_5f8bc0(self->field_278);
        region.field_1c = Unk_5f8c40(self->field_278);
        region.field_2c = Unk_5f8bc0(self->field_278) * Unk_5f8c40(self->field_278);
        const Unk_17887f0_Texture* texture = Unk_5ff2a0(reinterpret_cast<u64>(self->field_278));
        Unk_1788980(commands->Unk_Current()->Unk_Get(), texture,
                    reinterpret_cast<const Unk_1787ac0_Buffer*>(blocks[frame].field_58), &region);
        Unk_1789270(commands->Unk_Current()->Unk_Get(), 0x23);
        Unk_17892a0(commands->Unk_Current()->Unk_Get(), 0x23);
    }
    Unk_6984c0_Constants* constants;
    void* block = Unk_6984c0_Map(self->field_268->field_e0, params.field_0,
                                 Unk_6984c0_Name("fogConstant"), constants);
    if (constants != nullptr) {
        constants->field_0[0] = strength * color[0];
        constants->field_0[1] = strength * color[1];
        constants->field_0[2] = strength * color[2];
        constants->field_0[3] = params.field_c;
        if (params.field_0 == 1 || params.field_0 == 2)
            constants->field_0[3] *= 0.01f;
        constants->field_10 = params.field_4;
        constants->field_14 = params.field_8;
        constants->field_18 = view->field_270->field_c8;
        constants->field_1c = view->field_270->field_cc;
    }
    if (block != nullptr)
        Unk_5f7120_call(reinterpret_cast<u64>(block));
    Unk_609420(self);
}

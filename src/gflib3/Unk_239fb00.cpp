// Scope: common
// Drawing a movie's pictures (Unk_239fb00, src/gflib3/Unk_239fb00.h): the shader, the textures of a
// movie's size, and a picture drawn. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239fb00.h"

#include <arm_neon.h>

#include "gflib3/Unk_5be980_Path.h"
#include "gflib3/Unk_5e2bc0.h"
#include "gflib3/Unk_5efcd0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_239cc00.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_1787ac0_Buffer;
struct Unk_17887f0_Texture;
struct Unk_1789530_Slot;
struct Unk_178d730_Address;
struct Unk_17876e0_Info;
struct Unk_5f8bc0_Self;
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
void Unk_17876e0(Unk_17876e0_Info* info);
void Unk_1787c10(u64 buffer);
void Unk_1787c20(const Unk_1787ac0_Buffer* buffer, s64 offset, size_t size);
void Unk_1788980(Unk_1787d90_CommandBuffer* self,
                 const Unk_17887f0_Texture* texture,
                 const Unk_1787ac0_Buffer* buffer,
                 const Unk_1788980_Region* region);
void Unk_17884a0(Unk_1787d90_CommandBuffer* self, const Unk_17884a0_State* state);
void Unk_1788610(Unk_1787d90_CommandBuffer* self,
                 s32 index,
                 const Unk_178d730_Address* address,
                 s64 offset,
                 size_t size);
void Unk_1788500(Unk_1787d90_CommandBuffer* self, const Unk_1788500_Shader* shader, s32 stages);
void Unk_1789610(Unk_1787d90_CommandBuffer* self,
                 s32 stage,
                 s32 index,
                 const Unk_1789530_Slot* slot);
void Unk_1789530(Unk_1787d90_CommandBuffer* self,
                 s32 stage,
                 s32 index,
                 const Unk_1789530_Slot* slot);
void Unk_1788030(Unk_1787d90_CommandBuffer* self, s32 topology, s32 count, s32 offset);

s32 Unk_5f8bc0(const Unk_5f8bc0_Self* self);
s32 Unk_5f8c40(const Unk_5f8bc0_Self* self);
const Unk_17887f0_Texture* Unk_5ff2a0(u64 self);
void Unk_5f7100_call(void* self, void* out);
void* Unk_5f7110_call(void* self);
void Unk_5f7120_call(u64 self);
void Unk_5f7320(u64 self, u64 constants);
extern void* Unk_24ba120;
extern s32 Unk_2777120;

// The graphics library's device, and its function that gives a number that a device has.
extern void* Unk_2773708;
extern void (*Unk_27fc6a0)(void* device, s32 which, s32* value);

inline void Unk_GetNumber(void* device, s32 which, s32* value) {
    Unk_27fc6a0(device, which, value);
}

// What draws to the screen.
struct Unk_24ba728_Settings {
    u8 _0[0x168];
    const Unk_5f8bc0_Self* field_168;
};
extern Unk_24ba728_Settings* Unk_24ba728;

// gflib3's directory.
extern const Unk_5e20_Path Unk_27736f8;
class Unk_239b2b0;
// What loads files: the allocators it has for them.
struct Unk_63e320_Loader {
    Unk_239a418_Allocator* Unk_GetAllocator() const { return field_1e8 ? field_1e8 : field_8; }

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x1d8];
    Unk_239a418_Allocator* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_63e320_Loader, field_1e8, 0x1e8);
inline Unk_239a418_Allocator* Unk_LoaderAllocator() {
    return static_cast<Unk_63e320_Loader*>(Unk_24ba738)->Unk_GetAllocator();
}

static inline void Unk_LoadShader(Unk_236d2e8& holder, const Unk_23f4660_Name& name, void* heap) {
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(holder.field_8) =
        Unk_239a528_LoadNamed<Unk_239b2b0>(Unk_24ba738, 0, name, 0, heap, nullptr);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0.field_0 || holder.field_90.field_0.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
        Unk_5e26a0(file.m_ptr);
    }
}

// One of a shader file's shaders.
class Unk_239b2b0_Self;
struct Unk_178e150_Shader {
    u8 _0[0x68];
    const Unk_1788500_Shader* field_68;
};
PKMN_OFFSET_ASSERT(Unk_178e150_Shader, field_68, 0x68);
Unk_178e150_Shader* Unk_5fb340(Unk_239b2b0_Self* self, s32 index);

// What makes the shader's constants (vtable 0x710239fb68).
class Unk_239fb68 : public Unk_239c7a8 {
public:
    explicit Unk_239fb68(u64 allocator) : Unk_239c7a8(allocator, 1) {}
    ~Unk_239fb68() override {}
    void vf2() override;
};

// 0x7100669230
Unk_23a1768::Unk_23a1768(u32 flags, u64 size, void* memory) : Unk_23a1768(flags, size, 1, memory) {}

// 0x71006682e0
void Unk_6682e0(void* a0) {
    Unk_239fb00* self = static_cast<Unk_239fb00*>(a0);
    Unk_239a418_Allocator* allocator = self->field_8;
    Unk_LoadShader(self->field_b0, Unk_5be980_Path(Unk_27736f8, "shader/movie.bnsh").Name(),
                   Unk_LoaderAllocator());
    self->field_a0 =
        Unk_5fb340(reinterpret_cast<Unk_239b2b0_Self*>(self->field_b0.field_8.m_ptr), 0)->field_68;
    self->field_1c0 = Unk_239a4c0_Ref<Unk_239c738>(
        Unk_New().Create<Unk_239c738>(allocator, Unk_60fdb0_Item(&self->field_b0, 0, 0x3f)));
    self->field_1c8 = Unk_239a4c0_Ref<Unk_239c658>(Unk_New().Create<Unk_239c658>(allocator, 1));
    self->field_1c8.Get()->Unk_60eda0(0, self->field_1c0);
    Unk_239fb68 source(reinterpret_cast<u64>(allocator));
    self->field_1c8.Get()->Unk_60f110(reinterpret_cast<Unk_60f110_Source*>(&source));
}

// 0x7100668bc0
void Unk_668bc0(void* a0, u32 a1, u32 a2) {
    Unk_239fb00* self = static_cast<Unk_239fb00*>(a0);
    const s32 width = a1;
    const s32 height = a2;
    self->field_90.Clear();
    self->field_98.Clear();
    self->field_88.Clear();
    self->field_60.Clear();
    self->field_1d1 = false;
    self->field_54 = width;
    self->field_58 = height;
    const Unk_5f8bc0_Self* screen = Unk_24ba728->field_168;
    const f32 screenAspect =
        static_cast<f32>(Unk_5f8bc0(screen)) / static_cast<f32>(Unk_5f8c40(screen));
    const f32 aspect = static_cast<f32>(width) / static_cast<f32>(height);
    const f32 right = aspect / screenAspect;
    const f32 left = -right;
    self->field_60 = Unk_239a4c0_Ref<Unk_239fb90>(
        Unk_New().Create<Unk_239fb90>(self->field_8, 4 * sizeof(Unk_239fb90::Vertex)));
    Unk_5f6f50_Buffer* buffer = &self->field_60.Get()->field_58[0];
    Unk_239fb90::Vertex* vertices = static_cast<Unk_239fb90::Vertex*>(Unk_5f7110_call(buffer));
    vertices[0] = {{left, 1.0f, 0.0f, 1.0f}, {0.0f, 0.0f}};
    vertices[1] = {{left, -1.0f, 0.0f, 1.0f}, {0.0f, 1.0f}};
    vertices[2] = {{right, 1.0f, 0.0f, 1.0f}, {1.0f, 0.0f}};
    vertices[3] = {{right, -1.0f, 0.0f, 1.0f}, {1.0f, 1.0f}};
    Unk_1787c20(reinterpret_cast<const Unk_1787ac0_Buffer*>(buffer), 0,
                4 * sizeof(Unk_239fb90::Vertex));
    Unk_1787c10(reinterpret_cast<u64>(buffer));
    s32 value;
    Unk_GetNumber(Unk_2773708, 0x38, &value);
    const u32 alignment = value;
    const s32 size = ((alignment - a1 % alignment) % alignment + a1) * a2;
    const u64 bytes = size;
    self->field_88 = Unk_239a4c0_Ref<Unk_239fc00>(
        Unk_New().Create<Unk_239fc00>(self->field_8, bytes + bytes / 2));
    Unk_1045d10_Desc desc;
    desc.field_14.size = {a1, a2};
    desc.field_14.format = 0x201;
    desc.field_8 = desc.field_14;
    self->field_90 =
        Unk_239a418_Ref<Unk_239b788>(Unk_New().Create<Unk_239b788>(self->field_8, &desc));
    desc.field_14.size.width = width / 2;
    desc.field_14.size.height = height / 2;
    desc.field_14.format = 0x901;
    desc.field_8 = desc.field_14;
    self->field_98 =
        Unk_239a418_Ref<Unk_239b788>(Unk_New().Create<Unk_239b788>(self->field_8, &desc));
    self->field_1d1 = true;
    Unk_5f7120_call(reinterpret_cast<u64>(buffer));
}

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
Unk_60f390_Result* Unk_60f390(void* self, u64 index, void* name);

// Where the constants are bound to.
struct Unk_60f3f0_Self;
struct Unk_60f3f0_Item {
    u8 _0[0x28];
    u64 field_28[2];
    s32 field_38;
    s32 field_3c;
};
PKMN_SIZE_ASSERT(Unk_60f3f0_Item, 0x40);
Unk_60f3f0_Item* Unk_60f3f0(Unk_60f3f0_Self* self, u64 index, void* const* name);

// What a texture is bound with.
void Unk_682dd0(void* self);
struct alignas(16) Unk_6829a0_Return {
    ~Unk_6829a0_Return() { Unk_682dd0(this); }

    u8 _0[0x1f0];
};
Unk_6829a0_Return Unk_6829a0(u64 object);
const Unk_1789530_Slot* Unk_5fd000(u64 self);

template <size_t N>
inline Unk_5cfaf0_Name Unk_MakeName(const char (&str)[N]) {
    return Unk_5cfad0_Literal(str).Unk_5cfad0();
}

struct Unk_668800_Constants {
    f32 offset[3];
    u32 _c;
    float32x4_t matrix[4];
};
PKMN_SIZE_ASSERT(Unk_668800_Constants, 0x50);

inline void* Unk_Map(void* shader,
                     u64 index,
                     Unk_5cfaf0_Name&& name,
                     Unk_668800_Constants*& constants) {
    Unk_60f390_Result* result = Unk_60f390(shader, index, &name);
    if (result != nullptr) {
        const s32 frame = Unk_2777120;
        result->field_138 = frame;
        Unk_5f7320(reinterpret_cast<u64>(Unk_24ba120), reinterpret_cast<u64>(result));
        void* block = result->field_0[frame].field_58;
        constants = static_cast<Unk_668800_Constants*>(Unk_5f7110_call(block));
        return block;
    }
    constants = nullptr;
    return nullptr;
}

// The colours from the brightness and the two differences, each less its offset.
inline void Unk_Set(Unk_668800_Constants* constants,
                    f32 offset,
                    f32 y,
                    f32 redV,
                    f32 greenU,
                    f32 greenV,
                    f32 blueU) {
    constants->offset[0] = offset;
    constants->offset[1] = 128.0f / 255.0f;
    constants->offset[2] = 128.0f / 255.0f;
    constants->matrix[0] = float32x4_t{y, 0.0f, redV, 0.0f};
    constants->matrix[1] = float32x4_t{y, greenU, greenV, 0.0f};
    constants->matrix[2] = float32x4_t{y, blueU, 0.0f, 0.0f};
    constants->matrix[3] = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
}

inline Unk_60f3f0_Item* Unk_Find(void* shader, u64 index, Unk_5cfaf0_Name&& name) {
    return Unk_60f3f0(static_cast<Unk_60f3f0_Self*>(shader), index,
                      reinterpret_cast<void* const*>(&name));
}
inline void Unk_Bind(Unk_1787d90_CommandBuffer* commands, const Unk_60f3f0_Item* item) {
    if (item != nullptr)
        Unk_1789530(commands, item->field_3c, item->field_38,
                    reinterpret_cast<const Unk_1789530_Slot*>(&item->field_28[Unk_2777120]));
}

// 0x7100668800
void Unk_668800(void* a0, void* a1, u32 a2, u32 colorSpace) {
    Unk_239fb00* self = static_cast<Unk_239fb00*>(a0);
    Unk_1787d90_CommandBuffer* commands = static_cast<Unk_1787d90_CommandBuffer*>(a1);
    const s32 frame = a2;
    if (self->field_1d0) {
        Unk_1788980_Region region = {};
        Unk_17876e0(reinterpret_cast<Unk_17876e0_Info*>(&region));
        region.field_8 = self->field_58;
        region.field_4 = self->field_54;
        region.field_1c = self->field_58;
        region.field_18 = self->field_54;
        Unk_1788980(
            commands, Unk_5ff2a0(reinterpret_cast<u64>(self->field_90.Get())),
            reinterpret_cast<const Unk_1787ac0_Buffer*>(&self->field_88.Get()->field_58[frame]),
            &region);
        region.field_8 = self->field_58 / 2;
        region.field_4 = self->field_54 / 2;
        region.field_0 = self->field_54 * self->field_58;
        region.field_1c = self->field_58 / 2;
        region.field_18 = self->field_54 / 2;
        Unk_1788980(
            commands, Unk_5ff2a0(reinterpret_cast<u64>(self->field_98.Get())),
            reinterpret_cast<const Unk_1787ac0_Buffer*>(&self->field_88.Get()->field_58[frame]),
            &region);
        self->field_1d0 = false;
    }
    if (!self->field_1d1)
        return;
    Unk_17884a0(commands, reinterpret_cast<const Unk_17884a0_State*>(&self->field_68));
    u64 address[2] = {};
    Unk_5f7100_call(&self->field_60.Get()->field_58[0], address);
    for (s32 i = 0; i < 2; ++i) {
        const Unk_5f6f50_Buffer& buffer = self->field_60.Get()->field_58[0];
        Unk_1788610(commands, i, reinterpret_cast<const Unk_178d730_Address*>(address), 0,
                    static_cast<s64>(buffer.field_68) * buffer.field_6c);
    }
    Unk_1788500(commands, self->field_a0, 0x11);
    {
        Unk_6829a0_Return binding = Unk_6829a0(reinterpret_cast<u64>(self->field_90.Get()));
        Unk_1789610(commands, 0, 4, Unk_5fd000(reinterpret_cast<u64>(&binding)));
    }
    {
        Unk_6829a0_Return binding = Unk_6829a0(reinterpret_cast<u64>(self->field_98.Get()));
        Unk_1789610(commands, 1, 4, Unk_5fd000(reinterpret_cast<u64>(&binding)));
    }
    Unk_668800_Constants* constants;
    void* block = Unk_Map(self->field_1c8.Get(), 0, Unk_MakeName("ColorSpace"), constants);
    switch (colorSpace) {
        case 0:
        case 4:
            Unk_Set(constants, 16.0f / 255.0f, 1.164383f, 1.596027f, -0.39176238f, -0.8129678f,
                    2.0172324f);
            break;
        case 1:
            Unk_Set(constants, 0.0f, 1.0f, 1.402f, -0.3441363f, -0.7141363f, 1.772f);
            break;
        case 2:
            Unk_Set(constants, 16.0f / 255.0f, 1.164383f, 1.7927414f, -0.21324864f, -0.5329094f,
                    2.1124022f);
            break;
        case 3:
            Unk_Set(constants, 0.0f, 1.0f, 1.5748f, -0.18732427f, -0.46812427f, 1.8556f);
            break;
    }
    const Unk_60f3f0_Item* item = Unk_Find(self->field_1c8.Get(), 0, Unk_MakeName("ColorSpace"));
    Unk_Bind(commands, item);
    Unk_1788030(commands, 4, 4, 0);
    if (block != nullptr)
        Unk_5f7120_call(reinterpret_cast<u64>(block));
}

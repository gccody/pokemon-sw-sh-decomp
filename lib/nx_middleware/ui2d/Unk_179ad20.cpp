// Scope: common
// What the 2D library's drawing shares: the shaders' binary, the samplers of
// every filter and address mode, and the blend and depth states.
// Placeholder names.
#include <stddef.h>
#include <string.h>
#include <types.h>

namespace nn {
namespace util {
struct BinaryFileHeader {
    size_t GetAlignment() const;
};
}  // namespace util
}  // namespace nn

struct Unk_1791080_Device;
struct Unk_1788310_State;
struct Unk_178f910;
struct Unk_178f930_Info;
struct Unk_178dd30_Info;
struct Unk_178e500_Sampler;
struct Unk_1787320;
struct Unk_1787960_arg1;
struct Unk_17873f0_Info;
struct Unk_17874c0_Info;
struct Unk_1787490_Info;
struct Unk_179b600_ColorBlend;
struct Unk_179b600_Blend;

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// The buffer the drawing writes its vertices to.
struct Unk_246a438 {
    Unk_246a438();
    virtual ~Unk_246a438();
    virtual void vf2(Unk_1791080_Device* device,
                     void* memory,
                     u32 count,
                     void* pool,
                     size_t offset,
                     size_t size);

    u8 _8[0x410];
};
PKMN_SIZE_ASSERT(Unk_246a438, 0x418);

extern const u8 Unk_246c000[0x271a0] __attribute__((visibility("hidden")));

void* Unk_179ccf0(size_t size, size_t alignment);
void* Unk_179cd10(size_t size);
void Unk_17b3620_call(void* self, u64 value, u64 arg2);
size_t Unk_177aa20(void* device, u32 count);
size_t Unk_177a930(void* device, u32 count);
size_t Unk_177a920();
void Unk_179b280(void* self, void* device, void* pool, size_t offset);
void Unk_17873f0(Unk_17873f0_Info* self);
void Unk_178e500(Unk_178e500_Sampler* self,
                 const Unk_1791080_Device* device,
                 const Unk_178dd30_Info& info);
void Unk_1787320_set(Unk_1787320* self);
size_t Unk_1787960_call(void* device, const Unk_1787960_arg1* info);
void Unk_179b4b0(void* color, void* alpha);
size_t Unk_179b600(Unk_17874c0_Info* info,
                   Unk_1787490_Info* target,
                   const Unk_179b600_ColorBlend* color,
                   const Unk_179b600_Blend* alpha);
void Unk_178f910_set(Unk_178f910* self, u64 memory, u64 size);
void Unk_178f930(Unk_1788310_State* self,
                 const Unk_1791080_Device* device,
                 const Unk_178f930_Info& info);
void Unk_179b940(u64 self, void* device);

struct Unk_179ad20_SamplerInfo {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u16 field_6;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    u8 _14[0xc];

    Unk_179ad20_SamplerInfo() { memset(this, 0, sizeof(*this)); }
    void SetDefault() { Unk_17873f0(reinterpret_cast<Unk_17873f0_Info*>(this)); }
};
PKMN_SIZE_ASSERT(Unk_179ad20_SamplerInfo, 0x20);

struct Unk_179ad20_BufferInfo {
    u32 field_0;
    u32 field_4;
    u64 field_8;
};

struct Unk_179ad20_BlendInfo {
    u64 _0[6];
};

struct Unk_179ad20_BlendTarget {
    u64 _0[4];
};

struct Unk_179ad20_Sampler {
    u8 _0[0x78];
};

struct Unk_179ad20_BlendState {
    u64 _0[5];
};

struct Unk_179ad20_T {
    u8 _0[0x40];
    void* field_40;  // the shaders' binary
    u8 _48[0x20];
    size_t field_68;  // the alignment of a buffer for each use
    size_t field_70;
    size_t field_78;
    Unk_246a438* field_80;
    u8 _88[0x1d0];
    Unk_179ad20_Sampler* field_258;
    u64* field_260;  // the samplers' descriptors
    f32 field_268;
    Unk_179ad20_BlendState field_270[6];
    u8 _360[0x54];
    bool field_3b4;  // set up
    bool field_3b5;  // field_80 is its own
};
PKMN_OFFSET_ASSERT(Unk_179ad20_T, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_179ad20_T, field_3b5, 0x3b5);

static const int Unk_179ad20_SamplerCount = 0x25;

static inline s32 Unk_179ad20_AddressMode(u32 index) {
    static const s32 modes[] = {2, 0, 1};
    return modes[index];
}

static inline s32 Unk_179ad20_Filter(u32 index) {
    static const s32 filters[] = {0x15, 0x25, 0x19, 0x29};
    return filters[index];
}

static inline size_t Unk_179ad20_Alignment(Unk_1791080_Device* device, u32 access) {
    Unk_179ad20_BufferInfo info = {};
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&info));
    info.field_4 = access;
    return Unk_1787960_call(device, reinterpret_cast<Unk_1787960_arg1*>(&info));
}

// 0x710179ad20 (Shield: 0x710179adc0)
// NON_MATCHING: the registers of `count` and `offset` are swapped.
void Unk_179ad20(Unk_179ad20_T* self,
                 Unk_1791080_Device* device,
                 u32 count,
                 void* pool,
                 size_t offset,
                 size_t,
                 Unk_246a438* buffer,
                 f32 bias) {
    size_t alignment =
        reinterpret_cast<const nn::util::BinaryFileHeader*>(Unk_246c000)->GetAlignment();
    self->field_40 = Unk_179ccf0(sizeof(Unk_246c000), alignment);
    memcpy(self->field_40, Unk_246c000, sizeof(Unk_246c000));
    Unk_17b3620_call(self, reinterpret_cast<u64>(device), reinterpret_cast<u64>(self->field_40));

    size_t size = pool != nullptr ? Unk_177aa20(device, count) : 0;
    if (buffer != nullptr) {
        self->field_80 = buffer;
        self->field_3b5 = false;
    } else {
        void* memory = Unk_179cd10(sizeof(Unk_246a438));
        self->field_80 = memory != nullptr ? new (memory) Unk_246a438 : nullptr;
        self->field_3b5 = true;
        size_t bufferAlignment = Unk_177a920();
        size_t total = Unk_177a930(device, count);
        if (pool != nullptr) {
            size_t rest = total - size;
            self->field_80->vf2(device, Unk_179ccf0(rest, bufferAlignment), count, pool, offset,
                                size);
        } else {
            self->field_80->vf2(device, Unk_179ccf0(total, bufferAlignment), count, nullptr, 0, 0);
        }
    }
    if (pool != nullptr)
        Unk_179b280(self, device, pool, size + offset);
    else
        Unk_179b280(self, device, nullptr, 0);

    size_t samplersSize = Unk_179ad20_SamplerCount * sizeof(Unk_179ad20_Sampler);
    self->field_258 = static_cast<Unk_179ad20_Sampler*>(Unk_179cd10(samplersSize));
    memset(self->field_258, 0, samplersSize);
    size_t descriptorsSize = Unk_179ad20_SamplerCount * sizeof(u64);
    self->field_260 = static_cast<u64*>(Unk_179cd10(descriptorsSize));
    memset(self->field_260, 0, descriptorsSize);
    self->field_268 = bias;
    {
        // One info for all of them: it is zeroed once.
        Unk_179ad20_SamplerInfo info;
        for (int i = 0; i < Unk_179ad20_SamplerCount; i++) {
            info.SetDefault();
            info.field_10 = bias;
            if (i == Unk_179ad20_SamplerCount - 1) {
                info.field_0 = 3;
                info.field_1 = 3;
                info.field_6 = 0x29;
                info.field_4 = 1;
            } else {
                u8 index = i;
                info.field_0 = Unk_179ad20_AddressMode(index / 12);
                info.field_1 = Unk_179ad20_AddressMode(index / 4 % 3);
                info.field_6 = Unk_179ad20_Filter(index % 4);
            }
            Unk_178e500(reinterpret_cast<Unk_178e500_Sampler*>(&self->field_258[i]), device,
                        reinterpret_cast<const Unk_178dd30_Info&>(info));
            self->field_260[i] = -1;
        }
        self->field_68 = Unk_179ad20_Alignment(device, 0x10);
    }
    self->field_70 = Unk_179ad20_Alignment(device, 4);
    self->field_78 = Unk_179ad20_Alignment(device, 8);

    const u32* colors;
    const u32* alphas;
    Unk_179b4b0(&colors, &alphas);
    const u32* color = colors;
    const u32* alpha = alphas;
    for (int i = 0; i < 6; i++) {
        Unk_179ad20_BlendInfo info = {};
        Unk_179ad20_BlendTarget target = {};
        size_t stateSize = Unk_179b600(reinterpret_cast<Unk_17874c0_Info*>(&info),
                                       reinterpret_cast<Unk_1787490_Info*>(&target),
                                       reinterpret_cast<const Unk_179b600_ColorBlend*>(color + i),
                                       reinterpret_cast<const Unk_179b600_Blend*>(alpha + i));
        void* memory = Unk_179ccf0(stateSize, 8);
        Unk_178f910_set(reinterpret_cast<Unk_178f910*>(&self->field_270[i]),
                        reinterpret_cast<u64>(memory), stateSize);
        Unk_178f930(reinterpret_cast<Unk_1788310_State*>(&self->field_270[i]), device,
                    reinterpret_cast<const Unk_178f930_Info&>(info));
    }
    Unk_179b940(reinterpret_cast<u64>(self), device);
    self->field_3b4 = true;
}

// Scope: common
// Copies between textures as gflib3's render lists do them: a texture's level and layer, a part of
// it, and the calls that copy one to the other. Placeholder names: rename once the classes are
// known.
#pragma once
#include <cmath>

#include "gflib3/Unk_239c100.h"
#include "gflib3/Unk_5efcd0.h"

struct Unk_17887f0_Texture;
struct Unk_17887f0_Subresource;
struct Unk_17887f0_Region;
struct Unk_17876b0;
struct Unk_17876c0_Info;
struct Unk_5f8bc0_Self;
void Unk_17876b0_set(Unk_17876b0* self);
void Unk_17876c0(Unk_17876c0_Info* self);
void Unk_1789270(Unk_1787d90_CommandBuffer* self, s32 flags);
void Unk_17887f0(Unk_1787d90_CommandBuffer* self,
                 const Unk_17887f0_Texture* to,
                 const Unk_17887f0_Subresource* subresource,
                 s32 x,
                 s32 y,
                 s32 z,
                 const Unk_17887f0_Texture* from,
                 const Unk_17887f0_Region* region);
void Unk_1788d40(Unk_1787d90_CommandBuffer* self,
                 const Unk_17887f0_Texture* to,
                 const Unk_17887f0_Region* toRegion,
                 const Unk_17887f0_Texture* from,
                 const Unk_17887f0_Region* fromRegion,
                 s32 flags);

// A target's width and height, its texture and its view: a colour's, then a depth's.
s32 Unk_5f8bc0(const Unk_5f8bc0_Self* self);
s32 Unk_5f8c40(const Unk_5f8bc0_Self* self);
void* Unk_5ff2a0(u64 self);
void* Unk_5f3260(u64 self);
void* Unk_5f3280(void* self, u32 level, u32 layer);
// Make one sample of each of a colour's, or a depth's, pixels.
void Unk_5f4190(void* commands, void* to, void* from);
void Unk_5f41b0(void* commands, void* to, void* from);

struct Unk_609a90_Settings {
    u8 _0[0x85c4];
    f32 field_85c4;  // the scale of what's drawn to
};
PKMN_OFFSET_ASSERT(Unk_609a90_Settings, field_85c4, 0x85c4);
extern Unk_609a90_Settings* Unk_24ba728;

// A level and a layer of a texture.
struct Unk_609a90_Subresource {
    void SetDefault() { Unk_17876b0_set(reinterpret_cast<Unk_17876b0*>(this)); }
    void Set(s32 level, s32 layer) {
        field_0 = level;
        field_4 = layer;
    }
    const Unk_17887f0_Subresource* Get() const {
        return reinterpret_cast<const Unk_17887f0_Subresource*>(this);
    }

    u16 field_0;
    s32 field_4;
};
PKMN_SIZE_ASSERT(Unk_609a90_Subresource, 0x8);

// A part of a texture.
struct Unk_609a90_Region {
    void SetDefault() { Unk_17876c0(reinterpret_cast<Unk_17876c0_Info*>(this)); }
    const Unk_17887f0_Region* Get() const {
        return reinterpret_cast<const Unk_17887f0_Region*>(this);
    }

    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;   // width
    s32 field_10;  // height
    s32 field_14;
    Unk_609a90_Subresource field_18;
    s32 field_20;
};
PKMN_SIZE_ASSERT(Unk_609a90_Region, 0x24);
PKMN_OFFSET_ASSERT(Unk_609a90_Region, field_18, 0x18);

inline s32 Unk_609a90_Width(const void* target) {
    return Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(target));
}
inline s32 Unk_609a90_Height(const void* target) {
    return Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>(target));
}
inline void* Unk_609a90_ColorTexture(Unk_239a418* target) {
    return Unk_5ff2a0(reinterpret_cast<u64>(target));
}
inline void* Unk_609a90_DepthTexture(Unk_239a418* target) {
    return Unk_5f3260(reinterpret_cast<u64>(target));
}

inline Unk_1787d90_CommandBuffer* Unk_609a90_Commands(Unk_5efcd0_CommandList* list) {
    return list->Unk_Current()->Unk_Get();
}
inline void Unk_609a90_ResolveColor(Unk_5efcd0_CommandList* list, void* to, void* from) {
    Unk_5f4190(Unk_609a90_Commands(list), to, from);
}
inline void Unk_609a90_ResolveDepth(Unk_5efcd0_CommandList* list, void* to, void* from) {
    Unk_5f41b0(Unk_609a90_Commands(list), to, from);
}
inline void Unk_609a90_Copy(Unk_5efcd0_CommandList* list,
                            void* to,
                            const Unk_609a90_Subresource& subresource,
                            void* from,
                            const Unk_609a90_Region& region) {
    Unk_17887f0(Unk_609a90_Commands(list), static_cast<const Unk_17887f0_Texture*>(to),
                subresource.Get(), 0, 0, 0, static_cast<const Unk_17887f0_Texture*>(from),
                region.Get());
}
inline void Unk_609a90_CopyScaled(Unk_5efcd0_CommandList* list,
                                  void* to,
                                  const Unk_609a90_Region& toRegion,
                                  void* from,
                                  const Unk_609a90_Region& fromRegion) {
    Unk_1788d40(Unk_609a90_Commands(list), static_cast<const Unk_17887f0_Texture*>(to),
                toRegion.Get(), static_cast<const Unk_17887f0_Texture*>(from), fromRegion.Get(), 0);
}

// All of a target.
inline void Unk_609a90_SetWhole(Unk_609a90_Region& region, const void* target) {
    region.SetDefault();
    region.field_c = Unk_609a90_Width(target);
    region.field_10 = Unk_609a90_Height(target);
    region.field_18.SetDefault();
    region.field_18.Set(0, 0);
}
// The first `width` by `height` of a target, rounded down.
inline void Unk_609a90_SetSize(Unk_609a90_Region& region, f32 width, f32 height) {
    region.SetDefault();
    region.field_c = static_cast<s32>(std::floor(width));
    region.field_10 = static_cast<s32>(std::floor(height));
    region.field_18.SetDefault();
    region.field_18.Set(0, 0);
}

inline bool Unk_609a90_IsScaled(f32 scale, bool scaled) {
    return scale != 1.0f && scaled;
}

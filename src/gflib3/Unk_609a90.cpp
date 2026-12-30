// Scope: common
// Copies what was drawn to the two textures that an Unk_239c100 or one like it keeps, then draws
// its list. Placeholder names: rename once the classes are known.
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

void Unk_609420(void* self);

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

// What's drawn to, as this function sees it.
class Unk_609a90_Target : public Unk_239a418 {
public:
    virtual void* vf6();                      // its texture
    virtual void* vf7(u32 level, u32 layer);  // its view

    u8 _60[0x30];
    s32 field_90;  // samples of a pixel
};
PKMN_OFFSET_ASSERT(Unk_609a90_Target, field_90, 0x90);

struct Unk_609a90_Self : Unk_239c100 {
    Unk_5efcd0_CommandList* List() {
        return reinterpret_cast<Unk_5efcd0_CommandList*>(field_60.m_ptr);
    }
    Unk_609a90_Target* Color() { return reinterpret_cast<Unk_609a90_Target*>(field_b0.m_ptr); }
    Unk_609a90_Target* Depth() { return reinterpret_cast<Unk_609a90_Target*>(field_130.m_ptr); }
};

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

// 0x7100609a90
void Unk_609a90(void* p) {
    Unk_609a90_Self* self = static_cast<Unk_609a90_Self*>(p);
    if (self->field_210.size() != 0) {
        Unk_239a418* color = self->field_1e0.m_ptr;
        Unk_239a418* depth = self->field_1e8.m_ptr;
        Unk_609a90_Subresource first = {};
        first.SetDefault();
        first.Set(0, 0);
        const f32 scale = Unk_24ba728->field_85c4;
        if (color != nullptr) {
            Unk_1789270(Unk_609a90_Commands(self->List()), 0x80);
            if (self->Color()->field_90 >= 2) {
                Unk_609a90_ResolveColor(self->List(), Unk_609a90_ColorTexture(color),
                                        self->Color()->vf7(0, 0));
            } else if (!Unk_609a90_IsScaled(scale, self->field_208)) {
                Unk_609a90_Region region = {};
                Unk_609a90_SetWhole(region, color);
                Unk_609a90_Copy(self->List(), Unk_609a90_ColorTexture(color), first,
                                self->Color()->vf6(), region);
            } else {
                Unk_609a90_Region to = {};
                Unk_609a90_SetWhole(to, color);
                Unk_609a90_Region from = {};
                Unk_609a90_SetSize(from, scale * static_cast<f32>(Unk_609a90_Width(self->Color())),
                                   scale * static_cast<f32>(Unk_609a90_Height(self->Color())));
                Unk_609a90_CopyScaled(self->List(), Unk_609a90_ColorTexture(color), to,
                                      self->Color()->vf6(), from);
            }
        }
        if (depth != nullptr) {
            Unk_1789270(Unk_609a90_Commands(self->List()), 0x100);
            if (self->Depth()->field_90 >= 2) {
                Unk_609a90_ResolveDepth(self->List(), Unk_609a90_DepthTexture(depth),
                                        Unk_5f3280(self->Depth(), 0, 0));
            } else if (!Unk_609a90_IsScaled(scale, self->field_208)) {
                Unk_609a90_Region region = {};
                Unk_609a90_SetWhole(region, depth);
                Unk_609a90_Copy(self->List(), Unk_609a90_DepthTexture(depth), first,
                                Unk_609a90_DepthTexture(self->Depth()), region);
            } else {
                Unk_609a90_Region to = {};
                Unk_609a90_SetWhole(to, depth);
                Unk_609a90_Region from = {};
                Unk_609a90_SetSize(from, scale * static_cast<f32>(Unk_609a90_Width(self->Depth())),
                                   scale * static_cast<f32>(Unk_609a90_Height(self->Depth())));
                Unk_609a90_CopyScaled(self->List(), Unk_609a90_DepthTexture(depth), to,
                                      Unk_609a90_DepthTexture(self->Depth()), from);
            }
        }
    }
    Unk_609420(self);
}

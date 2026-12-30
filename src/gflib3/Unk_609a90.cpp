// Scope: common
// Copies what was drawn to the two textures that an Unk_239c100 or one like it keeps, then draws
// its list. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_609a90.h"
#include "gflib3/Unk_239c100.h"
#include "gflib3/Unk_5efcd0.h"

void Unk_609420(void* self);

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

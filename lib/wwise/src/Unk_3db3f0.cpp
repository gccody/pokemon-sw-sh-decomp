// Scope: common
// Puts a source's stages in a row: its data, up to four effects, its filters and
// its output; each gets the one before it.
// Written from the executable. Placeholder names.
#include "Unk_2384bf0.h"

struct Unk_35f000_Obj;
struct Unk_3d6c80; struct Unk_3e0ad0;
u32 Unk_3d6c80_call(Unk_3d6c80* self, void* value, u64 arg2, u32 arg3);
u32 Unk_3e0ad0_update(Unk_3e0ad0* self, u64 value);
void Unk_38d550(void*, u32, void*);
u32 Unk_35f000(u32, Unk_35f000_Obj**, void*);
u32 Unk_35f280(void*, u32, const u32*);

// 0x71003db3f0
u32 Unk_3db3f0(Unk_2384a98_T* self) {
    Unk_3db3f0_Stage* stages[9];
    Unk_3dd7b0_Ctx* ctx = self->field_70[0]->field_18;
    u32 result;
    u8 count;
    stages[0] = reinterpret_cast<Unk_3db3f0_Stage*>(self->field_70[0]);
    Unk_3db3f0_Format format = *reinterpret_cast<Unk_3db3f0_Format*>(&ctx->field_208);
    if (Unk_3d6c80_call(reinterpret_cast<Unk_3d6c80*>(&self->field_a0), &format, reinterpret_cast<u64>(ctx), self->field_90) != 1) {
        return 2;
    }
    stages[1] = reinterpret_cast<Unk_3db3f0_Stage*>(&self->field_a0);
    count = 2;
    format.field_0 = self->field_90;
    for (u32 i = 0; i < 4; ++i) {
        Unk_3db3f0_Ref ref;
        Unk_38d550(ctx, i, &ref);
        if (ref.field_0 != nullptr) {
            Unk_2384c90_Plugin* plugin = nullptr;
            Unk_3db3f0_Info info;
            result = Unk_35f000(ref.field_0->field_30, reinterpret_cast<Unk_35f000_Obj**>(&plugin), &info);
            if (result != 1)
                continue;
            if (Unk_35f280(reinterpret_cast<void*>(static_cast<u64>(ref.field_0->field_30)), 3, reinterpret_cast<const u32*>(&info)) != 0) {
                plugin->vf2(&Unk_2380d10);
                continue;
            }
            Unk_3db3f0_Effect* effect;
            if (info.field_8) {
                if (info.field_9) {
                    plugin->vf2(&Unk_2380d10);
                    continue;
                }
                effect = Unk_New<Unk_2384bf0>();
            } else {
                effect = Unk_New<Unk_2384d30>();
            }
            if (effect == nullptr) {
                result = 2;
                plugin->vf2(&Unk_2380d10);
                goto end;
            }
            result = effect->vf10(plugin, &ref, i, self, &format);
            if (result != 1) {
                effect->vf11();
                Unk_Del(effect);
                continue;
            }
            self->field_a0.field_2b0[i] = reinterpret_cast<Unk_2384c90_T*>(effect);
            stages[count++] = effect;
        }
    }
    self->field_94 = format.field_4;
    result = Unk_3cd330(reinterpret_cast<Unk_3cd330_T*>(&self->field_a0.field_110), format.field_4);
    if (result != 1)
        goto end;
    stages[count++] = reinterpret_cast<Unk_3db3f0_Stage*>(&self->field_a0.field_100);
    result = Unk_3e0ad0_update(reinterpret_cast<Unk_3e0ad0*>(&self->field_a0.field_2d0), reinterpret_cast<u64>(ctx));
    if (result != 1)
        goto end;
    stages[count++] = reinterpret_cast<Unk_3db3f0_Stage*>(&self->field_a0.field_2d0);
    while (--count > 0)
        stages[count]->vf9(stages[count - 1]);
    self->vf29();
    result = 1;
end:
    return result;
}


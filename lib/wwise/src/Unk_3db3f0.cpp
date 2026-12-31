// Scope: common
// Puts a source's stages in a row: its data, up to four effects, its filters and
// its output; each gets the one before it.
// Written from the executable. Placeholder names.
#include "Unk_2384bf0.h"

struct Unk_35f000_Obj;
struct Unk_3d6c80; struct Unk_3e0ad0;
u32 Unk_3d6c80_call(Unk_3d6c80* self, void* value, u64 arg2, u32 arg3);
u32 Unk_3e0ad0_update(Unk_3e0ad0* self, u64 value);
struct Unk_3d6150;
void Unk_3d6150_set(Unk_3d6150* self);
void Unk_3cd470(void* self);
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


// The format, with the parts of its last word.
struct Unk_3db970_Format {
    u32 field_0;  // the sample rate
    Unk_24df148_Config field_4;  // the channels
    u32 field_8_0 : 6;  // bits a sample
    u32 field_8_6 : 10;  // bytes a frame
    u32 field_8_16 : 2;
    u32 field_8_18 : 1;
    u32 field_8_19 : 5;
    u8 field_b;
};

static inline u32 Unk_3db970_Bits(const Unk_24df148_Config& config) {
    return *reinterpret_cast<const u32*>(&config);
}

static inline Unk_3db3f0_Effect*& Unk_3db970_As(Unk_2384c90_T*& effect) {
    return reinterpret_cast<Unk_3db3f0_Effect*&>(effect);
}

// 0x71003db970: makes one of the effects anew, puts it between the stages next
// to it and, when it gives other channels than the one before it did, does the
// same with what comes after it
void Unk_3db970(Unk_2384a98_T* self, u32 index) {
    if (index == -1u)
        return;
    s32 after = index + 1;
    Unk_3db3f0_Stage* next = nullptr;
    u32 hasNext = 0;
    for (s32 i = after; i < 4; ++i) {
        next = Unk_3db970_As(self->field_a0.field_2b0[i]);
        if (next != nullptr) {
            hasNext = 1;
            break;
        }
    }
    if (next == nullptr)
        next = reinterpret_cast<Unk_3db3f0_Stage*>(&self->field_a0.field_100);
    Unk_3db3f0_Stage* previous = nullptr;
    bool hasPrevious = false;
    for (s32 i = index - 1; i >= 0; --i) {
        previous = Unk_3db970_As(self->field_a0.field_2b0[i]);
        if (previous != nullptr) {
            hasPrevious = true;
            break;
        }
    }
    if (previous == nullptr)
        previous = reinterpret_cast<Unk_3db3f0_Stage*>(&self->field_a0);

    Unk_3dd7b0_Ctx* ctx = self->field_70[0]->field_18;
    Unk_3db970_Format format = *reinterpret_cast<Unk_3db970_Format*>(&ctx->field_208);
    if (hasPrevious)
        format.field_4 = static_cast<Unk_3db3f0_Effect*>(previous)->vf17();
    Unk_24df148_Config channels = format.field_4;
    format.field_8_18 = 1;
    format.field_8_16 = 1;
    format.field_0 = self->field_90;
    format.field_8_6 = channels.field_0_0 * sizeof(f32);
    format.field_8_0 = 32;

    Unk_24df148_Config before = channels;
    Unk_3db3f0_Effect* old = Unk_3db970_As(self->field_a0.field_2b0[index]);
    if (old != nullptr) {
        before = old->vf17();
        for (s32 i = index; i < 4; ++i) {
            if (Unk_3db970_As(self->field_a0.field_2b0[i]) != nullptr) {
                bool stop = Unk_3db970_As(self->field_a0.field_2b0[i])->vf13();
                if (i != static_cast<s32>(index) && stop)
                    break;
            }
        }
        Unk_3d6150_set(reinterpret_cast<Unk_3d6150*>(next));
        old->vf11();
        Unk_Del(old);
        Unk_3db970_As(self->field_a0.field_2b0[index]) = nullptr;
    }

    Unk_3dbf80_Ctx* playing = reinterpret_cast<Unk_3dbf80_Ctx*>(ctx);
    Unk_3dbf80_Node* node = playing->field_160;
    Unk_3db3f0_Ref ref;
    node->vf57(index, reinterpret_cast<Unk_3dbf80_Ref*>(&ref), playing->field_28);
    Unk_3db3f0_Effect* effect = nullptr;
    if (ref.field_0 != nullptr) {
        Unk_2384c90_Plugin* plugin = nullptr;
        Unk_3db3f0_Info info;
        if (Unk_35f000(ref.field_0->field_30, reinterpret_cast<Unk_35f000_Obj**>(&plugin), &info) != 1) {
            next->vf9(previous);
            return;
        }
        if (Unk_35f280(reinterpret_cast<void*>(static_cast<u64>(ref.field_0->field_30)), 3, reinterpret_cast<const u32*>(&info)) != 0) {
            plugin->vf2(&Unk_2380d10);
            next->vf9(previous);
            return;
        }
        if (info.field_8) {
            if (info.field_9) {
                plugin->vf2(&Unk_2380d10);
                next->vf9(previous);
                return;
            }
            effect = Unk_New<Unk_2384bf0>();
            if (effect == nullptr)
                goto none;
        } else {
            effect = Unk_New<Unk_2384d30>();
            if (effect == nullptr)
                goto none;
        }
        if (effect->vf10(plugin, &ref, index, self, reinterpret_cast<Unk_3db3f0_Format*>(&format)) != 1) {
            effect->vf11();
            Unk_Del(effect);
            next->vf9(previous);
            return;
        }
        Unk_3db970_As(self->field_a0.field_2b0[index]) = effect;
        effect->field_8a = ref.field_8;
        effect->vf9(previous);
        channels = effect->vf17();
    }
    if (Unk_3db970_Bits(channels) != Unk_3db970_Bits(before)) {
        if (hasNext) {
            self->vf25(after);
        } else {
            Unk_3cd470(&self->field_a0.field_110);
            Unk_3cd330(reinterpret_cast<Unk_3cd330_T*>(&self->field_a0.field_110), channels);
            self->field_94 = channels;
            next->vf9(effect != nullptr ? effect : previous);
        }
    } else {
        next->vf9(effect != nullptr ? effect : previous);
    }
    return;
none:
    next->vf9(previous);
}

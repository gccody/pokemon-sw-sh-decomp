// Scope: common
// What plays a source (vtable 0x7102384a98): the source, the object with
// the vtable 0x7102384248 at 0x1a0 and up to four effects at 0x350.
// Written from the executable. Placeholder names.
#include "Unk_2384980.h"
#include "Unk_2384a98.h"
#include "Unk_PlacementNew.h"

struct Unk_38ddf0_Self;
s32 Unk_38ddf0(Unk_38ddf0_Self* ctx, f32);

// The playing context of what is at 0x20 (0x18 into it).
static inline Unk_3dd7b0_Ctx* Unk_2384a98_Ctx(void* base) {
    return base != nullptr
               ? reinterpret_cast<Unk_3dd7b0_Ctx*>(reinterpret_cast<u8*>(base) - 0x18)
               : nullptr;
}

// 0x71003db8a0
void Unk_3db8a0(Unk_2384a98_T* self) {
    Unk_2384a98_Member& member = self->field_a0.field_100;
    member.vf3();
}

// 0x71003dbe70: which effects are not used
void Unk_3dbe70(Unk_2384a98_T* self, u32 bits, u32 mask) {
    for (u32 i = 0; i < 4; i++) {
        if ((mask & (1 << i)) && self->field_a0.field_2b0[i] != nullptr)
            self->field_a0.field_2b0[i]->field_8a = (bits >> i) & 1;
    }
}

// 0x71003dbed0
void Unk_3dbed0(Unk_2384a98_T* self, u32 index, u16 value) {
    if (self->field_a0.field_2b0[index] != nullptr)
        self->field_a0.field_2b0[index]->field_8a = value;
}

// 0x71003dbef0
u16 Unk_3dbef0(Unk_2384a98_T* self, u32 index) {
    if (self->field_a0.field_2b0[index] != nullptr)
        return self->field_a0.field_2b0[index]->field_8a;
    return 0;
}

// 0x71003dbf80: asks the node whether an effect is used
void Unk_3dbf80(Unk_2384a98_T* self, u32 index) {
    if (self->field_70[0] != nullptr) {
        Unk_2384c90_T* effect = self->field_a0.field_2b0[index];
        if (effect != nullptr) {
            Unk_3dbf80_Ctx* ctx = reinterpret_cast<Unk_3dbf80_Ctx*>(self->field_70[0]->field_18);
            Unk_3dbf80_Node* node = ctx->field_160;
            Unk_3dbf80_Ref ref;
            node->vf57(index, &ref, ctx->field_28);
            effect->field_8a = ref.field_8;
        }
    }
}

// 0x71003dc700
s32 Unk_3dc700(Unk_2384a98_T* self) {
    return static_cast<s32>(Unk_2384a98_Ctx(self->field_20)->field_270);
}

// 0x71003dc720
s32 Unk_3dc720(Unk_2384a98_T* self, f32 arg1) {
    return Unk_38ddf0(reinterpret_cast<Unk_38ddf0_Self*>(Unk_2384a98_Ctx(self->field_20)), arg1);
}

struct Unk_34fb90;
struct Unk_2383da8_T;
extern void* Unk_24bbc08;
extern void* Unk_2384248[];
extern void* Unk_2384980_Vtable[];
extern void* Unk_2384a98_Vtable[];

u32 Unk_34fb90_get(const Unk_34fb90* self);
void Unk_38f7f0(void* self, u32 arg1, u32 arg2);
void Unk_3dd9d0(Unk_3dd7b0_T* self, u32 arg1);
void Unk_3ddb80(void* self);
void Unk_3ddb90(Unk_3dd7b0_T* self);
void Unk_3ddbd0(Unk_3dd7b0_T* self, f32 arg1);
void Unk_3dda40(void* self);
u32 Unk_3ddce0(Unk_3dd7b0_T* self, const void* data, u32 size);
void Unk_3cd470(void* self);
void Unk_390a10(void* self, u32 arg1, void* arg2, void* arg3);
bool Unk_38e7a0(Unk_3dd7b0_Ctx* self);
void Unk_38dec0(Unk_3dd7b0_Ctx* self);
void Unk_38e0a0(Unk_3dd7b0_Ctx* self, u32* arg1, u32* arg2);
void Unk_38d280(Unk_3dd7b0_Ctx* self, u32 arg1);
Unk_3dd7b0_T* Unk_3dd7e0(u32 arg0, u32 arg1, Unk_3dd7b0_Ctx* ctx);
u32 Unk_3dc150(Unk_2384a98_T* self, Unk_3dd7b0_T* source, bool arg2, bool arg3);
u32 Unk_38d180(void* ctx, void* arg1);
void Unk_38e490(void* ctx);
struct Unk_34f0f0_Self;
bool Unk_34f0f0(Unk_34f0f0_Self* self, void* arg1);
extern int Unk_237e820;
extern int Unk_2381488;
void* Unk_3045e0(int pool, size_t size);
void Unk_3d0150(Unk_2384980_T* self);
struct Unk_3d0460_Self;
void Unk_3d0460(Unk_3d0460_Self* self);
bool Unk_3c9b70(Unk_2383da8_T* self, void* arg1);
bool Unk_3c9ae0(void* self, void* arg1, void* arg2);
void Unk_3e0ab0();
void Unk_3d6da0_update(u64 arg);
void Unk_3cf7b0(void* self);

template <typename T>
static inline void Unk_2384a98_Delete(T* object) {
    if (object != nullptr) {
        int pool = Unk_2381488;
        object->vf0();
        Unk_3047c0(pool, object);
    }
}

// 0x71003da4b0: the effects go, and what the others have
void Unk_3da4b0(Unk_2384a98_Chain* self) {
    for (u32 i = 0; i < 4; i++) {
        if (self->field_2b0[i] != nullptr) {
            self->field_2b0[i]->vf11();
            Unk_2384a98_Delete(self->field_2b0[i]);
            self->field_2b0[i] = nullptr;
        }
    }
    Unk_3d6ca0(&self->field_0);
    Unk_3cd470(&self->field_110);
}

// 0x71003da600: the destructor of the class under it
void Unk_3da600(Unk_2384a98_T* self) {
    self->field_0 = Unk_2384980_Vtable + 2;
    Unk_3cf7b0(self);
}

// 0x71003da830
void Unk_3da830(Unk_2384a98_T* self) {
    if (self->field_70[0]->field_20_1)
        return;
    self->field_8c_0 = 1;
    Unk_3dd7b0_Ctx* ctx = Unk_2384a98_Ctx(self->field_20);
    Unk_38f7f0(Unk_24bbc08, ctx->field_1d8,
               Unk_34fb90_get(reinterpret_cast<const Unk_34fb90*>(reinterpret_cast<u8*>(ctx) + 0x18)));
}

struct Unk_24bbc30_Settings {
    u8 _0[0x20];
    u32 field_20;  // how many times the output is ahead
};
PKMN_OFFSET_ASSERT(Unk_24bbc30_Settings, field_20, 0x20);
extern Unk_24bbc30_Settings Unk_24bbc30;
extern u32 Unk_2382e78;  // samples a time

static inline s32 Unk_3da690_Round(f32 value) {
    return static_cast<s32>(value + (value > 0.0f ? 0.5f : -0.5f));
}

// 0x71003da690: whether its source can start, and that it does not yet when
// what plays it still waits
u32 Unk_3da690(Unk_2384a98_T* self, Unk_3dd7b0_Ctx* ctx) {
    Unk_3dd7b0_T* source = self->field_70[0];
    u32 result = Unk_3ddce0(source, source->field_18->field_290, source->field_18->field_298);
    if (result == 0x3f) {
        if (ctx->field_288 < 0)
            Unk_3da830(self);
        return 0x3f;
    }
    if (result != 1)
        return 2;
    u32 samples = (Unk_24bbc30.field_20 + 1) * static_cast<u16>(Unk_2382e78);
    s32 wait = ctx->field_288;
    if (wait < Unk_3da690_Round(static_cast<f32>(samples) * ctx->field_214)) {
        if (ctx->field_288 < 0)
            Unk_3da830(self);
        return 1;
    }
    return 0x3f;
}

// 0x71003da8a0: waits
void Unk_3da8a0(Unk_2384a98_T* self) {
    if (self->field_80 != 3) {
        if (self->field_80 == 1) {
            Unk_3ddb90(self->field_70[0]);
            self->field_80 = 3;
        } else {
            self->vf18();
        }
    }
}

// 0x71003dac80: its source goes
void Unk_3dac80(Unk_2384a98_T* self, u32 arg1) {
    if (self->field_70[0] != nullptr) {
        Unk_3dd9d0(self->field_70[0], arg1);
        Unk_2384a98_Delete(self->field_70[0]);
        self->field_70[0] = nullptr;
    }
    Unk_3da4b0(&self->field_a0);
    self->field_60_0 = 1;
}

// 0x71003dabc0: and the one after it
void Unk_3dabc0(Unk_2384a98_T* self) {
    Unk_3dac80(self, 0);
    if (self->field_70[1] != nullptr) {
        Unk_3dd9d0(self->field_70[1], 0);
        Unk_2384a98_Delete(self->field_70[1]);
        self->field_70[1] = nullptr;
    }
}

// 0x71003dad00: stops
void Unk_3dad00(Unk_2384a98_T* self) {
    if (self->field_70[0] != nullptr)
        Unk_3ddb80(self->field_70[0]);
    self->field_80 = 2;
}

// 0x71003dad30: plays again
void Unk_3dad30(Unk_2384a98_T* self) {
    if (self->field_80 != 1) {
        if (self->field_80 == 3) {
            Unk_3dd7b0_T* source = self->field_70[0];
            Unk_3ddbd0(source, Unk_3d6db0(&self->field_a0.field_0.field_10));
            self->field_80 = 1;
        } else {
            self->vf18();
        }
    }
}

// 0x71003db7e0
void Unk_3db7e0(Unk_2384a98_T* self, Unk_3dd7b0_Buffer* buffer) {
    Unk_3dd7b0_T* source = self->field_70[0];
    Unk_3dd7b0_Ctx* ctx = source->field_18;
    if (ctx->field_a_4 && buffer->field_20 != 0xffffffff)
        Unk_390a10(Unk_24bbc10, ctx->field_1d8, &buffer->field_20, source);
    u32 count = reinterpret_cast<Unk_2384a98_CtxFirst*>(ctx)->vf23();
    if (count != 0xffffffff) {
        if (count < buffer->field_12)
            buffer->field_12 = count;
        buffer->field_34 = true;
    }
    if (self->field_70[1] != nullptr) {
        Unk_3dd7b0_Ctx* next = self->field_70[1]->field_18;
        if (Unk_3ddce0(
                self->field_70[1], next->field_290, next->field_298) == 2)
            buffer->field_30 = 2;
    }
}

// 0x71003db8c0: the one after its source is its source
void Unk_3db8c0(Unk_2384a98_T* self) {
    Unk_3dd9d0(self->field_70[0], 0);
    Unk_2384a98_Delete(self->field_70[0]);
    self->field_70[0] = self->field_70[1];
    Unk_3dd7b0_Ctx* ctx = self->field_70[0]->field_18;
    self->field_70[1] = nullptr;
    self->field_20 = Unk_2384a98_Second(ctx);
    Unk_3dda40(self->field_70[0]);
    self->field_a0.field_2e0 = self->field_70[0]->field_18;
    self->field_70[0]->field_18->field_26b_26 = 0;
}

// 0x71003dc000
void Unk_3dc000(Unk_2384a98_T* self) {
    Unk_3dd7b0_Ctx* ctx = self->field_70[0]->field_18;
    Unk_2384a98_CtxSecond* second =
        reinterpret_cast<Unk_2384a98_CtxSecond*>(reinterpret_cast<u8*>(ctx) + 0x18);
    if (!(ctx->field_16c & 0x20))
        second->vf10(nullptr);
    else if (ctx->field_16c & 0x200)
        second->vf11();
    if (ctx->field_26b_25 || ctx->field_26b_27) {
        if (Unk_38e7a0(ctx) || self->field_88 == 0) {
            self->field_84 = 1;
            self->field_88 = 2;
        }
        self->field_38 = 0;
        self->field_30 = 0;
        Unk_38dec0(ctx);
        self->field_58 = 0;
        return;
    }
    Unk_3d0150(reinterpret_cast<Unk_2384980_T*>(self));
    Unk_3d0460(reinterpret_cast<Unk_3d0460_Self*>(self));
}

// 0x71003dc0c0
u32 Unk_3dc0c0(Unk_2384a98_T* self, Unk_3dd7b0_Ctx* ctx, bool arg2) {
    u32 first;
    u32 second;
    Unk_38e0a0(ctx, &first, &second);
    Unk_3dd7b0_T* source = Unk_3dd7e0(first, second, ctx);
    if (source == nullptr) {
        Unk_38d280(ctx, 1);
        return 2;
    }
    return Unk_3dc150(self, source, arg2, true);
}

// 0x71003dc150: gives it the source to play now or after the one it has; without
// success the source goes
u32 Unk_3dc150(Unk_2384a98_T* self, Unk_3dd7b0_T* source, bool first, bool arg3) {
    Unk_3dd7b0_Ctx* ctx = source->field_18;
    u32 result;
    ctx->field_200 = self;
    if (first && arg3) {
        self->field_88 = Unk_38d180(ctx, &self->field_84);
        if (reinterpret_cast<Unk_32c5b0_Rays*>(self->_28)->Reserve() != 1) {
            result = 2;
            goto fail;
        }
    }
    if (self->field_88 != 0 && Unk_34f0f0(reinterpret_cast<Unk_34f0f0_Self*>(reinterpret_cast<u8*>(ctx) + 0x18), nullptr)) {
        if (self->field_88 == 1) {
            result = 3;
            goto fail;
        }
        if (self->field_84 == 0 && first && arg3) {
            if (self->field_88 != 0 && self->field_60_0)
                Unk_38e490(ctx);
            self->field_60_0 = 0;
            result = 1;
            goto set;
        }
    }
    result = Unk_3ddce0(source, ctx->field_290, ctx->field_298);
    if (result != 0x3f && result != 1)
        goto fail;
set:
    if (first) {
        self->field_70[0] = source;
        self->field_20 = Unk_2384a98_Second(source->field_18);
        ctx->field_26b_26 = 0;
    } else {
        self->field_70[1] = source;
    }
    return result;
fail:
    Unk_3dd9d0(source, 1);
    int pool = Unk_2381488;
    source->vf0();
    Unk_3047c0(pool, source);
    return result;
}

// 0x71003dc320: a playing context is not played any more
void Unk_3dc320(Unk_2384a98_T* self, Unk_3dd7b0_Ctx* ctx) {
    if (self->field_70[0] != nullptr && self->field_70[0]->field_18 == ctx) {
        if (self->field_70[0]->field_20_0 && self->field_70[0]->vf14() == 1)
            return;
        self->vf18();
        return;
    }
    if (self->field_70[1] != nullptr && self->field_70[1]->field_18 == ctx) {
        Unk_3dd9d0(self->field_70[1], 0);
        Unk_2384a98_Delete(self->field_70[1]);
        self->field_70[1] = nullptr;
    }
}

// 0x71003dc3f0
void Unk_3dc3f0(Unk_2384a98_T* self) {
    if (self->field_84 == 0 && self->field_88 == 2) {
        Unk_3dd7b0_Ctx* ctx = Unk_2384a98_Playing(self->field_20);
        if (ctx != nullptr)
            ctx->ResetSeek();
        return;
    }
    if (self->field_70[0] != nullptr && self->field_70[0]->field_20_0) {
        Unk_2384a98_Member& member = self->field_a0.field_100;
        member.vf3();
        if (member.vf7() != 1)
            self->vf18();
    }
}

// 0x71003dc4b0
bool Unk_3dc4b0(Unk_2384a98_T* self, void* arg1) {
    for (u32 i = 0; i < 4; i++) {
        Unk_2384c90_T* effect = self->field_a0.field_2b0[i];
        if (effect != nullptr && effect->field_18 != nullptr &&
            Unk_3c9ae0(effect->field_18, arg1, effect->vf16()))
            return true;
    }
    for (u32 i = 0; i < 2; i++) {
        if (self->field_70[i] != nullptr && self->field_70[i]->vf17(arg1))
            return true;
    }
    return false;
}

// 0x71003dc5f0
bool Unk_3dc5f0(Unk_2384a98_T* self, void* arg1) {
    for (u32 i = 0; i < 4; i++) {
        Unk_2384c90_T* effect = self->field_a0.field_2b0[i];
        if (effect != nullptr && effect->field_18 != nullptr &&
            Unk_3c9b70(reinterpret_cast<Unk_2383da8_T*>(effect->field_18), arg1))
            return true;
    }
    for (u32 i = 0; i < 2; i++) {
        if (self->field_70[i] != nullptr && self->field_70[i]->vf18(arg1))
            return true;
    }
    return false;
}

// 0x71003dc6e0
u32 Unk_3dc6e0(Unk_2384a98_T* self) {
    return Unk_2384a98_Ctx(self->field_20)->field_1d8;
}

// 0x71003dc750: the destructor
void Unk_3dc750(Unk_2384a98_T* self) {
    self->field_0 = Unk_2384a98_Vtable + 2;
    reinterpret_cast<void (*)(void*)>(Unk_3e0ab0)(&self->field_a0.field_2d0);
    *reinterpret_cast<void***>(&self->field_a0.field_100) = Unk_2384248 + 2;
    new (&self->field_a0.field_110) Unk_2384190;
    self->field_a0.field_0.field_0 = Unk_2384858 + 2;
    Unk_3d6da0_update(reinterpret_cast<u64>(&self->field_a0.field_0.field_10));
    self->field_0 = Unk_2384980_Vtable + 2;
    Unk_3cf7b0(self);
}

// 0x71003dc7d0: the deleting destructor
void Unk_3dc7d0(Unk_2384a98_T* self) {
    Unk_3dc750(self);
    operator delete(self);
}

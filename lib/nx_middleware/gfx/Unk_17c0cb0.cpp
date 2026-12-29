// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's effects: the emitters of a set.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_17de470_Self;
struct Unk_17de500;
struct Unk_17de500_arg1;
struct Unk_17de510;
struct Unk_17c9ae0;
void* Unk_17de470(Unk_17de470_Self*);
void Unk_17ccc10(const char*, ...);
void Unk_17ccc00_update(u64, u32);
bool Unk_17c8450(void*, void*, void*, void*, u32, u64, void*);
void Unk_17de500_set(const Unk_17de500*, Unk_17de500_arg1*);
void Unk_17c9ae0_set(Unk_17c9ae0*, u32);
void Unk_17c97d0(void*, u64, u32);
void Unk_17de510_call(Unk_17de510*, void*);
struct Unk_17c0cb0_Callbacks {
    u8 _0[0x58];
};
struct Unk_17c0cb0_System {
    Unk_17c0cb0_Callbacks* Unk_Get(u32 id) { return field_8c8[id] ? &field_8e0[id] : nullptr; }
    u8 _0[0x8c8];
    bool field_8c8[0x18];
    Unk_17c0cb0_Callbacks field_8e0[17];
    Unk_17c0cb0_Callbacks field_eb8[8];
};
struct Unk_17c0cb0_Data {
    u8 _0[0x764];
    u32 field_764;
    u8 _768[0x7c];
    bool field_7e4;
    u8 _7e5[0xb];
    bool field_7f0;
    u8 _7f1[0xc7];
    s32 field_8b8;
    u8 _8bc[0x68];
    u32 field_924;
    u8 _928[0x38];
    s32 field_960;
};
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Data, field_7e4, 0x7e4);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Data, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Data, field_8b8, 0x8b8);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Data, field_924, 0x924);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Data, field_960, 0x960);
struct Unk_17c0cb0_Resource {
    u8 _0[0x10];
    const Unk_17c0cb0_Data* field_10;
    u8 _18[0x70];
    s32 field_88;  // how many children
    u8 _8c[0x84];
    const Unk_17c0cb0_Resource* field_110;  // the next one
    u8 _118[0x1f8];
    void* field_310;
    u8 _318[0x18];
    s32 field_330;
};
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Resource, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Resource, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Resource, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Resource, field_330, 0x330);
struct Unk_17c0cb0_SetResource {
    u32 field_0;
    u8 _4[0x14];
    const Unk_17c0cb0_Resource* field_18;  // the first emitter
};
PKMN_OFFSET_ASSERT(Unk_17c0cb0_SetResource, field_18, 0x18);
struct Unk_17c0cb0_Matrix {
    static Unk_17c0cb0_Matrix Unk_Identity() {
        Unk_17c0cb0_Matrix matrix;
        matrix.field_0[0] = float32x4_t{1.0f, 0.0f, 0.0f, 0.0f};
        matrix.field_0[1] = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
        matrix.field_0[2] = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
        matrix.field_0[3] = vdupq_n_f32(0.0f);
        return matrix;
    }
    void Unk_SetIdentity() { *this = Unk_Identity(); }
    float32x4_t field_0[4];
};
PKMN_SIZE_ASSERT(Unk_17c0cb0_Matrix, 0x40);
struct Unk_17c0cb0_Self;
struct Unk_17c0cb0_Emitter {
    bool field_0;
    u8 _1[5];
    bool field_6;
    u8 _7[0xd];
    u32 field_14;
    u8 _18[8];
    s32 field_20;
    u8 _24[0x54];
    Unk_17c0cb0_Self* field_78;
    Unk_17c0cb0_Emitter* field_80;
    Unk_17c0cb0_Emitter* field_88;
    u8 _90[0x10];
    const Unk_17c0cb0_Data* field_a0;
    u8 _a8[0x190];
    const Unk_17c0cb0_Resource* field_238;
    const Unk_17c0cb0_Resource* field_240[16];  // its children's
    u8 _2c0[0x80];
    Unk_17c0cb0_Matrix field_340;
    Unk_17c0cb0_Matrix field_380;
    u8 _3c0[0x20];
    Unk_17c0cb0_Callbacks* field_3e0;
    Unk_17c0cb0_Callbacks* field_3e8;
    Unk_17c0cb0_Callbacks* field_3f0;
    u8 _3f8[0x48];
    Unk_17c0cb0_Emitter* field_440[16];
    Unk_17c0cb0_Emitter* field_4c0[16];
    u8 _540[8];
    Unk_17c0cb0_Emitter* field_548;
    u32 field_550;
    s32 field_554;
    s32 field_558;
    f32 field_55c;
    f32 field_560;
    u8 _564[0xc];
    u64 field_570;
    u64 field_578;
    u64 field_580;
    u64 field_588;
    float32x4_t field_590;
    u64 field_5a0;
    u64 field_5a8;
    u64 field_5b0;
    u64 field_5b8;
};
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Emitter, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Emitter, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Emitter, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Emitter, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Emitter, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Emitter, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Emitter, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Emitter, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Emitter, field_5a0, 0x5a0);
struct Unk_17c0cb0_Self {
    Unk_17c0cb0_Callbacks* Unk_Get(u32 id) const { return field_20->Unk_Get(id); }
    u64 field_0;
    bool field_8;
    u8 _9[3];
    bool field_c;
    u8 _d[0x13];
    Unk_17c0cb0_System* field_20;
    u8 _28[0xc];
    u32 field_34;
    u32 field_38;
    u8 _3c[8];
    u32 field_44;
    u8 _48[0x108];
    Unk_17c0cb0_Emitter* field_150;
    Unk_17c0cb0_Emitter* field_158;
    u8 _160[0xc];
    u32 field_16c;
    u8 _170[0xc];
    s32 field_17c;
    u8 _180[0x48];
    s32 field_1c8;
    u8 _1cc[0x14];
    u64 field_1e0;
    u8 _1e8[0x50];
    const Unk_17c0cb0_SetResource* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Self, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Self, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_17c0cb0_Self, field_238, 0x238);

struct Unk_17d2690_Random {
    u32 Unk_Next() {
        u32 t = field_0 ^ field_0 << 11;
        field_0 = field_4;
        field_4 = field_8;
        field_8 = field_c;
        field_c = field_c ^ field_c >> 19 ^ t ^ t >> 8;
        return field_c;
    }
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_SIZE_ASSERT(Unk_17d2690_Random, 0x10);
u8* Unk_17d25f0_get();
inline void Unk_Add(Unk_17c0cb0_Emitter** head,
                    Unk_17c0cb0_Emitter** tail,
                    Unk_17c0cb0_Emitter* emitter) {
    if (*tail != nullptr) {
        (*tail)->field_80 = emitter;
        emitter->field_88 = *tail;
        *tail = emitter;
    } else {
        *tail = emitter;
        emitter->field_88 = nullptr;
    }
    emitter->field_80 = nullptr;
    if (*head == nullptr)
        *head = emitter;
}

Unk_17c0cb0_Emitter* Unk_17c0cb0(Unk_17c0cb0_Self* self,
                                 const Unk_17c0cb0_Resource* resource,
                                 u32 a2,
                                 Unk_17c0cb0_Emitter* parent,
                                 s32 child);

// 0x71017c0ad0: the emitters of a set's resource and their children are added
void Unk_17c0ad0(Unk_17c0cb0_Self* self) {
    self->field_16c = self->field_238->field_0;
    self->field_34 = reinterpret_cast<Unk_17d2690_Random*>(Unk_17d25f0_get())->Unk_Next();
    for (const Unk_17c0cb0_Resource* resource = self->field_238->field_18; resource != nullptr;
         resource = resource->field_110) {
        Unk_17c0cb0_Emitter* emitter = Unk_17c0cb0(self, resource, self->field_44, nullptr, -1);
        if (emitter == nullptr)
            continue;
        ++self->field_1c8;
        ++self->field_17c;
        if (!resource->field_10->field_7f0)
            self->field_8 = true;
        for (int i = 0; i < emitter->field_238->field_88; ++i) {
            const Unk_17c0cb0_Resource* child = emitter->field_240[i];
            if (child == nullptr || child->field_10->field_7e4)
                continue;
            Unk_17c0cb0_Emitter* added = Unk_17c0cb0(self, child, 0, emitter, i);
            if (added == nullptr)
                continue;
            added->field_550 = emitter->field_14;
            added->field_554 = -1;
            added->field_340.Unk_SetIdentity();
            added->field_380.Unk_SetIdentity();
            added->field_55c = emitter->field_a0->field_8b8;
            added->field_560 = 0.0f;
            added->field_558 = -1;
            added->field_570 = 0;
            added->field_578 = 0;
            added->field_580 = 0;
            added->field_588 = 0;
            added->field_590 = vdupq_n_f32(1.0f);
            added->field_5a0 = 0;
            added->field_5a8 = 0;
            added->field_5b0 = 0;
            added->field_5b8 = 0;
        }
    }
    self->field_c = true;
}

// 0x71017c0cb0: an emitter taken, set up from its resource and put into the list of its set or
// parent
Unk_17c0cb0_Emitter* Unk_17c0cb0(Unk_17c0cb0_Self* self,
                                 const Unk_17c0cb0_Resource* resource,
                                 u32 a2,
                                 Unk_17c0cb0_Emitter* parent,
                                 s32 child) {
    Unk_17c0cb0_Emitter* emitter = static_cast<Unk_17c0cb0_Emitter*>(
        Unk_17de470(reinterpret_cast<Unk_17de470_Self*>(self->field_20)));
    if (emitter == nullptr)
        return nullptr;
    s32 draw = resource->field_330 - 1;
    if (draw >= 0)
        emitter->field_3f0 = &self->field_20->field_eb8[static_cast<u32>(draw)];
    u32 shader = resource->field_10->field_924;
    if (shader != 0) {
        Unk_17c0cb0_Callbacks* callbacks = self->Unk_Get(shader + 8);
        if (callbacks != nullptr)
            emitter->field_3e8 = callbacks;
        else
            Unk_17ccc10("CustomShader Callback is not established. CustomShaderID : %d\n", shader);
    } else {
        Unk_17c0cb0_Callbacks* callbacks = self->Unk_Get(8);
        if (callbacks != nullptr)
            emitter->field_3e8 = callbacks;
    }
    s32 action = resource->field_10->field_960;
    if (action >= 1) {
        if (resource->field_310 != nullptr) {
            Unk_17c0cb0_Callbacks* callbacks = self->Unk_Get(action - 1);
            if (callbacks != nullptr)
                emitter->field_3e0 = callbacks;
            else
                Unk_17ccc10("CustomAction Callback is not established. CustomActionID : %d\n",
                            action);
        } else {
            emitter->field_78 = self;
            Unk_17ccc00_update(reinterpret_cast<u64>(emitter), 0x10);
        }
    }
    if (!Unk_17c8450(emitter, reinterpret_cast<void*>(self->field_0), self,
                     const_cast<Unk_17c0cb0_Resource*>(resource), a2, self->field_1e0, parent)) {
        bool now = !emitter->field_6;
        if (emitter->field_6)
            Unk_17ccc10("Emitter Initialize Failed.\n");
        Unk_17c97d0(emitter, self->field_0, now);
        Unk_17de510_call(reinterpret_cast<Unk_17de510*>(self->field_20), emitter);
        return nullptr;
    }
    Unk_17de500_set(reinterpret_cast<const Unk_17de500*>(self->field_20),
                    reinterpret_cast<Unk_17de500_arg1*>(emitter));
    Unk_17c9ae0_set(reinterpret_cast<Unk_17c9ae0*>(emitter), resource->field_10->field_764);
    emitter->field_20 = child;
    if (emitter->field_0) {
        emitter->field_548 = parent;
        if (parent->field_4c0[child] != nullptr) {
            parent->field_4c0[child]->field_80 = emitter;
            emitter->field_88 = parent->field_4c0[child];
            parent->field_4c0[child] = emitter;
        } else {
            parent->field_4c0[child] = emitter;
            emitter->field_88 = nullptr;
        }
        emitter->field_80 = nullptr;
        if (parent->field_440[child] == nullptr)
            parent->field_440[child] = emitter;
    } else
        Unk_Add(&self->field_150, &self->field_158, emitter);
    emitter->field_14 = self->field_38;
    ++self->field_38;
    return emitter;
}

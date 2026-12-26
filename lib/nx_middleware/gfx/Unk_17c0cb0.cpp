// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's effects: an emitter added to a set.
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
    u8 _768[0x1bc];
    u32 field_924;
    u8 _928[0x38];
    s32 field_960;
};
struct Unk_17c0cb0_Resource {
    u8 _0[0x10];
    const Unk_17c0cb0_Data* field_10;
    u8 _18[0x2f8];
    void* field_310;
    u8 _318[0x18];
    s32 field_330;
};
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
    u8 _90[0x350];
    Unk_17c0cb0_Callbacks* field_3e0;
    Unk_17c0cb0_Callbacks* field_3e8;
    Unk_17c0cb0_Callbacks* field_3f0;
    u8 _3f8[0x48];
    Unk_17c0cb0_Emitter* field_440[16];
    Unk_17c0cb0_Emitter* field_4c0[16];
    u8 _540[8];
    Unk_17c0cb0_Emitter* field_548;
};
struct Unk_17c0cb0_Self {
    Unk_17c0cb0_Callbacks* Unk_Get(u32 id) const { return field_20->Unk_Get(id); }
    u64 field_0;
    u8 _8[0x18];
    Unk_17c0cb0_System* field_20;
    u8 _28[0x10];
    u32 field_38;
    u8 _3c[0x114];
    Unk_17c0cb0_Emitter* field_150;
    Unk_17c0cb0_Emitter* field_158;
    u8 _160[0x80];
    u64 field_1e0;
};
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

// 0x71017c0cb0: an emitter taken, set up from its resource and put into the list of its set or
// parent
void* Unk_17c0cb0(Unk_17c0cb0_Self* self,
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

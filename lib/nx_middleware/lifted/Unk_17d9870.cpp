// Scope: common
#include <types.h>
struct Unk_1787d90_CommandBuffer;
struct Unk_17d9870_Arg4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(void*, u32, s32, u32, f32, f32, f32);
};
struct Unk_17d9870_Item {
    s32 field_0;
    u8 _4[4];
    f32 field_8;  // when it starts
    f32 field_c;  // how long it takes
    u8 _10[0x10];
};
struct Unk_17d9870_Entry {
    u32 field_0;
    s32 field_4;  // the item
};
struct Unk_17d9870_Settings {
    u8 _0[0x751];
    u8 field_751;
};
struct Unk_17d9870_Resource {
    u8 _0[0x10];
    Unk_17d9870_Settings* field_10;
};
struct Unk_17d9870_Arg2 {
    u8 _0[8];
    u8 field_8;
    u8 _9[0x3b];
    f32 field_44;  // the time
    u8 _48[4];
    f32 field_4c;  // the step
    u8 _50[0x60];
    Unk_17d9870_Item* field_b0;
    u8 _b8[0x180];
    Unk_17d9870_Resource* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17d9870_Arg2, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_17d9870_Arg2, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_17d9870_Arg2, field_238, 0x238);
void Unk_17df8f0(void*, void*, void*, void*, u32, u32, f32);
void Unk_1788080(Unk_1787d90_CommandBuffer*, s32, s32, s32, s32, s32);

static inline bool Unk_IsOn(const Unk_17d9870_Item& item) {
    if (item.field_0 == 0)
        return false;
    return item.field_c > 0.0f;
}

// 0x71017d9870
bool Unk_17d9870(void* a0, void* a1, void* a2, u64, void* a4, void* a5) {
    void** self = static_cast<void**>(a0);
    Unk_17d9870_Arg2* emitter = static_cast<Unk_17d9870_Arg2*>(a2);
    Unk_17d9870_Arg4* callback = static_cast<Unk_17d9870_Arg4*>(a4);
    s32 count = 0;
    Unk_17d9870_Entry* entries = nullptr;
    u8 kind = emitter->field_238->field_10->field_751;
    Unk_17df8f0(*self, &entries, &count, emitter, kind, *static_cast<u32*>(a5), emitter->field_44 - emitter->field_4c);
    if (count == 0)
        return false;
    for (s32 i = 0; i < count; i++) {
        s32 index = entries[i].field_4;
        Unk_17d9870_Item& item = emitter->field_b0[index];
        f32 start = item.field_8;
        f32 time = emitter->field_44 - start;
        f32 length = item.field_c;
        if (time <= length && Unk_IsOn(item)) {
            if (callback != nullptr)
                callback->vf12(a1, 1, index, emitter->field_8, length, time, start);
            else
                Unk_1788080(static_cast<Unk_1787d90_CommandBuffer*>(a1), 4, 4, 0, 1, index);
        }
    }
    return true;
}

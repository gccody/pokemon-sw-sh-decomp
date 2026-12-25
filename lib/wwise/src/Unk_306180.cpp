// Scope: common
// Wwise: three functions that walk the list of playing voices (Unk_24bb990,
// Unk_305720.cpp) and act on those of one node, one game object and one playing
// ID. They step to the next voice first, because the call may remove the
// current one. The list holds a type this file never completes: the voice's
// own class is the one the pointer is cast to. Placeholder names.
#include <types.h>
#include "containers.h"
#include "Unk_237c170.h"

struct Unk_305720_Obj;

struct Unk_306180_Target {
    u8 _0[0x2c];
    u32 field_2c;
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_306180_Target, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_306180_Target, field_30, 0x30);

struct Unk_306180_Voice {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual Unk_237c170* vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual u32 vf26(const u32* value, bool a2);
    virtual u32 vf27(const f32* value, bool a2);
    u8 _8[0x58];
    Unk_306180_Target* field_60;
    u8 _68[8];
    Unk_305720_Obj* field_70;
};
PKMN_OFFSET_ASSERT(Unk_306180_Voice, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_306180_Voice, field_70, 0x70);

extern Unk_ListBare<Unk_305720_Obj> Unk_24bb990;
extern void* Unk_24bbc08;
void Unk_309250(Unk_305720_Obj* self, void* a1, int a2);
void Unk_38f170(void* self, u32 id);

// 0x7100306180
void Unk_306180(u64, u64 a1, u64 a2, void* a3, u32 id) {
    Unk_237c170* owner = reinterpret_cast<Unk_237c170*>(a1);
    void* object = reinterpret_cast<void*>(a2);
    Unk_305720_Obj* next = Unk_24bb990.field_8;
    if (next == nullptr)
        return;
    if (object != nullptr) {
        for (;;) {
            Unk_306180_Voice* voice = reinterpret_cast<Unk_306180_Voice*>(next);
            if (voice == nullptr)
                break;
            next = voice->field_70;
            if (voice->vf22() == owner && voice->field_60->field_30 == object
                && (id == 0 || voice->field_60->field_2c == id))
                Unk_309250(reinterpret_cast<Unk_305720_Obj*>(voice), a3, -1);
        }
    } else {
        for (;;) {
            Unk_306180_Voice* voice = reinterpret_cast<Unk_306180_Voice*>(next);
            if (voice == nullptr)
                break;
            next = voice->field_70;
            if (voice->vf22() == owner && (id == 0 || voice->field_60->field_2c == id))
                Unk_309250(reinterpret_cast<Unk_305720_Obj*>(voice), a3, -1);
        }
    }
}

// 0x7100306630
void Unk_306630(u64, Unk_237c170* owner, void* object, u32 id, u32 value, bool a5) {
    Unk_305720_Obj* next = Unk_24bb990.field_8;
    for (;;) {
        Unk_306180_Voice* voice = reinterpret_cast<Unk_306180_Voice*>(next);
        if (voice == nullptr)
            break;
        next = voice->field_70;
        if (voice->vf22() == owner && (object == nullptr || voice->field_60->field_30 == object)
            && (id == 0 || voice->field_60->field_2c == id) && voice->vf26(&value, a5) == 1)
            Unk_38f170(Unk_24bbc08, voice->field_60->field_2c);
    }
}

// 0x71003067b0
void Unk_3067b0(u64, Unk_237c170* owner, void* object, u32 id, f32 value, bool a5) {
    Unk_305720_Obj* next = Unk_24bb990.field_8;
    for (;;) {
        Unk_306180_Voice* voice = reinterpret_cast<Unk_306180_Voice*>(next);
        if (voice == nullptr)
            break;
        next = voice->field_70;
        if (voice->vf22() == owner && (object == nullptr || voice->field_60->field_30 == object)
            && (id == 0 || voice->field_60->field_2c == id) && voice->vf27(&value, a5) == 1)
            Unk_38f170(Unk_24bbc08, voice->field_60->field_2c);
    }
}

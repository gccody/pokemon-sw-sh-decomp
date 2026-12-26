// Scope: common
//
// A list of the UI shows another of its entries: the one before lets go of what runs when it's
// chosen. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_14f7960;
struct Unk_14f4080;
struct Unk_14f4080_arg1;
struct Unk_14f4090;
struct Unk_14f4090_arg1;
void Unk_14f3f40(void*) __attribute__((visibility("hidden")));
void Unk_14f4070_update() __attribute__((visibility("hidden")));
void Unk_14f4080_set(const Unk_14f4080*, Unk_14f4080_arg1*) __attribute__((visibility("hidden")));
void Unk_14f4090_set(const Unk_14f4090*, Unk_14f4090_arg1*) __attribute__((visibility("hidden")));
struct Unk_14f76f0 {
    u64 field_0;
    u8 _8[0x8];
    u32 field_10;
};
s32 Unk_14f5f10(void* self, u32 minor, u32 major);
struct Unk_14f5490_Self;
void Unk_14f5630(Unk_14f5490_Self*, f32);
Unk_14f76f0* Unk_14f7960_findUsed(Unk_14f7960* self, s32 value);
void Unk_14e9160(Unk_239a418*, void*, bool);
struct Unk_e86130_Node;
Unk_e86130_Node* Unk_e86130(void*);

struct Unk_e86130_Node {
    u8 _0[0x150];
    Unk_add740_Callable field_150;
};
PKMN_OFFSET_ASSERT(Unk_e86130_Node, field_150, 0x150);

// What the list shows an entry with.
class Unk_14ee480_Entry {
public:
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    u8 _8[0x48];
    u8 field_50[8];
};

struct Unk_14ee480_Query {
    Unk_239a418** field_0;
    u64 field_8;
};

class Unk_14ee480_Source {
public:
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
    virtual u32 vf10();
};

struct Unk_14ee480_Place {
    u8 _0[0x10];
    u32 field_10;
    u32 field_14;
};

class Unk_14ee480_Watcher {
public:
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30(Unk_239a418_Ref<Unk_239a418> before, Unk_239a418_Ref<Unk_239a418> now);
};

struct Unk_14ee480_Self {
    // The object that stands for an entry.
    Unk_14ee480_Entry* Unk_Find(u64 key) {
        Unk_239a418* found = nullptr;
        Unk_14ee480_Query query = {&found, key};
        Unk_14e9160(reinterpret_cast<Unk_239a418*>(this), &query, false);
        return reinterpret_cast<Unk_14ee480_Entry*>(found);
    }

    void Unk_Tell(u64 key, u32 at, u32 kind) {
        reinterpret_cast<void (*)(void*, const u32*, const u64*, const u32*)>(
            field_1c0.field_0.field_0)(field_1c0.field_20, &at, &key, &kind);
    }

    u8 _0[0xb0];
    Unk_14ee480_Source* field_b0;
    u8 _b8[0x1c0 - 0xb8];
    Unk_add740_Callable field_1c0;
    u8 _240[0x6d8 - 0x240];
    u8 field_6d8[0x48];
    Unk_14ee480_Watcher* field_720;
    u8 _728[0x8];
    void* field_730;
    u8 _738[0x18];
    Unk_14ee480_Place* field_750;
    u8 _758[0x38];
    u64 field_790;
    u32 field_798;
    u32 field_79c;
};
PKMN_OFFSET_ASSERT(Unk_14ee480_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_14ee480_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_14ee480_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_14ee480_Self, field_79c, 0x79c);

// 0x71014ee480
void Unk_14ee480(void* a0, u32 minor, u32 major) {
    Unk_14ee480_Self* self = static_cast<Unk_14ee480_Self*>(a0);
    u32 place = Unk_14f5f10(self->field_750, minor, major);
    if (place >= self->field_b0->vf10())
        return;
    self->field_798 = minor;
    self->field_750->field_14 = minor;
    self->field_79c = major;
    self->field_750->field_10 = major;
    Unk_14f5630(reinterpret_cast<Unk_14f5490_Self*>(self->field_730), static_cast<s32>(major));
    Unk_14f7960* entries = reinterpret_cast<Unk_14f7960*>(self->field_6d8);
    if (self->field_1c0.field_0.field_0) {
        Unk_14f76f0* entry = Unk_14f7960_findUsed(entries, place);
        self->Unk_Tell(entry->field_0, place, entry->field_10);
    }
    Unk_14f76f0* entry = Unk_14f7960_findUsed(entries, place);
    if (entry == nullptr)
        return;
    Unk_14ee480_Entry* before = nullptr;
    if (self->field_790 != 0xcbf29ce484222645 && self->field_790 != 0) {
        before = self->Unk_Find(self->field_790);
        before->vf28();
        Unk_e86130_Node* node = Unk_e86130(&before->field_50);
        Unk_add740_Callable none(nullptr);
        node->field_150.Unk_Replace(node->field_150.field_0.field_8, none);
    }
    Unk_14ee480_Entry* now = self->Unk_Find(entry->field_0);
    if (self->field_720 != nullptr)
        self->field_720->vf30(Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(before)),
                              Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(now)));
    if (now == nullptr)
        return;
    self->field_790 = entry->field_0;
    now->vf27();
    Unk_e86130_Node* node = Unk_e86130(&now->field_50);
    Unk_add740_Callable::Dispose old = node->field_150.field_0.field_8;
    Unk_add740_Callable chosen(self, Unk_14f3f40, Unk_14f4070_update, Unk_14f4080_set,
                               Unk_14f4090_set);
    node->field_150.Assign(old, chosen);
}

// Scope: common
#include <string.h>

#include <types.h>

#include <algorithm>

struct Unk_cdbce0;
struct Unk_cdbce0_arg1;
struct Unk_cdbd30;
struct Unk_cdbd30_arg1;
struct Unk_cdbd40;
struct Unk_cdbd40_arg1;
bool Unk_cdbce0_call(const Unk_cdbce0*, const Unk_cdbce0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_cdbd20_update() __attribute__((visibility("hidden")));
void Unk_cdbd30_set(const Unk_cdbd30*, Unk_cdbd30_arg1*) __attribute__((visibility("hidden")));
void Unk_cdbd40_set(const Unk_cdbd40*, Unk_cdbd40_arg1*) __attribute__((visibility("hidden")));

struct Unk_cc61f0_Item {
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
    virtual bool vf17();

    u8 _8[0x1db];
    bool field_1e3;
    u8 _1e4[0xc];
    u64 field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_cc61f0_Item, field_1e3, 0x1e3);
PKMN_OFFSET_ASSERT(Unk_cc61f0_Item, field_1f0, 0x1f0);

// A callable's four functions, cleared together.
struct Unk_Calls {
    bool (*field_0)(void*, Unk_cc61f0_Item* const&);
    void (*field_8)(void*);
    void* field_10;
    void* field_18;
};

struct Unk_Callable {
    explicit Unk_Callable(const u64& id) {
        *reinterpret_cast<const u64**>(field_20) = &id;
        field_0 = {reinterpret_cast<bool (*)(void*, Unk_cc61f0_Item* const&)>(&Unk_cdbce0_call),
                   reinterpret_cast<void (*)(void*)>(&Unk_cdbd20_update),
                   reinterpret_cast<void*>(&Unk_cdbd30_set),
                   reinterpret_cast<void*>(&Unk_cdbd40_set)};
    }
    ~Unk_Callable() {
        if (void (*manager)(void*) = field_0.field_8) {
            memset(&field_0, 0, sizeof(field_0));
            manager(field_20);
        }
    }
    bool operator()(Unk_cc61f0_Item* item) { return field_0.field_0(field_20, item); }

    Unk_Calls field_0;
    alignas(16) u8 field_20[0x60];
};

struct Unk_cc61f0_Items {
    Unk_cc61f0_Item** begin() { return field_0; }
    Unk_cc61f0_Item** end() { return field_8; }
    Unk_cc61f0_Item** erase(Unk_cc61f0_Item** position) {
        Unk_cc61f0_Item** last = field_8;
        field_8 = std::move(position + 1, last, position);
        return position;
    }

    Unk_cc61f0_Item** field_0;
    Unk_cc61f0_Item** field_8;
};

struct Unk_cc61f0_Self_e8 {
    u8 _0[0xb0];
    Unk_cc61f0_Items field_b0;
};
struct Unk_cc61f0_Self {
    u8 _0[0xb0];
    Unk_cc61f0_Items field_b0;
    u8 _c0[0x28];
    Unk_cc61f0_Self_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_cc61f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cc61f0_Self, field_e8, 0xe8);

void Unk_c68580(void*, void*);

inline void Unk_RemoveIf(Unk_cc61f0_Items& items, Unk_Callable test) {
    for (Unk_cc61f0_Item** it = items.begin(); items.end() != it;) {
        if (test(*it))
            it = items.erase(it);
        else
            ++it;
    }
}

// 0x7100cc61f0
void Unk_cc61f0(void* a0, void* a1) {
    Unk_cc61f0_Self* self = static_cast<Unk_cc61f0_Self*>(a0);
    u64& id = *static_cast<u64*>(a1);
    Unk_RemoveIf(self->field_b0, Unk_Callable(id));
    Unk_c68580(self->field_e8, a1);
    for (Unk_cc61f0_Item*& item : self->field_e8->field_b0) {
        if (item->field_1f0 == id && item != nullptr && !item->vf17() && !item->field_1e3)
            item->vf16();
    }
}

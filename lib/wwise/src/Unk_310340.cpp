// Scope: common
// Sets a switch container's playing up: follows the group of each of its
// arguments, then starts on what their values choose. Placeholder names.
#include <types.h>

#include "Unk_237c170.h"
#include "Unk_23837a8.h"
#include "containers.h"

struct Unk_310340_T;

// Follows the switch or state group of one argument.
struct Unk_237d1f8 : Unk_23837a8 {
    u32 value;
    u32 index;
    Unk_310340_T* owner;

    Unk_237d1f8() : index(-1), owner(nullptr) {}
    ~Unk_237d1f8() override { Unk_3b78c0_call(this); }
    void vf2(u32 value, const Unk_3babc0_Key& key, void* arg3) override;
};
PKMN_SIZE_ASSERT(Unk_237d1f8, 0x18);

bool Unk_313050(void* self, u32 growBy);

typedef Unk_Array<Unk_237d1f8> Unk_310340_Items;
template <>
inline bool Unk_310340_Items::GrowArray(u32 growBy) {
    return Unk_313050(this, growBy);
}

struct Unk_310340_Data {
    u8 _0[0x110];
    u32 count;
    u8 _114[0x1c];
    const u32* groups;
    const u8* types;
};
PKMN_OFFSET_ASSERT(Unk_310340_Data, groups, 0x130);

struct Unk_310340_Context {
    u8 _0[0x2c];
    u32 field_2c;
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_310340_Context, field_30, 0x30);

struct Unk_310340_T {
    virtual void vf0();

    u8 _8[0x8];
    void* field_10;
    u8 _18[0x30];
    u32 field_48;  // reference count
    u8 _4c[0xe];
    u8 field_5a;
    u8 _5b[0x5];
    Unk_310340_Context* field_60;
    u8 _68[0x10];
    Unk_310340_Data* field_78;
    Unk_310340_Items items;
    u8 _90[0x30];
    u8 field_c0_0 : 1;
    u8 field_c0_1 : 1;
};
PKMN_OFFSET_ASSERT(Unk_310340_T, items, 0x80);

struct Unk_310340_Inst {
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
};

struct Unk_310340_Arg {
    u64 field_0;
    bool field_8;
};

struct Unk_310340_Key : Unk_NodeKey {
    Unk_310340_Key(void* object, u32 id) {
        field_10 = 0;
        field_18 = 0xff;
        field_20 = 0xff;
        field_28 = nullptr;
        field_0 = object;
        field_8 = id;
    }
};

struct Unk_3106e0_Self;

u32 Unk_30ad70(void* self, u64 a1, u64 a2, u32 a3);
u32 Unk_3b79c0_call(void* self, u64 key, u32 group, u32 type);
u32 Unk_3106e0(Unk_3106e0_Self* self, bool first);
u32 Unk_310a50(void* self);
void* Unk_310b00(void* self, u32 index);
void Unk_310c50(void* self, u32 index, u64 arg, void* inst);

// Starts on what the arguments' values choose now.
static inline void Unk_310340_Start(Unk_310340_T* self) {
    Unk_310340_Arg arg;
    arg.field_0 = 0;
    arg.field_8 = false;
    self->field_c0_0 = false;
    if ((self->field_5a & 0xe) == 0) {
        u32 index = Unk_310a50(self);
        Unk_310340_Inst* inst = static_cast<Unk_310340_Inst*>(Unk_310b00(self, index));
        if (inst != nullptr) {
            Unk_310c50(self, index, reinterpret_cast<u64>(&arg), &inst);
            if (inst != nullptr)
                inst->vf16();
        }
    }
}

// 0x7100310340
u32 Unk_310340(Unk_310160_T* a0, void* a1, void* a2, bool a3) {
    Unk_310340_T* self = reinterpret_cast<Unk_310340_T*>(a0);
    u32 result = Unk_30ad70(self, reinterpret_cast<u64>(a1), reinterpret_cast<u64>(a2), a3);
    if (result == 1) {
        self->items.Term();
        u32 count = self->field_78->count;
        if (count != 0) {
            result = self->items.Reserve(count);
            for (u32 i = 0; i < count && result == 1; i++) {
                self->items.AddLastGrow(Unk_237d1f8());
                Unk_237d1f8& item = self->items.field_0[i];
                item.value = 0;
                item.index = i;
                item.owner = self;
                u32 group = self->field_78->groups != nullptr ? self->field_78->groups[i] : 0;
                u32 type = self->field_78->types != nullptr ? self->field_78->types[i] : 0;
                result = Unk_3b7900(&item, group, type);
                if (result == 1) {
                    Unk_310340_Key key(self->field_60->field_30, self->field_60->field_2c);
                    u32 value = Unk_3b79c0_call(&item, reinterpret_cast<u64>(&key), group, type);
                    item.value = value == 0 ? 0x2ca33bdb : value;
                }
            }
        }
        if (result != 1)
            return result;
        self->field_48++;
        self->field_c0_1 = true;
        if (self->field_10 != nullptr) {
            result = Unk_3106e0(reinterpret_cast<Unk_3106e0_Self*>(self), false);
        } else {
            result = Unk_3106e0(reinterpret_cast<Unk_3106e0_Self*>(self), true);
            if (result == 1) {
                Unk_310340_Start(self);
            }
        }
    }
    return result;
}

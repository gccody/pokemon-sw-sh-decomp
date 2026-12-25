// Scope: common
//
// The class with the vtable 0x7102381cf0: its destructor, and the end of what all of its objects
// write to. Placeholder names.
#include "Unk_HybridArray.h"
#include "Unk_360c20.h"

extern void* _ZTV11Unk_2381cf0[];
extern void* Unk_2380be8[];
extern void* Unk_2380c28[];

struct Unk_3624a0_T : Unk_362360_T {
    void* field_60;
};

void Unk_358190(void* self);
void Unk_3624a0(Unk_3624a0_T* self);
void Unk_37abd0(void* self);

// An array of another pool's aligned memory.
struct Unk_37aab0_Array {
    void* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;

    ~Unk_37aab0_Array() { Term(); }
    void Term() {
        void* items = field_0;
        field_10 = 0;
        field_8 = 0;
        field_0 = nullptr;
        if (items != nullptr)
            Unk_304740(Unk_2381488, items);
    }
};

struct Unk_37aab0_T {
    void** field_0;  // vptr
    Unk_37aab0_T* field_8;  // next
    u8 _10[0x10];
    Unk_AllocArray<u64, Unk_HybridAlloc<u64, 1>> field_20;
    u8 _38[4];
    u32 field_3c;
    void* field_40;
    u8 _48[0x50];
    Unk_3624a0_T field_98;
    u8 _100[8];
    void* field_108;  // what it writes to
    Unk_37aab0_Array* field_110;

    void Unk_Stop() {
        if (field_108 != nullptr) {
            Unk_358190(field_108);
            field_108 = nullptr;
        }
        if (field_110 != nullptr) {
            field_110->Term();
            if (field_110 != nullptr)
                Unk_3047c0(Unk_2381488, field_110);
            field_110 = nullptr;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_37aab0_T, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_37aab0_T, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_37aab0_T, field_110, 0x110);

// The destructors of the member and of its base.
static inline void Unk_37aab0_Dtor(Unk_362360_T* member) {
    Unk_SetVtable(member, Unk_2380c28);
    member->vf5();
    Unk_SetVtable(member, Unk_2380be8);
    member->vf5();
}

// 0x710037aab0: the destructor
void Unk_37aab0(void* a0) {
    Unk_37aab0_T* self = static_cast<Unk_37aab0_T*>(a0);
    self->field_0 = _ZTV11Unk_2381cf0 + 2;
    self->Unk_Stop();
    Unk_3624a0(&self->field_98);
    self->field_98.field_60 = nullptr;
    self->field_3c = 0;
    if (self->field_40 != nullptr)
        Unk_3047c0(Unk_237e820, self->field_40);
    Unk_37abd0(self);
    self->field_20.Term();
    Unk_37aab0_Dtor(&self->field_98);
}

// The list of the objects there are.
struct Unk_24bce80_T {
    u8 _0[0x10];
    Unk_37aab0_T* field_10;
};
extern Unk_24bce80_T Unk_24bce80;
extern void* Unk_24bcc68;

// 0x710037dc90: none of the objects writes any more
void Unk_37dc90() {
    for (Unk_37aab0_T* item = Unk_24bce80.field_10; item != nullptr; item = item->field_8)
        item->Unk_Stop();
    if (Unk_24bcc68 != nullptr) {
        Unk_3047c0(Unk_237e820, Unk_24bcc68);
        Unk_24bcc68 = nullptr;
    }
}

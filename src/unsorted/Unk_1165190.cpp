// Scope: common
//
// Two of the camp's objects taken as a pair, once what was held by them is let go (0x7101165190).
// Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1119500_Lock.h"

void Unk_11583c0(void* manager, void* callable);
void Unk_1168a10(void* captures, void* first, void* second);
void Unk_1168bd0_update();
struct Unk_1168e00;
struct Unk_1168e00_arg1;
void Unk_1168e00_set(const Unk_1168e00* self, Unk_1168e00_arg1* to);
struct Unk_1168e10;
struct Unk_1168e10_arg1;
void Unk_1168e10_set(const Unk_1168e10* self, Unk_1168e10_arg1* to);
#pragma GCC visibility push(hidden)
void Unk_1168e20(u64 a0, u64 a1, u64 a2);
void Unk_1168e30_update();
struct Unk_1168e40;
struct Unk_1168e40_arg1;
void Unk_1168e40_set(const Unk_1168e40* self, Unk_1168e40_arg1* to);
struct Unk_1168e50;
struct Unk_1168e50_arg1;
void Unk_1168e50_set(const Unk_1168e50* self, Unk_1168e50_arg1* to);
#pragma GCC visibility pop

// A callable: its call, and what disposes of, copies and moves what it has captured.
struct Unk_1165190_Functions {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
};
struct Unk_1165190_Callable {
    template <class T>
    Unk_1165190_Callable(T captured, const Unk_1165190_Functions& functions) {
        *reinterpret_cast<T*>(field_20) = captured;
        field_0 = functions.field_0;
        field_8 = reinterpret_cast<void (*)(void*)>(functions.field_8);
        field_10 = functions.field_10;
        field_18 = functions.field_18;
    }
    ~Unk_1165190_Callable() {
        if (void (*dispose)(void*) = field_8) {
            field_0 = nullptr;
            field_8 = nullptr;
            field_10 = nullptr;
            field_18 = nullptr;
            dispose(field_20);
        }
    }

    void* field_0;
    void (*field_8)(void*);
    void* field_10;
    void* field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_1165190_Callable, 0x80);

inline void* Unk_AddressOf(Unk_1165190_Callable&& callable) {
    return &callable;
}

struct Unk_1165190_Entry {
    void* field_0;
    void* field_8;
    bool field_10;
};
struct Unk_1165190_Loads {
    bool Unk_IsLoading() {
        field_4d0.Lock();
        const bool loading = field_4c8;
        field_4d0.Unlock();
        return loading;
    }

    u8 _0[0x4c8];
    bool field_4c8;
    Unk_1119500_Lock field_4d0;
};
PKMN_OFFSET_ASSERT(Unk_1165190_Loads, field_4d0, 0x4d0);
struct Unk_1165190_Self {
    u8 _0[0x70];
    void* field_70;
    Unk_1165190_Loads* field_78;
    Unk_1165190_Entry field_80[36];
    u8 _3e0[0x8];
    bool field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_1165190_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1165190_Self, field_3e8, 0x3e8);

// 0x7101165190
void Unk_1165190(void* a0) {
    Unk_1165190_Self* self = static_cast<Unk_1165190_Self*>(a0);
    for (Unk_1165190_Entry& entry : self->field_80) {
        if (entry.field_0 == nullptr || entry.field_8 == nullptr)
            continue;
        if (entry.field_10) {
            entry.field_10 = false;
        } else {
            entry.field_0 = nullptr;
            entry.field_8 = nullptr;
        }
    }
    if (self->field_78 != nullptr && self->field_78->Unk_IsLoading())
        return;
    if (self->field_3e8)
        return;
    Unk_11583c0(
        self->field_70,
        Unk_AddressOf(Unk_1165190_Callable(
            Unk_AddressOf(Unk_1165190_Callable(self, {reinterpret_cast<void*>(&Unk_1168e20),
                                                      reinterpret_cast<void*>(&Unk_1168e30_update),
                                                      reinterpret_cast<void*>(&Unk_1168e40_set),
                                                      reinterpret_cast<void*>(&Unk_1168e50_set)})),
            {reinterpret_cast<void*>(&Unk_1168a10), reinterpret_cast<void*>(&Unk_1168bd0_update),
             reinterpret_cast<void*>(&Unk_1168e00_set),
             reinterpret_cast<void*>(&Unk_1168e10_set)})));
}

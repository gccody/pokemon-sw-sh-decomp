// Scope: common
//
// A state of the den screens (its neighbours: src/unsorted/Unk_fa7500.cpp, Unk_faa500.cpp): makes
// the Pokemon caught, asks for it to be saved, and shows how that went. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1373180.h"
#include "unsorted/net_request/Unk_b1c660_Callable.h"

// What the Pokemon is made from: its data is at +0xb8. The reference-counted base comes second.
struct Unk_27e1e60_Base {
    virtual void vf0();
};
struct Unk_27e1e60 : public Unk_27e1e60_Base, public Unk_239a418 {
    u8 _68[0x50];
    u8 field_b8[8];
};
static_assert(sizeof(Unk_27e1e60) == 0xc0, "Unk_27e1e60");
extern template Unk_239a418_Ref<Unk_27e1e60> Unk_Lock<Unk_27e1e60>(Unk_239a418_Handle*);

struct Unk_fa9340;
struct Unk_fa9870;
void Unk_fa90e0(void* window);
void Unk_fa9340_update(Unk_fa9340* window, u32, void* label, void* yes, void* no);
void Unk_fa9870_update(Unk_fa9870* window, u32, void* label, void* done, void* closed);
bool Unk_eb6530(void* view);
bool Unk_eb7790(void* bar);
bool Unk_eb7830(void* bar);
class Unk_23a7aa8;
void Unk_76f7e0(Unk_23a7aa8* pokemon, void* data);
bool Unk_fb2de0(void* saver, void* pokemon, void* callback);

#pragma GCC visibility push(hidden)
void Unk_fb2a90(void*, void*);
void Unk_fb2ab0_update();
struct Unk_fb2ac0;
struct Unk_fb2ac0_arg1;
void Unk_fb2ac0_set(const Unk_fb2ac0*, Unk_fb2ac0_arg1*);
struct Unk_fb2ad0;
struct Unk_fb2ad0_arg1;
void Unk_fb2ad0_set(const Unk_fb2ad0*, Unk_fb2ad0_arg1*);
struct Unk_fb2ae0;
void Unk_fb2ae0_call(const Unk_fb2ae0*);
void Unk_fb2af0_update();
struct Unk_fb2b00;
struct Unk_fb2b00_arg1;
void Unk_fb2b00_set(const Unk_fb2b00*, Unk_fb2b00_arg1*);
struct Unk_fb2b10;
struct Unk_fb2b10_arg1;
void Unk_fb2b10_set(const Unk_fb2b10*, Unk_fb2b10_arg1*);
void Unk_fb2b20_update();
void Unk_fb2b30_update();
void Unk_fb2b40_update();
void Unk_fb2b50_update();
void Unk_fb2b60(void*);
void Unk_fb2be0_update();
struct Unk_fb2bf0;
struct Unk_fb2bf0_arg1;
void Unk_fb2bf0_set(const Unk_fb2bf0*, Unk_fb2bf0_arg1*);
struct Unk_fb2c00;
struct Unk_fb2c00_arg1;
void Unk_fb2c00_set(const Unk_fb2c00*, Unk_fb2c00_arg1*);
void Unk_fb2c10_update();
void Unk_fb2c20_update();
void Unk_fb2c30_update();
void Unk_fb2c40_update();
void Unk_fb2c50(void*);
void Unk_fb2cd0_update();
struct Unk_fb2ce0;
struct Unk_fb2ce0_arg1;
void Unk_fb2ce0_set(const Unk_fb2ce0*, Unk_fb2ce0_arg1*);
struct Unk_fb2cf0;
struct Unk_fb2cf0_arg1;
void Unk_fb2cf0_set(const Unk_fb2cf0*, Unk_fb2cf0_arg1*);
void Unk_fb2d00_update();
void Unk_fb2d10_update();
void Unk_fb2d20_update();
void Unk_fb2d30_update();
#pragma GCC visibility pop

using Unk_fb2200_Callable = Unk_b1c660_Callable<void()>;
struct Unk_fb2200_None {};

struct Unk_fb2200_Self {
    void* _0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x68];
    u32 field_78;
    u8 _7c[4];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    void* field_90;
    u8 _98[8];
    u8 field_a0[0x2a0];
    void* field_340;
    void* field_348;
    u8 _350[4];
    bool field_354;
};
PKMN_OFFSET_ASSERT(Unk_fb2200_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fb2200_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fb2200_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fb2200_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fb2200_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fb2200_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fb2200_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_fb2200_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_fb2200_Self, field_354, 0x354);

template <class T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
template <class T>
inline Unk_239a418_Ref<T> Unk_LockOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

inline Unk_239a418_Ref<Unk_23a7aa8> Unk_Make(Unk_239a418_Allocator* heap) {
    return Unk_NewRef<Unk_23a7aa8>(heap, heap);
}
inline bool Unk_Save(void* saver,
                     Unk_239a418_Ref<Unk_23a7aa8> pokemon,
                     Unk_fb2200_Callable&& callback) {
    return Unk_fb2de0(saver, &pokemon, &callback);
}

// 0x7100fb2200
bool Unk_fb2200(void* a0) {
    Unk_fb2200_Self* self = static_cast<Unk_fb2200_Self*>(a0);
    Unk_fa90e0(self->field_a0);
    switch (self->field_78) {
        case 0:
            if (!Unk_eb6530(self->field_340) && Unk_eb7790(self->field_348))
                self->field_78 = 2;
            break;
        case 2: {
            Unk_239a418_Ref<Unk_23a7aa8> pokemon = Unk_Make(self->field_8);
            Unk_27e1e60* source = Unk_LockOf<Unk_27e1e60>(self->field_88).m_ptr;
            Unk_76f7e0(reinterpret_cast<Unk_23a7aa8*>(pokemon.m_ptr), source->field_b8);
            self->field_78 = 3;
            self->field_354 = false;
            self->field_354 = Unk_Save(self->field_90, pokemon,
                                       (Unk_fb2200_Callable(self, Unk_fb2a90, Unk_fb2ab0_update,
                                                            Unk_fb2ac0_set, Unk_fb2ad0_set)));
            if (self->field_354) {
                u64 label = 0x65a873e5d75aba64;
                Unk_fa9870_update(
                    reinterpret_cast<Unk_fa9870*>(self->field_a0), 0, &label,
                    Unk_Temporary(Unk_fb2200_Callable(self, Unk_fb2ae0_call, Unk_fb2af0_update,
                                                      Unk_fb2b00_set, Unk_fb2b10_set)),
                    Unk_Temporary(Unk_fb2200_Callable(Unk_fb2200_None(), Unk_fb2b20_update,
                                                      Unk_fb2b30_update, Unk_fb2b40_update,
                                                      Unk_fb2b50_update)));
            }
            break;
        }
        case 4: {
            u64 label = 0x6b20ef5e5a97d803;
            Unk_fa9340_update(reinterpret_cast<Unk_fa9340*>(self->field_a0), 0, &label,
                              Unk_Temporary(Unk_fb2200_Callable(self, Unk_fb2b60, Unk_fb2be0_update,
                                                                Unk_fb2bf0_set, Unk_fb2c00_set)),
                              Unk_Temporary(Unk_fb2200_Callable(
                                  Unk_fb2200_None(), Unk_fb2c10_update, Unk_fb2c20_update,
                                  Unk_fb2c30_update, Unk_fb2c40_update)));
            self->field_78 = 1;
            break;
        }
        case 5: {
            u64 label = 0x6b23fa5e5a9a208b;
            Unk_fa9340_update(reinterpret_cast<Unk_fa9340*>(self->field_a0), 0, &label,
                              Unk_Temporary(Unk_fb2200_Callable(self, Unk_fb2c50, Unk_fb2cd0_update,
                                                                Unk_fb2ce0_set, Unk_fb2cf0_set)),
                              Unk_Temporary(Unk_fb2200_Callable(
                                  Unk_fb2200_None(), Unk_fb2d00_update, Unk_fb2d10_update,
                                  Unk_fb2d20_update, Unk_fb2d30_update)));
            self->field_78 = 1;
            break;
        }
        case 6:
            if (!Unk_eb6530(self->field_340) && Unk_eb7830(self->field_348))
                self->field_78 = 7;
            break;
        case 7:
            return true;
    }
    return false;
}

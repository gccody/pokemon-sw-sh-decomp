// Scope: common
//
// What the player's answers do in three of the rental teams' states (src/unsorted/rental_team/
// Unk_132f140.cpp steps them): show a team, ask about it, or go back. Placeholder names: rename
// once the classes are known.
#include <string.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/rental_team/Unk_132f140_Messages.h"
#include "unsorted/rental_team/Unk_24307f8.h"
#include "unsorted/rental_team/Unk_LockRef.h"

class Unk_2430af8 : public Unk_239a418 {};
class Unk_2430c78 : public Unk_239a418 {};
struct Unk_1331d50;
struct Unk_1334c20;
void Unk_1331ec0(void* view, void* entry);
void Unk_1331ed0(void* view, void* entry);
void* Unk_1331d50_getField1c0(const Unk_1331d50*);
void Unk_1334c20_update(Unk_1334c20*);
bool Unk_1376420(u32 index, u64 entry);

#pragma GCC visibility push(hidden)
struct Unk_1330530;
struct Unk_1330530_arg1;
struct Unk_1330540;
struct Unk_1330540_arg1;
struct Unk_1330610;
struct Unk_1330610_arg1;
struct Unk_1330620;
struct Unk_1330620_arg1;
struct Unk_1334970;
struct Unk_1334970_arg1;
struct Unk_1334980;
struct Unk_1334980_arg1;
struct Unk_1334aa0;
struct Unk_1334ab0;
struct Unk_1337fa0;
struct Unk_1337fa0_arg1;
struct Unk_1337fb0;
struct Unk_1337fb0_arg1;
struct Unk_1338080;
struct Unk_1338080_arg1;
struct Unk_1338090;
struct Unk_1338090_arg1;
void Unk_13304b0(void*, void*);
void Unk_1330520_update();
void Unk_1330530_set(const Unk_1330530*, Unk_1330530_arg1*);
void Unk_1330540_set(const Unk_1330540*, Unk_1330540_arg1*);
void Unk_1330550_update();
void Unk_1330560_update();
void Unk_1330570_update();
void Unk_1330580_update();
void Unk_1330590(void*, void*);
void Unk_1330600_update();
void Unk_1330610_set(const Unk_1330610*, Unk_1330610_arg1*);
void Unk_1330620_set(const Unk_1330620*, Unk_1330620_arg1*);
void Unk_1330630_update();
void Unk_1330640_update();
void Unk_1330650_update();
void Unk_1330660_update();
void Unk_13348f0(void*, void*);
void Unk_1334960_update();
void Unk_1334970_set(const Unk_1334970*, Unk_1334970_arg1*);
void Unk_1334980_set(const Unk_1334980*, Unk_1334980_arg1*);
void Unk_1334990_update();
void Unk_13349a0_update();
void Unk_13349b0_update();
void Unk_13349c0_update();
void Unk_13349d0(void*, void*);
void Unk_1334a90_update();
void Unk_1334aa0_set(const Unk_1334aa0*, Unk_1334aa0*);
void Unk_1334ab0_set(const Unk_1334ab0*, Unk_1334ab0*);
void Unk_1334ac0_update();
void Unk_1334ad0_update();
void Unk_1334ae0_update();
void Unk_1334af0_update();
void Unk_1337f20(void*, void*);
void Unk_1337f90_update();
void Unk_1337fa0_set(const Unk_1337fa0*, Unk_1337fa0_arg1*);
void Unk_1337fb0_set(const Unk_1337fb0*, Unk_1337fb0_arg1*);
void Unk_1337fc0_update();
void Unk_1337fd0_update();
void Unk_1337fe0_update();
void Unk_1337ff0_update();
void Unk_1338000(void*, void*);
void Unk_1338070_update();
void Unk_1338080_set(const Unk_1338080*, Unk_1338080_arg1*);
void Unk_1338090_set(const Unk_1338090*, Unk_1338090_arg1*);
void Unk_13380a0_update();
void Unk_13380b0_update();
void Unk_13380c0_update();
void Unk_13380d0_update();
#pragma GCC visibility pop

// The entries a view lists.
struct Unk_1336c50_Entry {
    u8 _0[0x158];
};
struct Unk_1336c50_List {
    Unk_1336c50_Entry* Unk_At(u32 index) const { return &field_0[index]; }

    Unk_1336c50_Entry* field_0;
};

struct Unk_132f900_State {
    // Goes to another state of the view's.
    void Unk_Go(u32 state) { Unk_LockRef<Unk_24307f8>(field_88).m_ptr->Unk_132bc40(state); }

    u8 _0[0x78];
    bool field_78;
    u32 field_7c;  // the answer
    u32 field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    u8 _98[0x8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_a0;
    u8 _a8[0x8];
    Unk_132f140_Messages field_b0;
    u8 _2d0[0x8];
    u32 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_132f900_State, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_132f900_State, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_132f900_State, field_2d8, 0x2d8);

// 0x710132f900
void Unk_132f900(void* a0) {
    Unk_132f900_State* self = static_cast<Unk_132f900_State*>(a0);
    if (!self->field_78)
        return;
    switch (self->field_7c) {
        case 0:
            self->field_b0.Unk_Ask(
                0xa26c2ba1b5582aa, 0xa26b7ba1b556ff9, 0xa26c0ba1b557f44, 0xa26bdba1b557a2b,
                Unk_add740_Callable::Unk_Of(self, Unk_13304b0, Unk_1330520_update, Unk_1330530_set,
                                            Unk_1330540_set),
                Unk_add740_Callable(Unk_1330550_update, Unk_1330560_update, Unk_1330570_update,
                                    Unk_1330580_update));
            self->field_80 = 5;
            break;
        case 2: {
            Unk_24307f8_Entry entry;
            memset(&entry, 0, 0x87f);
            Unk_LockRef<Unk_24307f8>(self->field_88)
                .m_ptr->Unk_132bc60(
                    Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->field_78.m_value, &entry);
            Unk_1331ec0(Unk_LockRef<Unk_2430af8>(self->field_90).m_ptr, &entry);
            self->Unk_Go(5);
            self->field_80 = 8;
            break;
        }
        case 1:
            self->Unk_Go(4);
            self->field_80 = 8;
            break;
        case 3:
            self->field_b0.Unk_Ask(
                0x5bc323fa6f752607,
                Unk_add740_Callable::Unk_Of(self, Unk_1330590, Unk_1330600_update, Unk_1330610_set,
                                            Unk_1330620_set),
                Unk_add740_Callable(Unk_1330630_update, Unk_1330640_update, Unk_1330650_update,
                                    Unk_1330660_update));
            self->field_80 = 5;
            break;
        case 5:
            self->Unk_Go(1);
            self->field_80 = 8;
            break;
    }
    self->field_78 = false;
}

// As Unk_add740_Callable, for a function that captures the state and an index. When it goes, its
// functions are cleared together.
class Unk_1333770_Callable {
public:
    struct Capture {
        void* field_0;
        u32 field_8;
    };

    template <class A, class B, class C, class D>
    Unk_1333770_Callable(const Capture& capture, A invoke, B dispose, C copy, D move) : field_0() {
        ::new (static_cast<void*>(field_20)) Capture(capture);
        field_0.field_0 = reinterpret_cast<Unk_add740_Callable::Invoke>(invoke);
        field_0.field_8 = reinterpret_cast<Unk_add740_Callable::Dispose>(dispose);
        field_0.field_10 = reinterpret_cast<Unk_add740_Callable::Copy>(copy);
        field_0.field_18 = reinterpret_cast<Unk_add740_Callable::Copy>(move);
    }
    ~Unk_1333770_Callable() {
        if (Unk_add740_Callable::Dispose dispose = field_0.field_8) {
            field_0 = Unk_add740_Callable::Ops();
            dispose(field_20);
        }
    }

    Unk_add740_Callable::Ops field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_1333770_Callable, 0x80);

inline void Unk_Show_132d080(void* messages,
                             const u64& label,
                             const Unk_1333770_Callable& over,
                             const Unk_add740_Callable& shown) {
    Unk_132d080(messages, 0, const_cast<u64*>(&label), const_cast<Unk_1333770_Callable*>(&over),
                const_cast<Unk_add740_Callable*>(&shown));
}

// 0x7101333770
void Unk_1333770(void* a0) {
    Unk_132f900_State* self = static_cast<Unk_132f900_State*>(a0);
    if (!self->field_78)
        return;
    switch (self->field_7c) {
        case 0:
            self->field_b0.Unk_Ask(
                0xa26bfba1b557d91, 0xa26b7ba1b556ff9, 0xa26c3ba1b55845d, 0xa26bdba1b557a2b,
                Unk_add740_Callable::Unk_Of(self, Unk_13348f0, Unk_1334960_update, Unk_1334970_set,
                                            Unk_1334980_set),
                Unk_add740_Callable(Unk_1334990_update, Unk_13349a0_update, Unk_13349b0_update,
                                    Unk_13349c0_update));
            self->field_80 = 2;
            break;
        case 1:
            Unk_1334c20_update(
                reinterpret_cast<Unk_1334c20*>(Unk_LockRef<Unk_2430c78>(self->field_a0).m_ptr));
            self->field_80 = 3;
            break;
        case 2: {
            Unk_24307f8_Entry entry;
            memset(&entry, 0, 0x87f);
            if (Unk_1376420(Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->field_80.m_value,
                            reinterpret_cast<u64>(&entry))) {
                Unk_1331ec0(Unk_LockRef<Unk_2430af8>(self->field_90).m_ptr, &entry);
                self->Unk_Go(5);
            } else {
                self->Unk_Go(1);
            }
            self->field_80 = 9;
            break;
        }
        case 3: {
            Unk_24307f8_Value index;
            index = Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->Unk_GetField80();
            if (index.m_set) {
                Unk_Show_132d080(
                    &self->field_b0, 0x5bc321fa6f7522a1,
                    Unk_1333770_Callable(Unk_1333770_Callable::Capture{self, index.m_value},
                                         Unk_13349d0, Unk_1334a90_update, Unk_1334aa0_set,
                                         Unk_1334ab0_set),
                    Unk_add740_Callable(Unk_1334ac0_update, Unk_1334ad0_update, Unk_1334ae0_update,
                                        Unk_1334af0_update));
                self->field_80 = 2;
            }
            break;
        }
        case 5:
            self->Unk_Go(1);
            self->field_80 = 9;
            break;
    }
    self->field_78 = false;
}

// 0x7101336c50
void Unk_1336c50(void* a0) {
    Unk_132f900_State* self = static_cast<Unk_132f900_State*>(a0);
    if (!self->field_78)
        return;
    switch (self->field_7c) {
        case 0:
            self->field_b0.Unk_Ask(
                0xa26c2ba1b5582aa, 0xa26b7ba1b556ff9, 0xa26c1ba1b5580f7, 0xa26bdba1b557a2b,
                Unk_add740_Callable::Unk_Of(self, Unk_1337f20, Unk_1337f90_update, Unk_1337fa0_set,
                                            Unk_1337fb0_set),
                Unk_add740_Callable(Unk_1337fc0_update, Unk_1337fd0_update, Unk_1337fe0_update,
                                    Unk_1337ff0_update));
            self->field_80 = 8;
            break;
        case 1: {
            const Unk_1336c50_List* list = static_cast<const Unk_1336c50_List*>(
                Unk_1331d50_getField1c0(reinterpret_cast<const Unk_1331d50*>(
                    Unk_LockRef<Unk_2430af8>(self->field_90).m_ptr)));
            Unk_1331ed0(Unk_LockRef<Unk_2430af8>(self->field_90).m_ptr,
                        list->Unk_At(self->field_2d8));
            self->Unk_Go(5);
            self->field_80 = 11;
            break;
        }
        case 2:
            self->field_b0.Unk_Ask(
                0x5bc325fa6f75296d,
                Unk_add740_Callable::Unk_Of(self, Unk_1338000, Unk_1338070_update, Unk_1338080_set,
                                            Unk_1338090_set),
                Unk_add740_Callable(Unk_13380a0_update, Unk_13380b0_update, Unk_13380c0_update,
                                    Unk_13380d0_update));
            self->field_80 = 8;
            break;
        case 4:
            self->Unk_Go(3);
            self->field_80 = 11;
            break;
    }
    self->field_78 = false;
}

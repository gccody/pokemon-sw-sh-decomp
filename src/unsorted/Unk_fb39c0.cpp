// Scope: common
//
// The panel of a Pokemon in a view, with four states: what it shows, and what it plays from one
// state to the next.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_e84250_Node.h"

class Unk_23f4760;
class Unk_23d4470_Callable;
struct Unk_e83430;
void Unk_e83540(Unk_23f4760* panes, const u64& key, const Unk_23d4470_Callable& callable);
void Unk_e83430_call(const Unk_e83430* panes, void* key);
void Unk_e82ef0(void* panes, bool);
u64 Unk_e84310(Unk_23f4760* panes, const u64& key);
void Unk_14e1a30(u64 pane, bool shown);

extern const u64 Unk_1f29030 UNK_LOCAL;
extern const u64 Unk_1f29038 UNK_LOCAL;
extern const u64 Unk_1f290e8 UNK_LOCAL;
extern const u64 Unk_1f29040 UNK_LOCAL;
extern const u64 Unk_1f29048 UNK_LOCAL;
extern const u64 Unk_1f29050 UNK_LOCAL;
extern const u64 Unk_1f29058 UNK_LOCAL;
extern const u64 Unk_1f29088 UNK_LOCAL;
extern const u64 Unk_1f29090 UNK_LOCAL;
extern const u64 Unk_1f29098 UNK_LOCAL;
extern const u64 Unk_1f290a0 UNK_LOCAL;
extern const u64 Unk_1f290a8 UNK_LOCAL;
extern const u64 Unk_1f290b0 UNK_LOCAL;
extern const u64 Unk_1f290b8 UNK_LOCAL;
extern const u64 Unk_1f290c0 UNK_LOCAL;
extern const u64 Unk_1f290c8 UNK_LOCAL;
extern const u64 Unk_1f290d0 UNK_LOCAL;
extern const u64 Unk_1f290d8 UNK_LOCAL;
extern const u64 Unk_1f290e0 UNK_LOCAL;
extern const u64 Unk_1f29060[5] UNK_LOCAL;
extern const u64 Unk_1f290f0 UNK_LOCAL;
extern const u64 Unk_1f290f8 UNK_LOCAL;
extern const u64 Unk_1f29100 UNK_LOCAL;
extern const u64 Unk_1f29108 UNK_LOCAL;
extern const u64 Unk_1f29118[4] UNK_LOCAL;
extern const u64 Unk_1f29138[4] UNK_LOCAL;
extern const u64 Unk_1f29158[4] UNK_LOCAL;
extern const u64 Unk_1f29178 UNK_LOCAL;
extern const u64 Unk_1f29180 UNK_LOCAL;
extern const u64 Unk_1f292a8 UNK_LOCAL;

struct Unk_14aaec0_Parts;
struct Unk_14aad40_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
Unk_14aad40_Part* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);
void Unk_14bbd10(void* text, void* value);
void* Unk_8f3180(void* parts, void* key);
void Unk_14d6920(void* icons, u8 type, u32, void* part, u32, u32);
void Unk_e83930(Unk_23f4760* panes, const u64& key, f32 value);
void Unk_8f19b0(void* panes,
                const u64& pane,
                Unk_239a418_Ref<Unk_239a418> message,
                const u64& label,
                u32);
void Unk_e83c60(u64 panes, void* part);
void Unk_1500c40(u64);
struct Unk_14abe00_Parts;
void Unk_67d450(Unk_239a418* message, u64* label, Unk_239a418* texts);
void Unk_1315b90(void* text, u32 place, u32 number, u32 width, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 pane, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// What the panel shows of a Pokemon.
struct Unk_fb3c00_Info {
    bool field_0;
    bool field_1;
    u32 field_4[7];
    u8 field_20;  // its two types
    u8 field_21;
    u8 field_22;
    u32 field_24;
    u8 field_28;
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_fb3c00_Info, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_fb3c00_Info, field_2c, 0x2c);

struct Unk_fb39c0_Source {
    u8 _0[0xc0];
    u32 field_c0;  // two numbers: the first in the low half
    u32 field_c4;  // a number of four digits, or -1
    u8 field_c8;
};
class Unk_fb39c0_Parts : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_fb39c0_Parts, field_2e0, 0x2e0);

struct Unk_fb39c0_Gauge {
    u8 _0[0x18];
    Unk_14aad40_Part* field_18;
    u8 _20[0x3c0];
};
static_assert(sizeof(Unk_fb39c0_Gauge) == 0x3e0, "Unk_fb39c0_Gauge");

struct Unk_fb39c0_Self {
    u8 _0[0x100];
    u8 field_100[0x1b0];
    Unk_239a418_Ref<Unk_fb39c0_Parts> field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    Unk_fb39c0_Gauge* field_4c8;  // the Pokemon's own, then its moves'
    u8 _4d0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_538;
    u8 _540[0x90];
    Unk_fb39c0_Source* field_5d0;
    u8 field_5d8[0xd0];
    u32 field_6a8;
    u32 field_6ac;
    u32 field_6b0;
    bool field_6b4;
    bool field_6b5;
    bool field_6b6;
    u8 _6b7[9];
    Unk_239a418_Ref<Unk_239a418> field_6c0;
    Unk_14aad40_Part* field_6c8;
    Unk_14aad40_Part* field_6d0;
    Unk_14aad40_Part* field_6d8;
    bool field_6e0;
    bool field_6e1;
    bool field_6e2;

    Unk_23f4760* Unk_Panes() { return reinterpret_cast<Unk_23f4760*>(field_100); }
};
PKMN_OFFSET_ASSERT(Unk_fb39c0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_fb39c0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_fb39c0_Self, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_fb39c0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fb39c0_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_fb39c0_Self, field_6ac, 0x6ac);
PKMN_OFFSET_ASSERT(Unk_fb39c0_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_fb39c0_Self, field_6b4, 0x6b4);
PKMN_OFFSET_ASSERT(Unk_fb39c0_Self, field_6e0, 0x6e0);

bool Unk_fb78a0(void* self) UNK_LOCAL;
void Unk_fb7930_update() UNK_LOCAL;
void Unk_fb4010(void* self) UNK_LOCAL;
void Unk_fb50a0(void* self, u32 always) UNK_LOCAL;
bool Unk_fb55e0(void* source, void* shown, void* changes) UNK_LOCAL;
void Unk_fb5740(void* self, u32 place, u32 always) UNK_LOCAL;
void Unk_fb5c80(void* self, u32 always) UNK_LOCAL;
void Unk_fb5ed0(void* self) UNK_LOCAL;
void Unk_fb64b0(void* shown, void* source) UNK_LOCAL;
void Unk_fb6890(void* panes, u64 key, void* message, void* label, u32 place, u32 number) UNK_LOCAL;
Unk_14aad40_Part* Unk_7a3a10(const Unk_14aaec0_Parts* parts, const u64& key);
extern const u64 Unk_1f29238[4] UNK_LOCAL;
extern const u64 Unk_1f29258 UNK_LOCAL;
extern const u64 Unk_1f29260[4] UNK_LOCAL;
extern const u64 Unk_1f29110 UNK_LOCAL;
extern const u64 Unk_1f292b8 UNK_LOCAL;
extern const u64 Unk_1f292c0 UNK_LOCAL;
extern const u64 Unk_1f292c8 UNK_LOCAL;
extern const u64 Unk_1f292d0 UNK_LOCAL;
extern const u64 Unk_1f292d8 UNK_LOCAL;
extern const u64 Unk_1f292e0 UNK_LOCAL;
extern const u64 Unk_1f292e8 UNK_LOCAL;
extern const u64 Unk_1f292f0 UNK_LOCAL;
extern const u64 Unk_1f292f8 UNK_LOCAL;
extern const u64 Unk_1f29300 UNK_LOCAL;
extern const u64 Unk_1f29308 UNK_LOCAL;
extern const u64 Unk_1f29310 UNK_LOCAL;
extern const u64 Unk_1f29318 UNK_LOCAL;
extern const u64 Unk_1f29320 UNK_LOCAL;
extern const u64 Unk_1f29328 UNK_LOCAL;

struct Unk_14e62c0_Cell {
    s32 field_0;
    s32 field_4;
};
// Where the panel's four choices are in its list.
struct Unk_2402a78_Choice {
    Unk_14e62c0_Cell field_0;
    u64 _8;
};
extern Unk_2402a78_Choice Unk_2402a78[4] UNK_LOCAL;

// A pane of the panel that can be picked.
struct Unk_fb4010_Pane {
    u8 _0[0xf8];
    u64 field_f8;
    u8 _100[0x50];
    Unk_add740_Callable field_150;
};
PKMN_OFFSET_ASSERT(Unk_fb4010_Pane, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_fb4010_Pane, field_150, 0x150);

void* Unk_e84190(Unk_23f4760* panes, const u64& key);
Unk_fb4010_Pane* Unk_e83e60(Unk_23f4760* panes, const u64& key);
void Unk_14e1a00(void* pane, bool);
void Unk_14e6d90(u64 list, const Unk_14e62c0_Cell& cell, bool value);
void Unk_14e6550(u64 list, void* cell, bool, bool);
void Unk_fb79b0(void* captures) UNK_LOCAL;
void Unk_fb7a10_update() UNK_LOCAL;
struct Unk_fb7a20;
void Unk_fb7a20_set(const Unk_fb7a20* self, Unk_fb7a20* value) UNK_LOCAL;
struct Unk_fb7a30;
void Unk_fb7a30_set(const Unk_fb7a30* self, Unk_fb7a30* value) UNK_LOCAL;

struct Unk_fb7940_arg1 {
    u64 field_0;
};
struct Unk_fb7940 {
    u64 field_0;
};
// 0x7100fb7940
UNK_LOCAL void Unk_fb7940_set(const Unk_fb7940* self, Unk_fb7940_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_fb7950_arg1 {
    u64 field_0;
};
struct Unk_fb7950 {
    u64 field_0;
};
// 0x7100fb7950
UNK_LOCAL void Unk_fb7950_set(const Unk_fb7950* self, Unk_fb7950_arg1* value) {
    value->field_0 = self->field_0;
}

// Plays an animation; the callable is run at its end.
inline void Unk_fb39c0_PlayThen(Unk_23f4760* panes, const u64& key, Unk_add740_Callable callable) {
    Unk_e83540(panes, key, reinterpret_cast<const Unk_23d4470_Callable&>(callable));
}

inline void Unk_fb39c0_Play(Unk_23f4760* panes, const u64& key) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(panes), const_cast<u64*>(&key));
}

// 0x7100fb39c0
void Unk_fb39c0(void* a0, u32 state) {
    Unk_fb39c0_Self* self = static_cast<Unk_fb39c0_Self*>(a0);
    if (self->field_6ac == state) {
        return;
    }
    Unk_23f4760* panes = self->Unk_Panes();
    const Unk_add740_Callable shown = Unk_add740_Callable::Unk_Of(
        self, Unk_fb78a0, Unk_fb7930_update, Unk_fb7940_set, Unk_fb7950_set);
    switch (self->field_6ac) {
        case 0:
            if (state == 1) {
                Unk_fb39c0_Play(panes, self->field_6b4 ? Unk_1f29030 : Unk_1f29038);
            } else if (state == 2) {
                Unk_fb39c0_Play(panes, self->field_6b4 ? Unk_1f290e8 : Unk_1f290f0);
            }
            break;
        case 1:
            if (state == 2) {
                Unk_fb39c0_PlayThen(panes, self->field_6b4 ? Unk_1f290f8 : Unk_1f29100, shown);
            }
            break;
        case 2:
            if (state == 1) {
                if (self->field_6b4) {
                    Unk_fb39c0_PlayThen(panes, Unk_1f29108, shown);
                }
            } else if (state == 3) {
                if (self->field_6b4) {
                    self->field_6e0 = true;
                    const u64 pane = Unk_e84310(panes, Unk_1f292a8);
                    Unk_14e1a30(pane, self->field_6e0 & self->field_6e1 & self->field_6e2);
                }
            }
            break;
        case 3:
            if (state == 1) {
                Unk_fb39c0_Play(panes, self->field_6b4 ? Unk_1f29030 : Unk_1f29100);
            }
            break;
    }
    self->field_6ac = state;
    self->field_6b5 = false;
    self->field_6b6 = false;
    Unk_fb4010(self);
    Unk_e82ef0(panes, true);
}

inline Unk_14aad40_Part* Unk_fb3c00_Part(Unk_fb39c0_Self* self, const u64& key) {
    return Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0.m_ptr), key);
}

inline Unk_239a418_Ref<Unk_239a418> Unk_fb3c00_Icons(Unk_fb39c0_Self* self) {
    if (self->field_538.m_ptr == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    return self->field_538;
}

// Takes over what a Pokemon's panel shows.
// 0x7100fb3c00
void Unk_fb3c00(void* a0, void* a1, u64 a2) {
    Unk_fb39c0_Self* self = static_cast<Unk_fb39c0_Self*>(a0);
    Unk_fb3c00_Info* info = static_cast<Unk_fb3c00_Info*>(a1);
    Unk_23f4760* panes = self->Unk_Panes();
    self->field_5d0 = reinterpret_cast<Unk_fb39c0_Source*>(a2);
    self->field_6a8 = info->field_2c;
    self->field_6b4 = info->field_0;
    Unk_fb39c0_Play(panes, info->field_0 ? Unk_1f29030 : Unk_1f29038);
    Unk_fb39c0_Play(panes, info->field_1 ? Unk_1f29040 : Unk_1f29048);
    if (self->field_4c8 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_14bbd10(self->field_4c8, info->field_4);
    {
        const Unk_239a418_Ref<Unk_239a418> icons = Unk_fb3c00_Icons(self);
        void* first = Unk_8f3180(self->field_2b0.m_ptr, const_cast<u64*>(&Unk_1f29050));
        Unk_14d6920(icons.m_ptr, info->field_20, 1, first, 0, 0);
        Unk_14aad40_Part* second = static_cast<Unk_14aad40_Part*>(
            Unk_8f3180(self->field_2b0.m_ptr, const_cast<u64*>(&Unk_1f29058)));
        if (info->field_20 != info->field_21) {
            second->field_58_0 = true;
            Unk_14d6920(icons.m_ptr, info->field_21, 1, second, 0, 0);
        } else {
            second->field_58_0 = false;
        }
    }
    for (u32 i = 0; i < 5; ++i) {
        Unk_14aad40_Part* part = Unk_fb3c00_Part(self, Unk_1f29060[i]);
        part->field_58_0 = i <= info->field_28;
    }
    Unk_e83930(panes, Unk_1f29088, info->field_22);
    const u32 kind = info->field_24;
    Unk_8f19b0(panes, Unk_1f29090, self->field_6c0, Unk_1f29098, 10);
    Unk_8f19b0(panes, Unk_1f290a0, self->field_6c0, info->field_24 == 2 ? Unk_1f290a8 : Unk_1f290b0,
               10);
    Unk_fb3c00_Part(self, Unk_1f290b8)->field_58_0 = kind != 0;
    Unk_8f19b0(panes, Unk_1f290c0, self->field_6c0, Unk_1f290c8, 10);
    Unk_8f19b0(panes, Unk_1f290d0, self->field_6c0, Unk_1f290d8, 10);
    Unk_e83c60(reinterpret_cast<u64>(panes), Unk_fb3c00_Part(self, Unk_1f290e0));
    Unk_fb4010(self);
    Unk_fb50a0(self, 1);
    self->field_6b5 = false;
    self->field_6b6 = false;
    if (self->field_4c0 != 0) {
        Unk_1500c40(self->field_4c0);
    }
}

// What has changed.
struct Unk_fb50a0_Changes {
    bool field_0;
    bool field_1;
    bool field_2;
    bool field_3;
};

inline void Unk_fb50a0_Show(Unk_fb39c0_Self* self, const u64& key, bool shown) {
    Unk_14aad40_Part* part = Unk_fb3c00_Part(self, key);
    if (part == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    part->field_58_0 = shown;
}

// Shows what has changed since the last time, or all of it if told to.
// 0x7100fb50a0
void Unk_fb50a0(void* a0, u32 always) {
    Unk_fb39c0_Self* self = static_cast<Unk_fb39c0_Self*>(a0);
    if (self->field_5d0 == nullptr) {
        return;
    }
    const bool forced = always == 1;
    Unk_fb50a0_Changes changes = {};
    const bool moved = Unk_fb55e0(self->field_5d0, self->field_5d8, &changes);
    const bool other = self->field_6ac != self->field_6b0;
    Unk_fb5740(self, 0, always);
    Unk_fb5740(self, 1, always);
    Unk_fb5740(self, 2, always);
    Unk_fb5740(self, 3, always);
    Unk_fb5c80(self, always);
    const bool all = forced | other;
    if (all || changes.field_3) {
        Unk_fb5ed0(self);
    }
    if (moved || all) {
        for (u32 i = 0; i < 4; ++i) {
            Unk_fb50a0_Show(self, Unk_1f29118[i], true);
            Unk_fb50a0_Show(self, Unk_1f29138[i], true);
            if (i != 0) {
                Unk_fb50a0_Show(self, Unk_1f29158[i], false);
            }
        }
    }
    if (all || changes.field_2) {
        const u32 number = self->field_5d0->field_c4;
        if (self->field_6b4) {
            Unk_23f4760* panes = self->Unk_Panes();
            Unk_14aad40_Part*& part = self->field_6c8;
            Unk_239a418_Ref2<Unk_fb39c0_Parts> parts(self->field_2b0);
            Unk_239a418_Ref<Unk_239a418> digits = parts.Get()->field_2e0;
            if (number != static_cast<u32>(-1)) {
                Unk_1315b90(digits.m_ptr, 0, number / 1000 % 10, 1, 2, 1);
                Unk_1315b90(digits.m_ptr, 1, number / 100 % 10, 1, 2, 1);
                Unk_1315b90(digits.m_ptr, 2, number / 10 % 10, 1, 2, 1);
                Unk_1315b90(digits.m_ptr, 3, number % 10, 1, 2, 1);
                Unk_239a418* message = self->field_6c0.m_ptr;
                Unk_67d450(message, const_cast<u64*>(&Unk_1f29178),
                           Unk_239a418_Ref2<Unk_239a418>(parts.Get()->field_2e8).Get());
                Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.Get()),
                            reinterpret_cast<u64>(&Unk_1f29180), 10);
                Unk_e83c60(reinterpret_cast<u64>(panes), part);
            }
            part->field_58_0 = number != static_cast<u32>(-1);
            self->field_6d0->field_58_0 = false;
        } else {
            const bool has = number != static_cast<u32>(-1);
            const bool own = self->field_6ac == 1;
            self->field_6d0->field_58_0 = has && own;
            self->field_6c8->field_58_0 = false;
        }
    }
    Unk_fb64b0(self->field_5d8, self->field_5d0);
    self->field_6b0 = self->field_6ac;
}

// Finds a part by its name's hash, unless the name is empty.
inline Unk_14aad40_Part* Unk_fb6730_Take(void* parts, u64 key) {
    return Unk_7a3a10(static_cast<const Unk_14aaec0_Parts*>(parts), key);
}
inline Unk_14aad40_Part* Unk_fb6730_Find(Unk_fb39c0_Self* self, u64 key) {
    if (key == 0 || key == 0xcbf29ce484222645) {
        return nullptr;
    }
    return Unk_fb6730_Take(self->field_2b0.m_ptr, key);
}

inline void Unk_fb6730_Write(Unk_23f4760* panes,
                             const u64& key,
                             Unk_239a418_Ref<Unk_239a418> message,
                             const u64& label,
                             u32 number) {
    Unk_fb6890(panes, reinterpret_cast<u64>(&key), &message, const_cast<u64*>(&label), 0, number);
}

// Shows a move's points, or hides them where there are none.
// 0x7100fb6730
void Unk_fb6730(void* a0, void* a1, u32 place) {
    Unk_fb39c0_Self* self = static_cast<Unk_fb39c0_Self*>(a0);
    u32* points = static_cast<u32*>(a1);
    const u32 most = points[0];
    Unk_fb39c0_Gauge* gauge = &self->field_4c8[place + 1];
    if (most != 0) {
        Unk_23f4760* panes = self->Unk_Panes();
        Unk_14bbd10(gauge, points);
        Unk_fb6730_Write(panes, Unk_1f29238[place], self->field_6c0, Unk_1f29258, points[0]);
        Unk_fb39c0_Play(panes, Unk_1f29260[place]);
    }
    if (Unk_14aad40_Part* part = gauge->field_18) {
        part->field_58_0 = most != 0;
    }
    if (Unk_14aad40_Part* part = Unk_fb6730_Find(self, Unk_1f29238[place])) {
        part->field_58_0 = most != 0;
    }
}

inline u64 Unk_fb4010_List(Unk_23f4760* panes) {
    return reinterpret_cast<u64>(Unk_e84190(panes, Unk_1f29110));
}

// What a choice's callable captures: the panel, and the number it's given (0x7100fb79b0).
struct Unk_fb4010_Captures {
    Unk_fb39c0_Self* field_0;
    u32 field_8;
};

inline void Unk_fb4010_Write(Unk_23f4760* panes,
                             const u64& key,
                             Unk_239a418_Ref<Unk_239a418> message,
                             const u64& label) {
    Unk_8f19b0(panes, key, message, label, 10);
}

inline void Unk_fb4010_Set(Unk_23f4760* panes, const u64& key, Unk_fb39c0_Self* self, u32 number) {
    Unk_fb4010_Pane* pane = Unk_e83e60(panes, key);
    Unk_add740_Callable made(nullptr);
    made.Unk_TakeAll(Unk_fb4010_Captures{self, number}, Unk_fb79b0, Unk_fb7a10_update,
                     Unk_fb7a20_set, Unk_fb7a30_set);
    pane->field_150.Unk_Replace(pane->field_150.field_0.field_8, made);
}

inline void Unk_fb4010_Unset(Unk_23f4760* panes, const u64& key) {
    Unk_e83e60(panes, key)->field_150.Unk_Clear();
}

// What the panel's four choices are in a state, and what each of them does.
// 0x7100fb4010
void Unk_fb4010(void* a0) {
    Unk_fb39c0_Self* self = static_cast<Unk_fb39c0_Self*>(a0);
    Unk_23f4760* panes = self->Unk_Panes();
    Unk_fb5ed0(self);
    if (self->field_6b4) {
        switch (self->field_6ac) {
            case 1:
                Unk_8f19b0(panes, Unk_1f292d8, self->field_6c0, Unk_1f292e0, 10);
                Unk_8f19b0(panes, Unk_1f292e8, self->field_6c0, Unk_1f292f0, 10);
                Unk_8f19b0(panes, Unk_1f292f8, self->field_6c0, Unk_1f29300, 10);
                Unk_8f19b0(panes, Unk_1f29308, self->field_6c0, Unk_1f29310, 10);
                Unk_fb4010_Set(panes, Unk_1f292b8, self, 4);
                Unk_fb4010_Set(panes, Unk_1f292c0, self, 3);
                Unk_fb4010_Set(panes, Unk_1f292c8, self, 1);
                Unk_fb4010_Set(panes, Unk_1f292d0, self, 0);
                Unk_14e6550(Unk_fb4010_List(panes), &Unk_2402a78[0].field_0, true, false);
                break;
            case 2:
                Unk_8f19b0(panes, Unk_1f292d8, self->field_6c0, Unk_1f29318, 10);
                Unk_8f19b0(panes, Unk_1f292e8, self->field_6c0, Unk_1f29300, 10);
                Unk_8f19b0(panes, Unk_1f292f8, self->field_6c0, Unk_1f29310, 10);
                Unk_fb4010_Set(panes, Unk_1f292b8, self, 2);
                Unk_fb4010_Set(panes, Unk_1f292c0, self, 1);
                Unk_fb4010_Set(panes, Unk_1f292c8, self, 0);
                Unk_fb4010_Unset(panes, Unk_1f292d0);
                Unk_14e6550(Unk_fb4010_List(panes), &Unk_2402a78[1].field_0, true, false);
                break;
            case 3:
                Unk_8f19b0(panes, Unk_1f292d8, self->field_6c0, Unk_1f29320, 10);
                Unk_fb4010_Set(panes, Unk_1f292b8, self, 3);
                Unk_fb4010_Unset(panes, Unk_1f292c0);
                Unk_fb4010_Unset(panes, Unk_1f292c8);
                Unk_fb4010_Unset(panes, Unk_1f292d0);
                break;
        }
    } else {
        switch (self->field_6ac) {
            case 1:
                Unk_8f19b0(panes, Unk_1f292d8, self->field_6c0, Unk_1f29328, 10);
                Unk_8f19b0(panes, Unk_1f292e8, self->field_6c0, Unk_1f29310, 10);
                Unk_fb4010_Set(panes, Unk_1f292b8, self, 5);
                Unk_fb4010_Set(panes, Unk_1f292c0, self, 0);
                Unk_fb4010_Set(panes, Unk_1f292c8, self, 0);
                Unk_fb4010_Set(panes, Unk_1f292d0, self, 0);
                Unk_14e6550(Unk_fb4010_List(panes), &Unk_2402a78[0].field_0, true, false);
                break;
            case 2:
                Unk_8f19b0(panes, Unk_1f292d8, self->field_6c0, Unk_1f29318, 10);
                Unk_8f19b0(panes, Unk_1f292e8, self->field_6c0, Unk_1f29300, 10);
                Unk_8f19b0(panes, Unk_1f292f8, self->field_6c0, Unk_1f29310, 10);
                Unk_fb4010_Set(panes, Unk_1f292b8, self, 2);
                Unk_fb4010_Set(panes, Unk_1f292c0, self, 1);
                Unk_fb4010_Set(panes, Unk_1f292c8, self, 0);
                Unk_fb4010_Unset(panes, Unk_1f292d0);
                Unk_14e6550(Unk_fb4010_List(panes), &Unk_2402a78[0].field_0, true, false);
                break;
            case 3:
                Unk_8f19b0(panes, Unk_1f292d8, self->field_6c0, Unk_1f29318, 10);
                Unk_8f19b0(panes, Unk_1f292e8, self->field_6c0, Unk_1f29300, 10);
                Unk_8f19b0(panes, Unk_1f292f8, self->field_6c0, Unk_1f29310, 10);
                Unk_fb4010_Unset(panes, Unk_1f292b8);
                Unk_fb4010_Unset(panes, Unk_1f292c0);
                Unk_fb4010_Unset(panes, Unk_1f292c8);
                Unk_fb4010_Unset(panes, Unk_1f292d0);
                Unk_14e6550(Unk_fb4010_List(panes), &Unk_2402a78[0].field_0, true, false);
                break;
        }
    }
}

inline void Unk_fb5ed0_Show(u64 list,
                            Unk_23f4760* panes,
                            Unk_14e62c0_Cell& cell,
                            const u64& key,
                            bool used,
                            bool shown,
                            u64 buttons) {
    Unk_14e6d90(list, cell, used);
    Unk_fb4010_Pane* pane = Unk_e83e60(panes, key);
    Unk_14e1a00(pane, used);
    Unk_14e1a30(reinterpret_cast<u64>(pane), shown);
    pane->field_f8 = buttons;
}

// Which of the panel's four choices can be picked in a state, and are shown.
// 0x7100fb5ed0
void Unk_fb5ed0(void* a0) {
    Unk_fb39c0_Self* self = static_cast<Unk_fb39c0_Self*>(a0);
    const u64 back = 0x2000000000000;
    if (self->field_6b4) {
        switch (self->field_6ac) {
            case 1:
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[0].field_0, Unk_1f292b8, true, true, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[1].field_0, Unk_1f292c0, true, true, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[2].field_0, Unk_1f292c8, true, true, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[3].field_0, Unk_1f292d0, true, true, back);
                break;
            case 2:
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[0].field_0, Unk_1f292b8, true, true, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[1].field_0, Unk_1f292c0, true, true, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[2].field_0, Unk_1f292c8, true, true, back);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[3].field_0, Unk_1f292d0, false, false, 0);
                break;
            case 3: {
                const u8 kind = self->field_5d0->field_c8;
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[0].field_0, Unk_1f292b8, kind == 1, true, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[1].field_0, Unk_1f292c0, false, false, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[2].field_0, Unk_1f292c8, false, false, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[3].field_0, Unk_1f292d0, false, false, 0);
                Unk_14e6550(Unk_fb4010_List(self->Unk_Panes()), &Unk_2402a78[0].field_0, true,
                            false);
                break;
            }
        }
    } else {
        switch (self->field_6ac) {
            case 1:
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[0].field_0, Unk_1f292b8, true, true, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[1].field_0, Unk_1f292c0, true, true, back);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[2].field_0, Unk_1f292c8, false, false, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[3].field_0, Unk_1f292d0, false, false, 0);
                break;
            case 2:
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[0].field_0, Unk_1f292b8, true, true, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[1].field_0, Unk_1f292c0, true, true, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[2].field_0, Unk_1f292c8, true, true, back);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[3].field_0, Unk_1f292d0, false, false, 0);
                break;
            case 3:
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[0].field_0, Unk_1f292b8, false, true, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[1].field_0, Unk_1f292c0, false, true, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[2].field_0, Unk_1f292c8, false, true, 0);
                Unk_fb5ed0_Show(Unk_fb4010_List(self->Unk_Panes()), self->Unk_Panes(),
                                Unk_2402a78[3].field_0, Unk_1f292d0, false, false, 0);
                break;
        }
    }
}

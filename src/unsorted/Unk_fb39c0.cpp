// Scope: common
//
// The panel of a view with four states: what it plays from one state to the next.
#include <types.h>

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
extern const u64 Unk_1f290f0 UNK_LOCAL;
extern const u64 Unk_1f290f8 UNK_LOCAL;
extern const u64 Unk_1f29100 UNK_LOCAL;
extern const u64 Unk_1f29108 UNK_LOCAL;
extern const u64 Unk_1f292a8 UNK_LOCAL;

struct Unk_fb39c0_Self {
    u8 _0[0x100];
    u8 field_100[0x5ac];
    u32 field_6ac;
    u8 _6b0[4];
    bool field_6b4;
    bool field_6b5;
    bool field_6b6;
    u8 _6b7[0x29];
    bool field_6e0;
    bool field_6e1;
    bool field_6e2;

    Unk_23f4760* Unk_Panes() { return reinterpret_cast<Unk_23f4760*>(field_100); }
};
PKMN_OFFSET_ASSERT(Unk_fb39c0_Self, field_6ac, 0x6ac);
PKMN_OFFSET_ASSERT(Unk_fb39c0_Self, field_6b4, 0x6b4);
PKMN_OFFSET_ASSERT(Unk_fb39c0_Self, field_6e0, 0x6e0);

bool Unk_fb78a0(void* self) UNK_LOCAL;
void Unk_fb7930_update() UNK_LOCAL;
void Unk_fb4010(void* self) UNK_LOCAL;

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

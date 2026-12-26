// Scope: common
#include <types.h>

#include "battle/battle_logic/source/netwatch/Unk_8a9b50.h"
#include "gflib3/Unk_239a4c0.h"

struct Unk_7caa70;
struct Unk_7fe1d0;
struct Unk_7ecc90_Con;
struct Unk_7fc430_Party;
struct Unk_8acb50;
struct Unk_7ee6b0;
struct Unk_7cb410;
struct Unk_7c2d80_Main;
struct Unk_8ac9e0;
bool Unk_7caa70_check(const Unk_7caa70*);
bool Unk_7ccca0(u64 self, u8 client);
Unk_7ecc90_Con* Unk_7fe1d0_getField8(const Unk_7fe1d0* self);
const Unk_7fc430_Party* Unk_7ed1b0(const Unk_7ecc90_Con* self, u32 client);
u8 Unk_7fc2f0(const Unk_7fc430_Party* self);
bool Unk_8ac6d0(void*, void*, u8, u32);
void Unk_8aca00(void*);
bool Unk_8acb50_getField24(const Unk_8acb50*);
void* Unk_7ed1c0(Unk_7ecc90_Con*, u8, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7cb410_call(const Unk_7cb410*, u32, u32);
bool Unk_7ca170(const Unk_7c2d80_Main*, u8);
u8 Unk_7c9b60(void* self, u8 client, u8 index);
void Unk_8ac940(void*, void*);
void Unk_8ac9e0_set(Unk_8ac9e0*, u8, u32);
void Unk_7d3bc0(void*);
u32 Unk_7df860(void* a0, void* a1);
void Unk_8aabb0(void*, u32, u32);
void Unk_8aabe0(void*, u32);

struct Unk_7da2f0_Args {
    u8 field_0;   // a client
    u32 field_4;  // a member of its party
    u8 _8[0x4];
    bool field_c;
};
PKMN_OFFSET_ASSERT(Unk_7da2f0_Args, field_c, 0xc);

struct Unk_7da2f0_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0x8];
    void* field_68;
    void* field_70;
    u8 _78[0xd0];
    Unk_239a4c0* field_148;
    void* field_150;
    u8 _158[0x2a6 - 0x158];
    u8 field_2a6;  // the client it is for
    u8 _2a7[0x358 - 0x2a7];
    Unk_23b9048* field_358;
    u8 _360[0x214];
    u8 field_574[0x24];  // a message
};
PKMN_OFFSET_ASSERT(Unk_7da2f0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_7da2f0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_7da2f0_Self, field_574, 0x574);

// A reference (Unk_239a4c0_Ref) that is given a pointer: it takes the new one's
// reference, then drops the old one's.
template <class T>
class Unk_7da2f0_Ref : public Unk_239a4c0_Ref<T> {
public:
    Unk_7da2f0_Ref& operator=(T* ptr) {
        Unk_239a4c0_Ref<T>(ptr).Swap(*this);
        return *this;
    }
};

// What the object at +0x150 is set up with.
struct Unk_7da2f0_Setup {
    void* field_0;
    Unk_7da2f0_Ref<Unk_23b9048> field_8;
    Unk_7da2f0_Ref<Unk_239a4c0> field_10;
};
PKMN_OFFSET_ASSERT(Unk_7da2f0_Setup, field_10, 0x10);

// A step of a client's turn about one member of its party, in up to six parts:
// the object at +0x150 is set up and waited for when the checks ask for it, a
// message is shown when the arguments ask for one, and the view is told and
// waited for. Whether the step is over.
// NON_MATCHING: 12 bytes short. The call that sets the message with the id from
// Unk_7df860 has its last two argument moves merged with the other branches'
// here; the original keeps that call whole.
// 0x71007da2f0
bool Unk_7da2f0(Unk_7da2f0_Self* self, u32* step, const Unk_7da2f0_Args* args) {
    const u8 client = args->field_0;
    const u32 index = args->field_4;
    switch (*step) {
        case 0: {
            u32 next = 3;
            if (Unk_7caa70_check(static_cast<const Unk_7caa70*>(self->field_58)) &&
                Unk_7ccca0(reinterpret_cast<u64>(self->field_58), client)) {
                if (Unk_7fc2f0(Unk_7ed1b0(
                        Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70)),
                        client)) == 1) {
                    if (Unk_8ac6d0(self->field_148, self->field_68, client, 1))
                        next = 1;
                }
            }
            *step = next;
            break;
        }
        case 1: {
            {
                Unk_7da2f0_Setup setup;
                setup.field_0 = self->field_58;
                setup.field_8 = self->field_358;
                setup.field_10 = self->field_148;
                Unk_8ac940(self->field_150, &setup);
                Unk_8ac9e0_set(static_cast<Unk_8ac9e0*>(self->field_150), client, 1);
            }
            ++*step;
            break;
        }
        case 2:
            Unk_8aca00(self->field_150);
            if (Unk_8acb50_getField24(static_cast<const Unk_8acb50*>(self->field_150)))
                ++*step;
            break;
        case 3: {
            if (!args->field_c) {
                *step = 4;
                break;
            }
            void* pokemon =
                Unk_7ed1c0(Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70)),
                           client, index);
            const u8 id = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(pokemon));
            if (Unk_7cb410_call(static_cast<const Unk_7cb410*>(self->field_58), self->field_2a6,
                                client)) {
                if (Unk_7ca170(static_cast<const Unk_7c2d80_Main*>(self->field_58), client))
                    Unk_8aabb0(self->field_574, 1, 0x10);
                else
                    Unk_8aabb0(self->field_574, 1, 0x13);
            } else if (self->field_2a6 == client) {
                const u32 id = Unk_7df860(self, pokemon);
                Unk_8aabb0(self->field_574, 1, id);
            } else {
                Unk_8aabb0(self->field_574, 1, 0x13);
            }
            Unk_8aabe0(self->field_574, client);
            Unk_8aabe0(self->field_574, id);
            self->field_358->vf55(self->field_574);
            ++*step;
            break;
        }
        case 4:
            if (self->field_358->vf61()) {
                const u8 id = Unk_7c9b60(self->field_58, client, index);
                self->field_358->vf40(id, client, index);
                ++*step;
            }
            break;
        case 5:
            if (self->field_358->vf41()) {
                Unk_7d3bc0(self);
                return true;
            }
            break;
    }
    return false;
}

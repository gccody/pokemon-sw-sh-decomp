// Scope: common
//
// What the step of the state "SyncFirst" (0x7100fdca10) sends. Placeholder names: rename once
// the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/net_request/Unk_1061830.h"

class Unk_240adf8;
struct Unk_10457e0;
struct Unk_1045a00_Queue;

class Unk_fdd7a0_T_Object : public Unk_239a418 {};
struct Unk_fdd7a0_T {
    Unk_239a418_Ref2<Unk_fdd7a0_T_Object> field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_fdd7a0_T, 0x10);
// 0x7101045890 has its own type for the same thing.
struct Unk_10461d0_T;

struct Unk_1052ca0_Entry {
    u8 _0[0x10];
    Unk_fdd7a0_T_Object* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1052ca0_Entry, field_10, 0x10);
struct Unk_1052ca0_Return {
    Unk_1052ca0_Return(const Unk_1052ca0_Return&);
    const Unk_1052ca0_Entry* field_0;
};
PKMN_SIZE_ASSERT(Unk_1052ca0_Return, 0x8);

struct Unk_fdcfd0_State {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x78];
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
};
PKMN_OFFSET_ASSERT(Unk_fdcfd0_State, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fdcfd0_State, field_88, 0x88);

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);
Unk_1052ca0_Return Unk_1052ca0(void* players, u64 peer);
bool Unk_1045890(Unk_1045a00_Queue* self,
                 const std::vector<Unk_10461d0_T, Unk_2771620_Allocator<Unk_10461d0_T>>& items);
u32 Unk_10457e0_getField6c(const Unk_10457e0* self);
extern void* Unk_27f0358;

// 0x7100fdcfd0
bool Unk_fdcfd0(void* a0) {
    Unk_fdcfd0_State* self = static_cast<Unk_fdcfd0_State*>(a0);
    Unk_240adf8* queue = Unk_60cb50<Unk_240adf8>(self->field_88);
    void* session = Unk_27d1048;
    void* players = Unk_27f0358;
    if (queue == nullptr || session == nullptr || players == nullptr)
        return false;
    Unk_10786c0_Optional<Unk_1061830_Peers> peers = Unk_1061830(session);
    if (!peers.m_engaged)
        return false;
    std::vector<Unk_fdd7a0_T, Unk_2771620_Allocator<Unk_fdd7a0_T>> items{
        Unk_2771620_Allocator<Unk_fdd7a0_T>(self->field_8)};
    const Unk_1061830_Peers list = peers.m_value;
    for (const u64& peer : list) {
        Unk_1052ca0_Return player = Unk_1052ca0(players, peer);
        if (player.field_0 == nullptr || player.field_0->field_10 == nullptr)
            return false;
        items.push_back(
            Unk_fdd7a0_T{Unk_239a418_Ref2<Unk_fdd7a0_T_Object>(player.field_0->field_10), peer});
    }
    return Unk_1045890(reinterpret_cast<Unk_1045a00_Queue*>(queue),
                       reinterpret_cast<
                           const std::vector<Unk_10461d0_T, Unk_2771620_Allocator<Unk_10461d0_T>>&>(
                           items)) &&
           Unk_10457e0_getField6c(reinterpret_cast<const Unk_10457e0*>(queue)) == 0;
}

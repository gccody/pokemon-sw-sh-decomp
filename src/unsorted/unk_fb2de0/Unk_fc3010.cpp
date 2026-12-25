// Scope: common
//
// The players of the network session, as a list. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_10473b0.h"
#include "unsorted/net_request/Unk_1061830.h"
struct Unk_136b590;
struct Unk_136b770;
struct Unk_136b580;
struct Unk_2432540 : Unk_239a418 {
    static Unk_239a418_Type* Unk_GetType();
    void Unk_136b530(u16* name);
};
u8 Unk_136b590_getField107(const Unk_136b590*);
u32 Unk_136b770_getField12c(const Unk_136b770*);
u8 Unk_136b580_getField105(const Unk_136b580*);

struct Unk_1052ca0_Entry {
    u64 field_0;
    Unk_239a418_Ref<Unk_2432540> field_8;
};
struct Unk_1052ca0_Return {
    Unk_1052ca0_Return(const Unk_1052ca0_Return&);
    const Unk_1052ca0_Entry* field_0;
};
Unk_1052ca0_Return Unk_1052ca0(void*, u64);
Unk_eaa040_Return Unk_1061a40(u64, u64);
extern void* Unk_27f0358;

struct Unk_fc3010_Self {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
};

// The other players of the session.
// 0x7100fc3010
Unk_10473b0_List Unk_fc3010(void* a0) {
    Unk_fc3010_Self* self = static_cast<Unk_fc3010_Self*>(a0);
    Unk_10473b0_List list((Unk_2771620_Allocator<Unk_10473b0>(self->field_8)));
    const Unk_eaa040_Return own = Unk_eaa040(Unk_24ba658);
    if (void* session = Unk_27d1048) {
        Unk_10786c0_Optional<Unk_1061830_Peers> peers = Unk_1061830(session);
        if (peers.m_engaged) {
            if (void* players = Unk_27f0358) {
                for (u64 peer : peers.m_value) {
                    Unk_1052ca0_Return entry = Unk_1052ca0(players, peer);
                    Unk_eaa040_Return user = Unk_1061a40(reinterpret_cast<u64>(session), peer);
                    if (!user.Unk_IsValid() || user == own)
                        continue;
                    if (entry.field_0 == nullptr)
                        continue;
                    Unk_239a418_Ref<Unk_2432540> save = entry.field_0->field_8;
                    Unk_10473b0 player;
                    player.field_0 =
                        Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(save.m_ptr));
                    save.m_ptr->Unk_136b530(player.field_2);
                    player.field_20 = user;
                    player.field_30 =
                        Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(save.m_ptr));
                    player.field_31 =
                        Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(save.m_ptr));
                    list.push_back(player);
                }
            }
        }
    }
    return list;
}

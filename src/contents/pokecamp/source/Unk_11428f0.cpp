// Scope: common
#include "contents/pokecamp/source/Unk_1142ae0.h"

namespace pb = contents::pokecamp::pb;

void Unk_115bc10(void* player, u32 status);
void Unk_115bd30(void* player, u32 event);

// What a player tells: a status that's new, kept when the player isn't there
// yet, or something that happened.
// 0x71011428f0
void Unk_11428f0(Unk_241a068* self, const pb::KwSyncData_PlayerInfoData& info) {
    switch (info.type()) {
        case pb::KwSyncData_PlayerInfoData_Type_UpdateStatus: {
            Unk_11428f0_Status status;
            status.field_0 = info.stationid();
            status.field_8 = info.status();
            if (void* player = self->FindPlayer(status.field_0)) {
                Unk_115bc10(player, status.field_8);
                return;
            }
            self->field_310.Set(status);
            break;
        }
        case pb::KwSyncData_PlayerInfoData_Type_FireEvent:
            if (void* player = self->FindPlayer(info.stationid()))
                Unk_115bd30(player, info.event());
            break;
        default:
            break;
    }
}

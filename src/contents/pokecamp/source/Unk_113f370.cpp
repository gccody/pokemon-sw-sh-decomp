// Scope: common
// The camp keeps the session's peers that it knew already (0x710113f370). Placeholder names:
// rename once the classes are known.
#include <algorithm>
#include <iterator>
#include <utility>
#include <vector>

#include "contents/pokecamp/source/Unk_1142ae0.h"
#include "unsorted/net_request/Unk_1061830.h"

// 0x710113f370 (Shield 0x710113f3a0)
void Unk_113f370(Unk_241a068* self) {
    if (!self->field_68)
        return;
    self->field_438.Lock();
    {
        Unk_10786c0_Optional<Unk_1061830_Peers> session = Unk_1061830(Unk_27d1048);
        if (session.m_engaged) {
            Unk_1061830_Peers peers(session.m_value);
            std::vector<u64, Unk_2771620_Allocator<u64>> kept{
                Unk_2771620_Allocator<u64>(self->field_8)};
            std::copy_if(
                peers.begin(), peers.end(), std::back_inserter(kept), [self](const u64& peer) {
                    return std::count(self->field_98.begin(), self->field_98.end(), peer) != 0;
                });
            self->field_98 = std::move(kept);
        }
    }
    self->field_438.Unlock();
}

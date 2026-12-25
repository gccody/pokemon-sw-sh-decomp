// Scope: common
// nn::pia::nex::NexCommunityInfo's constructor.
#include "pia/common/Unk_16d8140.h"

#include <string.h>

namespace nn {
namespace pia {
namespace nex {

// With what vf16 (0x71016d8bb0) does.
// 0x71016d8a40
NexCommunityInfo::NexCommunityInfo() {
    field_8 = 0;
    field_c = 0;
    field_28 = 0;
    field_2c = 0;
    field_30 = 0;
    field_38 = 0;
    field_660 = 0;
    field_668.m_Parts.field_0 = 0;
    field_668.m_Parts.field_2 = Unk_245d868::Pair();
    field_668.m_Parts.field_6 = 0;
    field_678.field_8 = 0;
    for (u32 i = 0; i < sizeof(field_40.m_Buffer); ++i) {
        field_40.m_Buffer[i] = '\0';
    }
    field_40.field_14 = 0;
    field_40.field_18 = 0;
    memset(field_10, 0, sizeof(field_10));
    memset(field_460, 0, sizeof(field_460));
}

}  // namespace nex
}  // namespace pia
}  // namespace nn

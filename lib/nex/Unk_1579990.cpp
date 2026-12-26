// Scope: common
// A call that registers gatherings with the players' values.
#include <nn/nex/Call.h>
#include "ddl/Streams.h"

struct Unk_240d0d8 {
    u8 _0[0xf0];
    nn::nex::qVector<Unk_158f260> field_f0;
    u8 _108[0x28];
};
PKMN_SIZE_ASSERT(Unk_240d0d8, 0x130);
PKMN_OFFSET_ASSERT(Unk_240d0d8, field_f0, 0xf0);

bool Unk_1579aa0(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx,
                 const nn::nex::qVector<Unk_158f560>& arg2, const nn::nex::qVector<Unk_158ec60>& arg3,
                 const nn::nex::qVector<Unk_240d0d8>& arg4, const bool& arg5, const bool& arg6, void* arg7,
                 void* arg8);

struct Unk_1579990_Self {
    u8 _0[0x28];
    nn::nex::ClientProtocol field_28;
};

// Whether one of the entries has the category.
inline bool Unk_HasCategory(const nn::nex::qVector<Unk_158f260>& entries, u8 category) {
    if (entries.size() == 0) {
        return false;
    }
    auto it = entries.begin();
    for (; it != entries.end(); ++it) {
        if (it->field_9 == category) {
            break;
        }
    }
    return it != entries.end();
}

// What was done when an entry is missing is gone from the executable.
inline bool Unk_Check(const nn::nex::qVector<Unk_158f560>& ratings, const nn::nex::qVector<Unk_158ec60>& arg3,
                      const nn::nex::qVector<Unk_240d0d8>& arg4) {
    for (u32 i = 0; i < ratings.size(); ++i) {
        u32 index = 0;
        if (arg3.size() != 1) {
            index = i;
        }
        if (!Unk_HasCategory(arg4[index].field_f0, ratings[i].field_18)) {
            return false;
        }
    }
    return true;
}

// 0x7101579990
bool Unk_1579990(Unk_1579990_Self* self, nn::nex::ProtocolCallContext* ctx,
                 const nn::nex::qVector<Unk_158f560>& arg2, const nn::nex::qVector<Unk_158ec60>& arg3,
                 const nn::nex::qVector<Unk_240d0d8>& arg4, bool arg5, void* arg6, void* arg7) {
    Unk_Check(arg2, arg3, arg4);
    return Unk_1579aa0(&self->field_28, ctx, arg2, arg3, arg4, arg5, arg6 != nullptr, arg6, arg7);
}

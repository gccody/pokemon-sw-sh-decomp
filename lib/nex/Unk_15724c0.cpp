// Scope: common
//
// NEX 4.6.8's DataStore client: the call on several objects at once, each with
// its own parameter, which goes out as a list of IDs and one of parameters.
// (0x710240d0d8: lib/nex/ddl/MetaParams.cpp has its base class's copies)
#include <types.h>

#include <nn/nex/Call.h>
#include <nn/nex/qVector.h>

class Unk_240d0f8 {
public:
    Unk_240d0f8(const Unk_240d0f8& other);
    virtual ~Unk_240d0f8();

    u8 _8[0x128];
};
class Unk_240d0d8 : public Unk_240d0f8 {
public:
    Unk_240d0d8(const Unk_240d0d8& other) : Unk_240d0f8(other) {}
    virtual ~Unk_240d0d8();
};
PKMN_SIZE_ASSERT(Unk_240d0d8, 0x130);
// lib/nex/ddl/Vectors.cpp has it.
extern template void std::vector<Unk_240d0d8, nn::nex::MemAllocator<Unk_240d0d8>>::__push_back_slow_path(const Unk_240d0d8&);

struct Unk_15724c0_Item {
    u64 m_id;
    Unk_240d0d8 m_param;
};
PKMN_SIZE_ASSERT(Unk_15724c0_Item, 0x138);

bool Unk_15724c0(void* self, nn::nex::ProtocolCallContext* ctx, const nn::nex::qVector<Unk_15724c0_Item>& items, bool arg3, void* arg4);
bool Unk_1576640(nn::nex::ClientProtocol* self, nn::nex::ProtocolCallContext* ctx, const nn::nex::qVector<u64>& arg2, const nn::nex::qVector<Unk_240d0d8>& arg3, const bool& arg4, void* arg5);

// 0x71015724c0
bool Unk_15724c0(void* self, nn::nex::ProtocolCallContext* ctx, const nn::nex::qVector<Unk_15724c0_Item>& items, bool arg3, void* arg4) {
    nn::nex::qVector<Unk_240d0d8> params;
    nn::nex::qVector<u64> ids;
    for (auto it = items.begin(); it != items.end(); ++it) {
        ids.push_back(it->m_id);
        params.push_back(it->m_param);
    }
    return Unk_1576640(reinterpret_cast<nn::nex::ClientProtocol*>(static_cast<u8*>(self) + 0x28), ctx, ids, params, arg3, arg4);
}

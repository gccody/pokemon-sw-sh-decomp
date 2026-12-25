// Scope: common
#include <map>
#include <set>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>

typedef std::set<u64, std::less<u64>, nn::nex::MemAllocator<u64>> Unk_IdSet;
namespace nn {
namespace nex {
class ClientProtocol {
public:
    virtual ~ClientProtocol();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual s32 vf16();

    u8 _8[0x40];
    u16 field_48;
};
PKMN_OFFSET_ASSERT(ClientProtocol, field_48, 0x48);
}  // namespace nex
}  // namespace nn

typedef std::map<u16, void*, std::less<u16>, nn::nex::MemAllocator<std::pair<const u16, void*>>> Unk_IdMap;

typedef std::map<u16, nn::nex::ClientProtocol*, std::less<u16>, nn::nex::MemAllocator<std::pair<const u16, nn::nex::ClientProtocol*>>> Unk_ClientMap;

struct Unk_1632f30_Self {
    u8 _0[0x88];
    Unk_IdSet field_88;
};
struct Unk_1641b20_Self {
    u8 _0[0xd0];
    Unk_IdSet field_d0;
};
struct Unk_16409d0_Self {
    u8 _0[0x88];
    Unk_IdMap field_88;
};
PKMN_OFFSET_ASSERT(Unk_16409d0_Self, field_88, 0x88);
struct Unk_1647560_t {
    u64 _0;
    Unk_ClientMap field_8;
    Unk_ClientMap field_20;
    u64 _38;
    Unk_IdMap field_40;
};
PKMN_OFFSET_ASSERT(Unk_1647560_t, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1647560_t, field_40, 0x40);
struct Unk_163ece0_Self {
    u8 _0[0xc8];
    Unk_1632f30_Self* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_163ece0_Self, field_c8, 0xc8);

bool Unk_1633120(void* self, u64 id);
// 0x7101632f30
bool Unk_1632f30(Unk_1632f30_Self* self, u64 id) {
    Unk_ScopedCoreLock lock;
    if (self->field_88.find(id) != self->field_88.end()) {
        return false;
    }
    self->field_88.insert(id);
    return true;
}
// 0x710163ece0
bool Unk_163ece0(u64 self, u64 id) {
    Unk_1632f30_Self* ids = reinterpret_cast<Unk_163ece0_Self*>(self)->field_c8;
    if (ids == nullptr) {
        return false;
    }
    return Unk_1632f30(ids, id);
}

// 0x710163ecf0
bool Unk_163ecf0(u64 self, u64 id) {
    Unk_1632f30_Self* ids = reinterpret_cast<Unk_163ece0_Self*>(self)->field_c8;
    if (ids == nullptr) {
        return false;
    }
    return Unk_1633120(ids, id);
}

// 0x7101641b20
bool Unk_1641b20(Unk_1641b20_Self* self, u64 id) {
    Unk_ScopedCoreLock lock;
    if (self->field_d0.find(id) != self->field_d0.end()) {
        return false;
    }
    self->field_d0.insert(id);
    return true;
}
// 0x71016409d0
bool Unk_16409d0(Unk_16409d0_Self* self, u16 id, void* value) {
    Unk_ScopedCoreLock lock;
    if (self->field_88.find(id) != self->field_88.end()) {
        return false;
    }
    self->field_88[id] = value;
    return true;
}
// 0x7101647590
void Unk_1647590(Unk_1647560_t* self, nn::nex::ClientProtocol* client) {
    Unk_ScopedCoreLock lock;
    Unk_ClientMap* clients = client->vf16() == 1 ? &self->field_20 : &self->field_8;
    u16 id = client->field_48;
    if (clients->find(id) != clients->end()) {
        delete client;
        return;
    }
    (*clients)[id] = client;
}

// 0x7101647920
bool Unk_1647920(Unk_1647560_t* self, u16 id, void* value) {
    Unk_ScopedCoreLock lock;
    if (self->field_40.find(id) != self->field_40.end()) {
        return false;
    }
    self->field_40[id] = value;
    return true;
}

// Scope: common
// NEX: whether none of an object's listeners takes a station's address.
#include <list>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/StationURL.h>

class Unk_15e8a90_Listener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u64 a1, nn::nex::StationURL* url);
};
struct Unk_15e8a90_Self {
    u8 _0[0x130];
    std::list<Unk_15e8a90_Listener*, nn::nex::MemAllocator<Unk_15e8a90_Listener*>> field_130;
};
PKMN_OFFSET_ASSERT(Unk_15e8a90_Self, field_130, 0x130);

// 0x71015e8a90
bool Unk_15e8a90(void* a0, u64 a1, u64 a2) {
    auto* self = static_cast<Unk_15e8a90_Self*>(a0);
    Unk_ScopedCoreLock lock;
    auto it = self->field_130.begin();
    while (self->field_130.end() != it) {
        nn::nex::StationURL url;
        url.Parse();
        Unk_1618200(url.m_address, reinterpret_cast<void*>(a2));
        url.field_69 = false;
        if ((*it)->vf2(a1, &url)) {
            return false;
        }
        ++it;
    }
    return true;
}

// Scope: common
// Whether an allocator has too few free blocks of a size: it adds up the free
// ones of its pools whose blocks are large enough.
#include <nn/os.h>
#include <types.h>

struct Unk_15b9d00_Mutex {
    u8 _0[0x8];
    nn::os::MutexType field_8;
};

struct Unk_15b9d00_Pool {
    u64 Count() const { return field_8 / ((field_10 + 0x17) & ~static_cast<u64>(7)); }

    u8 _0[0x8];
    u64 field_8;   // the pool's bytes
    u64 field_10;  // a block's bytes, without its header
    u64 field_18;  // the blocks in use
    u8 _20[0x40];
    u64 field_60;
};
PKMN_SIZE_ASSERT(Unk_15b9d00_Pool, 0x68);

struct Unk_15b9d00_Pools {
    Unk_15b9d00_Pool* field_0;
    u64 field_8;   // how many
    u64 field_10;  // the largest block
    u8 _18;
    bool field_19;
    u8 _1a[0x6];
    Unk_15b9d00_Mutex* field_20;
};
PKMN_OFFSET_ASSERT(Unk_15b9d00_Pools, field_20, 0x20);

struct Unk_15b9d00_Self {
    u8 _0[0x60];
    Unk_15b9d00_Pools* field_60;
};
PKMN_OFFSET_ASSERT(Unk_15b9d00_Self, field_60, 0x60);

extern bool Unk_27f2ad0;

class Unk_15b9d00_Lock {
public:
    explicit Unk_15b9d00_Lock(Unk_15b9d00_Pools* pools) : m_pools(pools) {
        if (m_pools->field_20 != nullptr && !Unk_27f2ad0)
            nn::os::LockMutex(&m_pools->field_20->field_8);
    }
    ~Unk_15b9d00_Lock() {
        if (m_pools->field_20 != nullptr && !Unk_27f2ad0)
            nn::os::UnlockMutex(&m_pools->field_20->field_8);
    }

private:
    Unk_15b9d00_Pools* m_pools;
};

// 0x71015b9d00
bool Unk_15b9d00(Unk_15b9d00_Self* self, u64 size, u64 count) {
    Unk_15b9d00_Pools* pools = self->field_60;
    if (pools == nullptr || pools->field_10 < size)
        return true;
    Unk_15b9d00_Lock lock(pools);
    u64 available = 0;
    for (u64 i = 0; i < pools->field_8; ++i) {
        const u64& used = pools->field_0[i].field_18;
        if (pools->field_0[i].field_10 >= size) {
            available += pools->field_0[i].Count() - used;
            if (available >= count) {
                pools->field_19 = false;
                return true;
            }
        }
    }
    ++(pools->field_0 + pools->field_8)[-1].field_60;
    pools->field_19 = true;
    return false;
}

// Scope: common
// The instance index for the calling thread. As in lib/nex/Unk_15d53b0.cpp,
// a ThreadVariable stores a default value, a critical section and a map.
#include "nex/Unk_6a5230.h"
#include "unsorted/net_request/Unk_15b9340.h"

u64 Unk_15beab0();

struct Unk_6a5230_Section {
    virtual ~Unk_6a5230_Section();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(Unk_6a5230_Section, 0x48);

struct Unk_6a5230_Lock {
    explicit Unk_6a5230_Lock(Unk_6a5230_Section* section) : field_0(section) { field_0->vf2(); }
    ~Unk_6a5230_Lock() { field_0->vf4(); }
    Unk_6a5230_Section* field_0;
};
PKMN_SIZE_ASSERT(Unk_6a5230_Lock, 8);

template <class T>
class Unk_ThreadVariable {
public:
    u8 _0[0x18];
    T field_18;
    Unk_6a5230_Section field_20;
    Unk_NexMap<u64, T> field_68;
};
PKMN_SIZE_ASSERT(Unk_ThreadVariable<u32>, 0x80);
PKMN_OFFSET_ASSERT(Unk_ThreadVariable<u32>, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ThreadVariable<u32>, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ThreadVariable<u32>, field_68, 0x68);

// 0x71006a5230
u32* Unk_6a5230(Unk_ThreadVariable<u32>* key) {
    Unk_6a5230_Lock lock(&key->field_20);
    auto& values = key->field_68;
    auto it = values.find(Unk_15beab0());
    if (it != values.end())
        return &it->second;
    values[Unk_15beab0()] = key->field_18;
    return &values[Unk_15beab0()];
}

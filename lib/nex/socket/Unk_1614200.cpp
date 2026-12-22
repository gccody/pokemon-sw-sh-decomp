// Scope: common
// NEX 4.6.8: libc++'s tree code for std::maps with NEX's allocator whose keys are
// InetAddresses, or pairs of them, and some of the functions that use them. The
// classes that own the maps aren't known: placeholder names.
#include <map>
#include <utility>

#include <nn/nex/qVector.h>

#include "Unk_1611330.h"

using nn::nex::InetAddress;

namespace nn {
namespace nex {

inline bool operator==(const InetAddress& a, const InetAddress& b) {
    return a.Unk_16180e0() == b.Unk_16180e0() && a.field_88 == b.field_88;
}

inline bool operator<(const InetAddress& a, const InetAddress& b) {
    if (a.Unk_16180e0() < b.Unk_16180e0()) {
        return true;
    }
    return a.Unk_16180e0() == b.Unk_16180e0() && a.field_88 < b.field_88;
}

}  // namespace nex
}  // namespace nn

// 0x7101618200: copies an address (InetAddress's operator=, likely).
void Unk_1618200(void*, void*);
// 0x7101618500, 0x7101618110: an address's host and port.
u32 Unk_1618500(void*);
u16 Unk_1618110(void*);

template <typename K, typename V>
using Unk_1614200_Map = std::map<K, V, std::less<K>, nn::nex::MemAllocator<std::pair<const K, V>>>;

// The mapped types of three maps aren't known (nothing here reads them).
struct Unk_1614200_Value;
// 0x7101614200
template Unk_1614200_Map<InetAddress, Unk_1614200_Value*>::__base::iterator
Unk_1614200_Map<InetAddress, Unk_1614200_Value*>::__base::find<InetAddress>(const InetAddress&);

struct Unk_1615a50_Value;
// 0x7101615a50
template Unk_1614200_Map<InetAddress, Unk_1615a50_Value*>::__base::iterator
Unk_1614200_Map<InetAddress, Unk_1615a50_Value*>::__base::find<InetAddress>(const InetAddress&);

struct Unk_1615b60_Value;
// 0x7101615b60
template Unk_1614200_Map<InetAddress, Unk_1615b60_Value*>::__base::iterator
Unk_1614200_Map<InetAddress, Unk_1615b60_Value*>::__base::find<InetAddress>(const InetAddress&);

typedef std::pair<InetAddress, InetAddress> Unk_1615c70_Key;
struct Unk_1615c70_Value;
typedef Unk_1614200_Map<Unk_1615c70_Key, Unk_1615c70_Value*> Unk_1615c70_Map;

// 0x7101615c70, and the __lower_bound it calls (0x7101615db0)
template Unk_1615c70_Map::__base::iterator Unk_1615c70_Map::__base::find<Unk_1615c70_Key>(
    const Unk_1615c70_Key&);
// 0x7101615f00: operator[]'s
template std::pair<Unk_1615c70_Map::__base::iterator, bool>
Unk_1615c70_Map::__base::__emplace_unique_key_args<Unk_1615c70_Key,
                                                   const std::piecewise_construct_t&,
                                                   std::tuple<const Unk_1615c70_Key&>,
                                                   std::tuple<>>(
    const Unk_1615c70_Key&, const std::piecewise_construct_t&, std::tuple<const Unk_1615c70_Key&>&&,
    std::tuple<>&&);
// 0x7101615fd0
template Unk_1615c70_Map::__base::__node_base_pointer&
Unk_1615c70_Map::__base::__find_equal<Unk_1615c70_Key>(Unk_1615c70_Map::__base::__parent_pointer&,
                                                       const Unk_1615c70_Key&);

// An address, and a number the lookups renew.
struct Unk_1616220_Value {
    InetAddress field_0;
    u32 field_90;
};
typedef Unk_1614200_Map<InetAddress, Unk_1616220_Value> Unk_1616220_Map;

// 0x7101616220
template Unk_1616220_Map::__base::iterator Unk_1616220_Map::__base::find<InetAddress>(
    const InetAddress&);

struct Unk_1616520_Value {
    Unk_1616520_Value(const InetAddress& address, u32 number)
        : field_0(address), field_90(number) {}
    void Set(const InetAddress& address, u32 number) {
        Unk_1618200(&field_0, const_cast<InetAddress*>(&address));
        field_90 = number;
    }

    InetAddress field_0;
    u32 field_90;
};
typedef Unk_1614200_Map<InetAddress, Unk_1616520_Value> Unk_1616520_Map;

// 0x7101616330: insert's
template std::pair<Unk_1616520_Map::__base::iterator, bool>
Unk_1616520_Map::__base::__emplace_unique_key_args<InetAddress, Unk_1616520_Map::value_type>(
    const InetAddress&, Unk_1616520_Map::value_type&&);
// 0x7101616400
template Unk_1616520_Map::__base::__node_base_pointer&
Unk_1616520_Map::__base::__find_equal<InetAddress>(Unk_1616520_Map::__base::__parent_pointer&,
                                                   const InetAddress&);
// 0x7101616520
template Unk_1616520_Map::__base::iterator Unk_1616520_Map::__base::find<InetAddress>(
    const InetAddress&);

struct Unk_15f0830_Self {
    u64 field_0;
    Unk_1616520_Map field_8;
    u32 field_20;  // what the values get
};

// 0x71015ef520: keeps `address` for `key`, if it's another one: over the one kept
// only if `replace`.
bool Unk_15ef520(Unk_15f0830_Self* self, const InetAddress& key, const InetAddress& address,
                 bool replace) {
    if (Unk_1618500(const_cast<InetAddress*>(&address)) == 0) {
        return false;
    }
    if (address == key) {
        return false;
    }
    std::pair<Unk_1616520_Map::iterator, bool> result = self->field_8.insert(
        Unk_1616520_Map::value_type(key, Unk_1616520_Value(address, self->field_20)));
    if (result.second) {
        return true;
    }
    if (!replace) {
        return false;
    }
    result.first->second.Set(address, self->field_20);
    return true;
}

// 0x71015f0830
bool Unk_15f0830(Unk_15f0830_Self* self, const InetAddress& key) {
    Unk_1616520_Map::iterator it = self->field_8.find(key);
    if (it == self->field_8.end()) {
        return false;
    }
    self->field_8.erase(it);
    return true;
}

struct Unk_160b230_Self_18 {
    u8 _0[0x98];
    Unk_1616220_Map field_98;
    u32 field_b0;  // what the values get
};
PKMN_OFFSET_ASSERT(Unk_160b230_Self_18, field_b0, 0xb0);
struct Unk_160b230_Self {
    u8 _0[0x18];
    Unk_160b230_Self_18* field_18;
};

// 0x710160b230: whether the address kept for `key` is another one than it
// (and is `other`, if there is one).
bool Unk_160b230(Unk_160b230_Self* self, const InetAddress& key, const InetAddress* other) {
    InetAddress address;
    Unk_160b230_Self_18* table = self->field_18;
    Unk_1616220_Map::iterator it = table->field_98.find(key);
    if (it == table->field_98.end()) {
        return false;
    }
    it->second.field_90 = table->field_b0;
    Unk_1618200(&address, &it->second.field_0);
    if (Unk_1618500(const_cast<InetAddress*>(&key)) == Unk_1618500(&address) &&
        Unk_1618110(const_cast<InetAddress*>(&key)) == Unk_1618110(&address)) {
        return false;
    }
    if (other != nullptr && !(*other == address)) {
        return false;
    }
    return true;
}

struct Unk_15ef430_Self_8 {
    u8 _0[0x20];
    Unk_1616220_Map field_20;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_15ef430_Self_8, field_38, 0x38);
struct Unk_15ef430_Self {
    u64 field_0;
    Unk_15ef430_Self_8* field_8;
};

// 0x71015ef430: the same, of another class's map
bool Unk_15ef430(Unk_15ef430_Self* self, const InetAddress& key, const InetAddress* other) {
    InetAddress address;
    Unk_15ef430_Self_8* table = self->field_8;
    Unk_1616220_Map::iterator it = table->field_20.find(key);
    if (it == table->field_20.end()) {
        return false;
    }
    it->second.field_90 = table->field_38;
    Unk_1618200(&address, &it->second.field_0);
    if (Unk_1618500(const_cast<InetAddress*>(&key)) == Unk_1618500(&address) &&
        Unk_1618110(const_cast<InetAddress*>(&key)) == Unk_1618110(&address)) {
        return false;
    }
    if (other != nullptr && !(*other == address)) {
        return false;
    }
    return true;
}

// What an instance of NEX's core has at +0x18 of the table (as
// <nn/nex/InstanceTable.h>'s GetInstance, for the instance next to the one it
// reads).
class Unk_15db3d0_Object {
public:
    virtual void vf0();
    virtual void vf1();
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
    virtual Unk_160b230_Self* vf15();
};
struct Unk_15db3d0_Context {
    u8 _0[0xe8];
    Unk_15db3d0_Object* field_e8;
};
struct Unk_15db3d0_Instance {
    u8 _0[0x10];
    Unk_15db3d0_Context* field_10;
};
struct Unk_15db3d0_Entry {
    u8 _0[0x10];
    Unk_15db3d0_Instance* field_10;
};
// 0x71027f3770: the instances, the default one and one per thread.
struct Unk_15db3d0_Table {
    u8 _0[0x18];
    Unk_15db3d0_Instance* m_default;
    u8 _20[0x80];
    nn::nex::qVector<Unk_15db3d0_Entry*>* m_threads;
};
PKMN_OFFSET_ASSERT(Unk_15db3d0_Table, m_threads, 0xa0);
extern Unk_15db3d0_Table Unk_27f3770;
extern bool Unk_27f3838;   // more than one instance
extern void* Unk_27f3830;  // the thread-local key of the instance index

// 0x71015b8dc0: reports an error (source file, line, result code).
void Unk_15b8dc0(const char* file, u32 line, u32 code, u32 arg);
// 0x71006a5230: the calling thread's instance index, in a thread-local table.
u32* Unk_6a5230(void* key);

inline Unk_15db3d0_Instance* Unk_15db3d0_GetInstance() {
    Unk_15db3d0_Instance** slot = &Unk_27f3770.m_default;
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            nn::nex::qVector<Unk_15db3d0_Entry*>& threads = *Unk_27f3770.m_threads;
            if (index >= threads.size()) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71,
                            0xe0000003, 0);
                return nullptr;
            }
            slot = &threads[index]->field_10;
        }
    }
    return *slot;
}

struct Unk_15db3d0_Arg {
    u64 field_0;
    InetAddress* field_8;
    u8 _10[0x58];
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_15db3d0_Arg, field_68, 0x68);
void Unk_15e9b40(void*);

// 0x71015db3d0: whether an address is kept for the argument's.
bool Unk_15db3d0(void*, Unk_15db3d0_Arg* arg) {
    InetAddress address;
    Unk_160b230_Self_18* table = Unk_15db3d0_GetInstance()->field_10->field_e8->vf15()->field_18;
    if (!arg->field_68) {
        Unk_15e9b40(arg);
    }
    Unk_1616220_Map::iterator it = table->field_98.find(*arg->field_8);
    if (it == table->field_98.end()) {
        return false;
    }
    it->second.field_90 = table->field_b0;
    Unk_1618200(&address, &it->second.field_0);
    return true;
}

#pragma once
// NEX's maps from strings: libc++'s std::map with NEX's allocator. The value
// types are read off their nodes.
#include <map>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/String.h>

// 0x71015bc650: the strings' order.
bool Unk_15bc650(void* a, void* b);

namespace nn {
namespace nex {

inline bool operator<(const String& a, const String& b) {
    return Unk_15bc650(const_cast<String*>(&a), const_cast<String*>(&b));
}

}  // namespace nex
}  // namespace nn

struct Unk_15beca0;
struct Unk_15becb0;
void Unk_15beca0_set(Unk_15beca0* self);
void Unk_15becb0_call(Unk_15becb0* self, void* value);
void Unk_15becc0(void* self, void* value);
void Unk_15bee80(void* self);

// A value of one of several types (placeholder name: its constructor's address).
class Unk_15beca0_Value {
public:
    Unk_15beca0_Value() { Unk_15beca0_set(reinterpret_cast<Unk_15beca0*>(this)); }
    Unk_15beca0_Value(const Unk_15beca0_Value& other) {
        Unk_15becb0_call(reinterpret_cast<Unk_15becb0*>(this),
                         const_cast<Unk_15beca0_Value*>(&other));
    }
    Unk_15beca0_Value& operator=(const Unk_15beca0_Value& other) {
        Unk_15becc0(this, const_cast<Unk_15beca0_Value*>(&other));
        return *this;
    }
    ~Unk_15beca0_Value() { Unk_15bee80(this); }

    union {
        u64 field_0;
        char* m_text;
    };
    u32 m_type;
};
PKMN_SIZE_ASSERT(Unk_15beca0_Value, 0x10);

template <class K, class V>
using Unk_Map = std::map<K, V, std::less<K>, nn::nex::MemAllocator<std::pair<const K, V>>>;
template <class K, class V>
using Unk_Tree =
    std::__tree<std::__value_type<K, V>,
                std::__map_value_compare<K, std::__value_type<K, V>, std::less<K>, true>,
                nn::nex::MemAllocator<std::__value_type<K, V>>>;

// Named after their trees' destroy().
typedef Unk_Map<nn::nex::String, u64> Unk_1610dd0;
typedef Unk_Map<nn::nex::String, nn::nex::String> Unk_1611190;
PKMN_SIZE_ASSERT(Unk_1610dd0, 0x18);

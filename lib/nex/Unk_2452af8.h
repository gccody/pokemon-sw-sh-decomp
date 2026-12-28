#pragma once
// NEX's sequence IDs and the maps of packets by them.
#include <map>

#include <nn/nex/MemAllocator.h>
#include <nn/nex/RootObject.h>

// A sequence ID, which starts again from 0 after 0xffff: the order is by the difference.
class Unk_2452af8 : public nn::nex::RootObject {
public:
    Unk_2452af8() : field_8(0) {}
    explicit Unk_2452af8(u16 value) : field_8(value) {}
    Unk_2452af8(const Unk_2452af8& other) : field_8(other.field_8) {}
    ~Unk_2452af8() override {}

    Unk_2452af8& operator=(const Unk_2452af8& other) {
        field_8 = other.field_8;
        return *this;
    }
    void operator++() { ++field_8; }

    bool operator==(const Unk_2452af8& other) const { return field_8 == other.field_8; }
    bool operator<(const Unk_2452af8& other) const { return static_cast<s16>(other.field_8 - field_8) > 0; }

    u16 field_8;
};
PKMN_SIZE_ASSERT(Unk_2452af8, 0x10);

template <class T>
using Unk_2452af8_Map = std::map<Unk_2452af8, T, std::less<Unk_2452af8>,
                                 nn::nex::MemAllocator<std::pair<const Unk_2452af8, T>>>;

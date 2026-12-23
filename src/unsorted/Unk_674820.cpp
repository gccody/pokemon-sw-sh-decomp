// Scope: common
#include <nn/os.h>
#include <types.h>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

// A string object's reference that can be moved.
class Unk_674820_String : public Unk_d0c0_String {
public:
    explicit Unk_674820_String(const char* str) : Unk_d0c0_String(str) {}
    Unk_674820_String(Unk_674820_String&& other) {
        Unk_2399470* ptr = other.m_ptr;
        other.m_ptr = nullptr;
        m_ptr = ptr;
    }
};
// The hash of a string object: of an empty one, without an object.
extern const u64 Unk_1b14200;
inline const u64& Unk_674820_Hash(const Unk_674820_String& string) {
    return string.m_ptr != nullptr ? string.m_ptr->field_58 : Unk_1b14200;
}
inline bool operator==(const Unk_674820_String& a, const Unk_674820_String& b) {
    return Unk_674820_Hash(a) == Unk_674820_Hash(b);
}
namespace std {
template <>
struct hash<Unk_674820_String> {
    size_t operator()(const Unk_674820_String& string) const { return Unk_674820_Hash(string); }
};
}  // namespace std

struct Unk_676190_Info {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
struct Unk_6769a0 {};
struct Unk_677330 {};
void Unk_676190(Unk_2771620_Map<u32, Unk_6769a0>& map,
                const Unk_676190_Info& info,
                u32 id,
                u64 a3,
                u64 a4);
void Unk_676f50(Unk_2771620_Map<u32, Unk_677330>& map,
                const Unk_676190_Info& info,
                u32 id,
                u64 a3,
                u64 a4);
struct Unk_674820_Self {
    u8 _0[0x130];
    alignas(8) u8 field_130[0x78];
    alignas(8) u8 field_1a8[0x78];
    Unk_2771620_Map<Unk_674820_String, u32> field_220;
};
// 0x7100674820
void Unk_674820(Unk_674820_Self* self, const Unk_676190_Info& info, u32 id, u64 a3, u64 a4) {
    self->field_220.emplace(Unk_674820_String(info.field_8), id);
    Unk_676190(reinterpret_cast<Unk_2771620_Map<u32, Unk_6769a0>&>(self->field_130), info, id, a3,
               a4);
}
// 0x7100674c50
void Unk_674c50(Unk_674820_Self* self, const Unk_676190_Info& info, u64 a2, u64 a3) {
    auto it = self->field_220.find(Unk_674820_String(info.field_8));
    if (it != self->field_220.end()) {
        u32 id = it->second;
        self->field_220.erase(it);
        Unk_676f50(reinterpret_cast<Unk_2771620_Map<u32, Unk_677330>&>(self->field_1a8), info, id,
                   a2, a3);
    }
}

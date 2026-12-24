// Scope: common
#include <types.h>
namespace nn { namespace nex { struct Buffer; } }
struct nn::nex::Buffer {
    void* Unk_15c7e10(u64);
    u64 _0[0x2];
    void* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_28, 0x28);
u64 Unk_15c8200(u64, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_15b9390(u64);

// 0x71015c8390
bool Unk_15c8390(void* a0, u64 a1) {
    u64 v0 = static_cast<nn::nex::Buffer*>(a0)->field_18 + (a1 + static_cast<nn::nex::Buffer*>(a0)->field_28);
    u64 r0 = Unk_15c8200(static_cast<nn::nex::Buffer*>(a0)->field_20, v0);
    if (r0 <= static_cast<nn::nex::Buffer*>(a0)->field_20) {
        return true;
    }
    void* r1 = static_cast<nn::nex::Buffer*>(a0)->Unk_15c7e10(r0);
    if (r1 == nullptr) {
        return false;
    }
    memcpy(r1, static_cast<const void*>(static_cast<nn::nex::Buffer*>(a0)->field_10), static_cast<nn::nex::Buffer*>(a0)->field_20);
    Unk_15b9390(reinterpret_cast<u64>(static_cast<nn::nex::Buffer*>(a0)->field_10));
    static_cast<nn::nex::Buffer*>(a0)->field_20 = r0;
    static_cast<nn::nex::Buffer*>(a0)->field_10 = r1;
    return true;
}

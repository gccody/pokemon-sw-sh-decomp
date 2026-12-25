// Scope: common
#include <map>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/String.h>
void Unk_15b74e0(nn::nex::String* self, const char* format, ...);
template <class K, class T> using Map = std::map<K, T, std::less<K>, nn::nex::MemAllocator<std::pair<const K, T>>>;
struct Unk_15a2b30_Self { u8 _0[0x28]; Map<u8, nn::nex::String> field_28; };
// 0x71015a2b30
void Unk_15a2b30(Unk_15a2b30_Self* self, u8 key, u32 value) {
    Unk_15b74e0(&self->field_28[key], "%u", value);
}
// 0x71015a8420
void Unk_15a8420(Unk_15a2b30_Self* self, u8 key, u32 value) {
    Unk_15b74e0(&self->field_28[key], "%u", value);
}

// Scope: common
// ui2d: creates the shaders of a set, for the stages that have one.
#include <types.h>
#include "nx_middleware/gfx/Unk_179cc10.h"

struct Unk_1791080_Device;
struct Unk_178e150_Shader;
u32 Unk_178e5f0(void*, Unk_1791080_Device*, Unk_178e150_Shader*);
struct Unk_17b9a50_Shader {
    u8 _0[0x68];
    bool* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17b9a50_Shader, field_68, 0x68);

extern const u64 Unk_239b378[3];
static inline Unk_17b9a50_Shader* Unk_17b9a50_Get(const void* set, int stage) {
    return *reinterpret_cast<Unk_17b9a50_Shader* const*>(static_cast<const u8*>(set) + Unk_239b378[stage]);
}

static inline u32 Unk_17b9a50_Create(Unk_1791080_Device* device, Unk_17b9a50_Shader* shader) {
    return Unk_178e5f0(shader->field_68, device, reinterpret_cast<Unk_178e150_Shader*>(shader));
}

// 0x71017b9a50
int Unk_17b9a50(Unk_1791080_Device* device, const void* set) {
    Unk_17b9a50_Shader* first = Unk_17b9a50_Get(set, 0);
    if (first != nullptr && (*first->field_68 || Unk_17b9a50_Create(device, first) == 0))
        return 0;
    Unk_17b9a50_Shader* second = Unk_17b9a50_Get(set, 1);
    if (second != nullptr && (*second->field_68 || Unk_17b9a50_Create(device, second) == 0))
        return 1;
    Unk_17b9a50_Shader* third = Unk_17b9a50_Get(set, 2);
    if (third == nullptr || !*third->field_68)
        Unk_17b9a50_Create(device, third);
    return 2;
}


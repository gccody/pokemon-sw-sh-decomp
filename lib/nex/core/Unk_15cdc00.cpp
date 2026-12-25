// Scope: common
// NEX 4.6.8, OnlineCore's InstanceTable.cpp and InstantiationContext.cpp:
// putting an instance control in the table. The table keeps the default
// instance's context and each thread's.
#include <nn/nex/InstanceTable.h>

#define UNK_INSTANTIATION_CONTEXT_FILE \
    "C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/InstantiationContext.cpp"
#define UNK_INSTANCE_TABLE_FILE \
    "C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/InstanceTable.cpp"

namespace nn {
namespace nex {
class InstanceControl;
}  // namespace nex
}  // namespace nn

// An instance's pseudo-singletons, by their ID.
struct Unk_15cdc00_Context {
    bool Set(u32 id, nn::nex::InstanceControl* control) {
        if (id >= 17) {
            Unk_15b8dc0(UNK_INSTANTIATION_CONTEXT_FILE, 62, 0xe0000003, 0);
            return false;
        }
        if (field_8[id] != nullptr) {
            Unk_15b8dc0(UNK_INSTANTIATION_CONTEXT_FILE, 68, 0xe000000f, 0);
            return false;
        }
        field_8[id] = control;
        return true;
    }

    u8 _0[0x8];
    nn::nex::InstanceControl* field_8[17];
};

struct Unk_15cdc00_Table {
    u8 _0[0x8];
    Unk_15cdc00_Context field_8;
    u8 _98[0x8];
    nn::nex::qVector<Unk_15cdc00_Context*>* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_15cdc00_Table, field_a0, 0xa0);

// 0x71015cdc00
bool Unk_15cdc00(Unk_27f3770_t* a0, nn::nex::InstanceControl* control, u32 id, u32 index) {
    auto* table = reinterpret_cast<Unk_15cdc00_Table*>(a0);
    if (index == 0) {
        return table->field_8.Set(id, control);
    }
    if (index < table->field_a0->size()) {
        Unk_15cdc00_Context* context = (*table->field_a0)[index];
        if (context == nullptr) {
            Unk_15b8dc0(UNK_INSTANCE_TABLE_FILE, 159, 0xe0000008, 0);
            return false;
        }
        if (context->Set(id, control)) {
            return true;
        }
    }
    Unk_15b8dc0(UNK_INSTANCE_TABLE_FILE, 166, 0xe0000003, 0);
    return false;
}

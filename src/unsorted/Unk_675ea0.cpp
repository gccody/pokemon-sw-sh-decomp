// Scope: common
#include <nn/os.h>
#include <types.h>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"
struct Unk_6769a0 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u32 field_18;
    void (*field_20)(u32 id, const Unk_5cfaf0_Name& name, u64 a2, bool ok, void* context);
    void* field_28;
};
struct Unk_675ea0_Self {
    Unk_2771620_Map<u32, Unk_6769a0> field_0;
    nn::os::MutexType field_58;
};
// 0x7100675ea0
void Unk_675ea0(Unk_675ea0_Self* self, u32 id, u64 a2, u32 result) {
    Unk_d0c0_String string;
    void* context = nullptr;
    void (*function)(u32 id, const Unk_5cfaf0_Name& name, u64 a2, bool ok, void* context) = nullptr;
    nn::os::LockMutex(&self->field_58);
    auto it = self->field_0.find(id);
    if (it != self->field_0.end()) {
        const Unk_6769a0& entry = it->second;
        const char* name = entry.field_8;
        function = entry.field_20;
        context = entry.field_28;
        string = Unk_d0c0_String(name);
        self->field_0.erase(it);
    }
    nn::os::UnlockMutex(&self->field_58);
    if (function != nullptr)
        function(id, string.Unk_5cfaf0(), a2, result == 1, context);
}

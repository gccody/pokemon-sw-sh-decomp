// Scope: common
//
// Reads of a block: a sized one (type 4: the size, then the bytes) and a value
// of type 16. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_1345aa0.h"

static const u8 kBytes = 4;
static const u8 kType16 = 16;

// Reads `size` bytes at the reader's position and moves it past them.
static inline bool Unk_ReadBytes(Unk_2431910* self, void* dst, u64 size) {
    Unk_2431940* stream = self->vf3();
    if (dst == nullptr || !stream->vf5()->vf2(size, stream->field_8)) {
        self->vf2()->field_8 += size;
        return false;
    }
    bool ok = stream->vf2(dst, size, 0);
    self->vf2()->field_8 += size;
    return ok;
}

// NON_MATCHING: the original leaves the size alone when there's none.
// 0x7101346860: reads the type byte, the size and, if they fit, the bytes.
Unk_1346860_Result Unk_2431910::Unk_1346860(void* data, u64 max) {
    if (data != nullptr) {
        u32 size;
        u8 type;
        if (Unk_1345aa0_Read(this, &type, sizeof(type)) && type == kBytes) {
            bool ok = Unk_1345aa0_Read(this, &size, sizeof(size));
            const u64 n = size;
            if (ok && n <= max) {
                if (Unk_ReadBytes(this, data, n))
                    return Unk_1346860_Result{true, n};
            }
        }
    }
    return Unk_1346860_Result{false, 0};
}

// NON_MATCHING: two registers are cleared in the other order.
// 0x710135fc10: reads the type byte and, if it's the type, the value.
Unk_1345aa0_Value<f32> Unk_135fc10(Unk_2431910* self) {
    Unk_1345aa0_Value<f32> result;
    result.field_0 = false;
    f32 value;
    u8 type;
    if (Unk_1345aa0_Read(self, &type, sizeof(type)) && type == kType16) {
        if (Unk_1345aa0_Read(self, &value, sizeof(value))) {
            result.field_0 = true;
            result.field_value = value;
        }
    }
    return result;
}

// Scope: common
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// A weak reference: it keeps the object's handle.
class Unk_caa7b0_Target {
public:
    Unk_caa7b0_Target(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) : m_handle(std::move(handle)) {}

    // Whether the object is still there.
    bool IsAlive() const {
        return m_handle.m_ptr != nullptr && m_handle.m_ptr->field_54.load() != 0;
    }

    Unk_239a418_Ref2<Unk_239a418_Handle> m_handle;
};

struct Unk_249f330_Type;
void Unk_caa880(Unk_249f330_Type* self, Unk_caa7b0_Target target);
void Unk_caaa80(Unk_249f330_Type* self, Unk_caa7b0_Target target);

// 0x7100caa7b0
void Unk_caa7b0(Unk_249f330_Type* self, s32 kind, Unk_caa7b0_Target target) {
    if (!target.IsAlive()) {
        return;
    }
    switch (kind) {
        case 1:
            Unk_caa880(self, target);
            break;
        case 2:
            Unk_caaa80(self, target);
            break;
    }
}

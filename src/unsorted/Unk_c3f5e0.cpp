// Scope: common
// The second pair of Unk_c3ee90.h's registry classes: the outer class's
// key function (vf2), with its vtable, destructors, vf4 and vf5. Placeholder
// names: rename them once the classes are known.
#include "unsorted/Unk_c3ee90.h"

// 0x7100c3f770
void* Unk_23db148::vf2(u64 size) {
    if (!size || m_entry.field_8)
        nn::diag::detail::AbortImpl("", "", "", 0);
    u32 kind = 0;
    return Unk_c3f9b0(&m_entry, kind, size, field_8);
}

// 0x7100c3f9b0
Unk_239f910* Unk_c3f9b0(Unk_7be640_Entry* entry,
                        const u32& kind,
                        u64 size,
                        Unk_239f910_Base* resource) {
    return Unk_c3ee90_Make(Unk_27d94a0, entry, kind, size, resource);
}

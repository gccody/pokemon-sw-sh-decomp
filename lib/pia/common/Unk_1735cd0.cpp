// Scope: common
// The last member of the peers' list (lib/pia/common/Unk_1734ed0.h), and
// session::UpdateSessionSetting's constructor and destructors. The class keeps
// the placeholder name its constructor already has (Unk_245ffb8, after its
// vtable 0x710245ffb8, RTTI N2nn3pia7session20UpdateSessionSettingE). It's
// abstract (slots 2-4 are pure), so its deleting destructor is a trap; its
// slots 5-9 are in lib/nx_middleware/class.
#include "pia/common/Unk_1734ed0.h"

namespace nn {
namespace pia {
namespace common {

// 0x7101735cd0
// The distinct field_18 values of the entries, in list order; returns how many.
// A member of Unk_1734ed0 that its header doesn't declare.
u8 Unk_1735cd0(const Unk_1734ed0* self, u32* values) {
    u8 count = 0;
    for (const Unk_16580b0_node* node = self->m_List.m_Root.next; node != &self->m_List.m_Root;
         node = node->next) {
        u32 value = Unk_1734ed0::ToEntry(const_cast<Unk_16580b0_node*>(node))->data.field_18;
        bool found = false;
        for (u8 i = 0; i < count; i++) {
            if (values[i] == value) {
                found = true;
                break;
            }
        }
        if (!found) {
            values[count] = value;
            count++;
        }
    }
    return count;
}

}  // namespace common
}  // namespace pia
}  // namespace nn

class Unk_245ffb8 {
public:
    Unk_245ffb8();
    virtual ~Unk_245ffb8();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5();
    virtual u32 vf6();
    virtual bool vf7(u32 value);
    virtual void vf8();
    virtual void vf9();

    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_245ffb8, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_245ffb8, 0x10);

// 0x7101735d50
Unk_245ffb8::Unk_245ffb8() : field_8(0) {}

// 0x7101735dd0 (and 0x7101735de0, deleting: a trap, the class is abstract)
Unk_245ffb8::~Unk_245ffb8() {}

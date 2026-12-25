// Scope: common
// The assignment of an optional record of five objects, from a pointer to one
// or null. Placeholder names.
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// Five objects and a number: their assignment is out of line (0x71011bdb10).
struct Unk_11bdb10_Parts {
    Unk_11bdb10_Parts(const Unk_11bdb10_Parts& other)
        : field_0(other.field_0.m_ptr),
          field_8(other.field_8.m_ptr),
          field_10(other.field_10.m_ptr),
          field_18(other.field_18.m_ptr),
          field_20(other.field_20.m_ptr),
          field_28(other.field_28) {}

    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
    u64 field_28;
};
PKMN_SIZE_ASSERT(Unk_11bdb10_Parts, 0x30);
Unk_11bdb10_Parts& Unk_11bdb10(void* self, void* other);

struct Unk_105a420_Optional {
    void Assign(Unk_11bdb10_Parts* const& other) {
        if (m_has) {
            if (other != nullptr) {
                Unk_11bdb10(&m_value, other);
            } else {
                m_value.~Unk_11bdb10_Parts();
                m_has = false;
            }
        } else if (other != nullptr) {
            new (&m_value) Unk_11bdb10_Parts(*other);
            m_has = true;
        }
    }

    bool m_has;
    union {
        Unk_11bdb10_Parts m_value;
    };
};

// 0x710105a420
void Unk_105a420(void* a0, void* a1) {
    static_cast<Unk_105a420_Optional*>(a0)->Assign(*static_cast<Unk_11bdb10_Parts**>(a1));
}

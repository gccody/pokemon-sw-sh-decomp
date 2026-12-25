// Scope: common
// An object of gflnet3's box synchronisation (vtable group 0x7102409048), made
// by gflib3's Create. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// The object's constructor, inline in this TU. 0x710102a330 makes an object's
// handle and holds it in `handle`, the owner being its interface at +0x50.
void Unk_102a330(Unk_239a418_Ref<Unk_239a418_Handle>* handle, Unk_239a498* owner);

inline Unk_239a418::Unk_239a418() {
    Unk_102a330(&m_handle, this);
}

class Unk_2409048_Interface {
public:
    virtual void vf0() = 0;
};

class Unk_2409048 : public Unk_239a418, public Unk_2409048_Interface {
public:
    Unk_2409048() = default;
    ~Unk_2409048() override;
    const Unk_239a418_Type* vf_type() override;
    void vf0() override;

    bool field_68 = false;
};
PKMN_SIZE_ASSERT(Unk_2409048, 0x70);
PKMN_OFFSET_ASSERT(Unk_2409048, field_68, 0x68);

// 0x710102a160
template Unk_2409048* Unk_New::Create<Unk_2409048>(Unk_239a418_Allocator* allocator);

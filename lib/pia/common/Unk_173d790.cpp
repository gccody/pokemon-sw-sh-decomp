// Scope: common
// transport::ProtocolManager: takes in a protocol under an id
// (lib/pia/common/Unk_173d9d0.h). Member names are placeholders
// (lib/pia/README.md).
#include "pia/common/Unk_173d9d0.h"

using nn::pia::transport::Protocol;
using nn::pia::transport::ProtocolManager;

struct Unk_173cfc0;
void Unk_173cfc0_set(Unk_173cfc0*, u64);  // a protocol's id
u32 Unk_173d8c0(u16 type);
extern const u32 Unk_1f452f4;  // no protocol

struct Unk_27fa8b8_Flags {
    u8 _0[0x28];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Flags, field_28, 0x28);
extern Unk_27fa8b8_Flags Unk_27fa8b8;

// What the manager's field_8 is, as this uses it.
class Unk_173d790_Types {
public:
    virtual ~Unk_173d790_Types();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(u8 type);  // whether a protocol of this type may be added
};

// The manager, as the ones that call this know it.
class Unk_24592d8;
struct Unk_173d6d0 {
    u32 Unk_173d790(Unk_24592d8* protocol, u64 id);
};

// Puts a protocol before the first one with a larger id; not when its id is taken.
static inline bool Insert(ProtocolManager::List& list, Protocol* protocol, Unk_173db30_arg1 id) {
    ProtocolManager::List::iterator end = list.end();
    for (ProtocolManager::List::iterator it = list.begin(); it != end; ++it) {
        u32 other = (*it)->vf3().value;
        if (id.value == other) {
            return false;
        }
        if (id.value < other) {
            list.Unk_16580c0(list.ToNode(*it), list.ToNode(protocol));
            return true;
        }
    }
    list.Unk_16580c0(&list.m_Root, list.ToNode(protocol));
    return true;
}

// The protocol's id; Unk_1f452f4 when it can't be added.
// 0x710173d790
u32 Unk_173d6d0::Unk_173d790(Unk_24592d8* object, u64 value) {
    ProtocolManager* self = reinterpret_cast<ProtocolManager*>(this);
    Protocol* protocol = reinterpret_cast<Protocol*>(object);
    Unk_173db30_arg1 id = *reinterpret_cast<Unk_173db30_arg1*>(&value);
    if (!static_cast<Unk_173d790_Types*>(self->field_8)->vf7(id.GetKind())) {
        return Unk_1f452f4;
    }
    Unk_173cfc0_set(reinterpret_cast<Unk_173cfc0*>(protocol), id.value);
    if (!Insert(self->m_List, protocol, id)) {
        return Unk_1f452f4;
    }
    if (!protocol->vf11() && self->field_4c < 0x20) {
        s32 index = self->field_4c++;
        self->field_29[index] = id.GetKind();
    }
    Unk_27fa8b8_Flags* flags = &Unk_27fa8b8;
    u32 old = flags->field_28;
    flags->field_28 = old & ~Unk_173d8c0(id.GetKind());
    return id.value;
}

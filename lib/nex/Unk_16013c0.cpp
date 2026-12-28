// Scope: common
// nn::nex::PRUDPStream (RTTI N2nn3nex11PRUDPStreamE, vtable 0x7102451550): its destructor. Placeholder names.
#include <list>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/RootObject.h>

#include "Unk_15b8d60.h"
#include "socket/Unk_1611690.h"

void Unk_15cdbc0(void* self);
void Unk_15d7e70();
void Unk_1601710(void* self, void* now, bool all);

struct Unk_1611580_Node;
struct Unk_16115c0_Node;
struct Unk_1611600_Node;
struct Unk_1611d40_Node;
struct Unk_1611d80_Node;
void Unk_1610500(u64 self, void* node);
void Unk_1611580(void* self, Unk_1611580_Node* node);
void Unk_16115c0(void* self, Unk_16115c0_Node* node);
void Unk_1611600(void* self, Unk_1611600_Node* node);
void Unk_1611d40(void* self, Unk_1611d40_Node* node);
void Unk_1611d80(void* self, Unk_1611d80_Node* node);

// A std::map or std::set whose nodes `Destroy` deletes.
template <class Node, void (*Destroy)(void*, Node*)>
struct Unk_Tree {
    ~Unk_Tree() { Destroy(this, m_root); }

    Node* m_begin;
    Node* m_root;
    u64 m_size;
};
struct Unk_1610500_Tree {
    ~Unk_1610500_Tree() { Unk_1610500(reinterpret_cast<u64>(this), m_root); }

    void* m_begin;
    void* m_root;
    u64 m_size;
};
PKMN_SIZE_ASSERT(Unk_1610500_Tree, 0x18);

// The base of what handles a stream's packets.
class Unk_2450910 : public nn::nex::RootObject {
public:
    ~Unk_2450910() override { Unk_15d7e70(); }
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();

    u8 _8[0x18];
    bool field_20;
    Unk_1610500_Tree field_28;
};
PKMN_OFFSET_ASSERT(Unk_2450910, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_2450910, 0x40);

struct Unk_16013c0_Object {
    virtual ~Unk_16013c0_Object();
};
struct Unk_15ecc20_Self {
    ~Unk_15ecc20_Self() { delete field_8; }

    void* field_0;
    Unk_16013c0_Object* field_8;
};
PKMN_SIZE_ASSERT(Unk_15ecc20_Self, 0x10);

class Unk_2451550 : public Unk_2450910 {
public:
    ~Unk_2451550() override;

    u64 field_40;
    Unk_Tree<Unk_1611d80_Node, Unk_1611d80> field_48;
    Unk_Tree<Unk_1611d40_Node, Unk_1611d40> field_60;
    bool field_78;
    nn::nex::qVector<void*> field_80;
    Unk_1611690_Map field_98;  // the connections, as numbers
    std::list<void*, nn::nex::MemAllocator<void*>> field_b0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    bool field_e0;
    Unk_15ecc20_Self field_e8;
    u8 _f8[0x10];
    Unk_Tree<Unk_1611600_Node, Unk_1611600> field_108;
    Unk_Tree<Unk_16115c0_Node, Unk_16115c0> field_120;
    nn::nex::qVector<void*> field_138;
    Unk_Tree<Unk_1611580_Node, Unk_1611580> field_150;
    Unk_16013c0_Object* field_168;
    nn::nex::CriticalSection field_170;
    u16 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_2451550, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2451550, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2451550, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2451550, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2451550, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2451550, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2451550, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2451550, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2451550, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2451550, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2451550, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_2451550, field_170, 0x170);
PKMN_SIZE_ASSERT(Unk_2451550, 0x1c0);

// 0x71016013c0 (D2), 0x71016019e0 (D0)
Unk_2451550::~Unk_2451550() {
    Unk_Instance* instance = GetInstance();
    Unk_15cdbc0(instance != nullptr ? instance->m_holder : nullptr);
    if (field_20) {
        vf6();
    }
    field_e0 = true;
    Unk_ScopedCoreLock lock;
    vf17();
    for (Unk_1611690_Map::iterator it = field_98.begin(); it != field_98.end(); ++it) {
        delete reinterpret_cast<Unk_16013c0_Object*>(it->second);
    }
    vf18();
    Unk_15b8d60_Time now = Unk_15b8d60();
    Unk_1601710(this, &now, true);
    delete field_168;
}

// Scope: common
//
// nex::NexProcessHostMigrationJob (RTTI N2nn3pia3nex26NexProcessHostMigrationJobE,
// vtable 0x710245e498, from mesh::ProcessHostMigrationJob): its constructor and its
// destructor. The names are placeholders (lib/pia/README.md).
#include <string.h>

#include "pia/common/Unk_1698930.h"

namespace pead {
struct Heap;
}
void* operator new(size_t size, pead::Heap* heap) noexcept;
pead::Heap* Unk_1652bd0();     // Pia's heap
void Unk_1716390(void* data);  // operator delete
void Unk_15b9390(void* node);  // qMemory's free

// NEX's list (libc++'s std::list with its allocator), as far as it's used here.
struct Unk_15b9390_Links {
    Unk_15b9390_Links* field_0;
    Unk_15b9390_Links* field_8;
};
template <class T>
struct Unk_15b9390_Node : Unk_15b9390_Links {
    T field_10;
};
template <class T>
struct Unk_15b9390_List {
    Unk_15b9390_List() {
        field_0.field_0 = &field_0;
        field_0.field_8 = &field_0;
        field_10 = 0;
    }
    ~Unk_15b9390_List() {
        Unk_RemoveAll();
    }
    void Unk_RemoveAll() {
        if (field_10 != 0) {
            Unk_15b9390_Links* it = field_0.field_8;
            Unk_15b9390_Links* end = &field_0;
            Unk_15b9390_Links* last = end->field_0;
            Unk_15b9390_Links* next = last->field_8;
            Unk_15b9390_Links* previous = it->field_0;
            previous->field_8 = next;
            last->field_8->field_0 = previous;
            field_10 = 0;
            while (it != end) {
                Unk_15b9390_Node<T>* node = static_cast<Unk_15b9390_Node<T>*>(it);
                it = it->field_8;
                T* value = &node->field_10;
                value->~T();
                Unk_15b9390(node);
            }
        }
    }

    Unk_15b9390_Links field_0;
    u64 field_10;
};

namespace nn {
namespace nex {
class RefCountedObject;
// RTTI: N2nn3nex19ProtocolCallContextE
class ProtocolCallContext {
public:
    ProtocolCallContext(RefCountedObject* object);
    virtual ~ProtocolCallContext();

    u8 _8[0xc];
    u32 m_State;  // 1: it runs
    u8 _18[0xa8];
};
PKMN_OFFSET_ASSERT(ProtocolCallContext, m_State, 0x14);
PKMN_SIZE_ASSERT(ProtocolCallContext, 0xc0);
}  // namespace nex
namespace pia {
namespace mesh {
struct ProcessHostMigrationJob {
    ~ProcessHostMigrationJob();
};
}  // namespace mesh
}  // namespace pia
}  // namespace nn

using nn::nex::ProtocolCallContext;

struct Unk_1711220_Item {
    virtual ~Unk_1711220_Item();
};
class Unk_245e498;
// What hears the notifications (vtable 0x710245e548, RTTI
// N12_GLOBAL__N_131NexNotificationEventHandler4PiaE), for the job.
struct Unk_245e548_Base {
    virtual ~Unk_245e548_Base();
};
struct __attribute__((visibility("hidden"))) Unk_245e548 : Unk_245e548_Base {
    Unk_245e548(Unk_245e498* job) : m_Job(job) {}
    ~Unk_245e548() override;

    Unk_245e498* m_Job;
};
PKMN_SIZE_ASSERT(Unk_245e548, 0x10);

void Unk_15c90e0(void* context);  // cancels it
void Unk_16c7ef0(void* self, u64 listener);
extern void* Unk_27fb310;

// mesh::ProcessHostMigrationJob, by its constructor's name.
class Unk_245c118 {
public:
    Unk_245c118();

    virtual void vf0();
    virtual void vf1();

    u8 _8[0x58];
    u32 field_60;
    u8 _64[0xb4];
};
PKMN_OFFSET_ASSERT(Unk_245c118, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_245c118, 0x118);

class Unk_245e498 : public Unk_245c118 {
public:
    Unk_245e498();
    ~Unk_245e498();

    ProtocolCallContext* m_Call;
    Unk_1655080 m_Context;
    u64 field_150;
    u8 _158[0x8];
    u64 field_160;
    u32 field_168;
    Unk_15b9390_List<Unk_1711220_Item>* field_170;
    u8 field_178[0x80];
    u8 _1f8;
    bool field_1f9;
    Unk_245e548* m_Listener;
    u64 field_208;
    u64 field_210;
    u64 field_218;
};
PKMN_OFFSET_ASSERT(Unk_245e498, m_Call, 0x118);
PKMN_OFFSET_ASSERT(Unk_245e498, m_Context, 0x120);
PKMN_OFFSET_ASSERT(Unk_245e498, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_245e498, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_245e498, field_1f9, 0x1f9);
PKMN_OFFSET_ASSERT(Unk_245e498, m_Listener, 0x200);
PKMN_OFFSET_ASSERT(Unk_245e498, field_218, 0x218);

// 0x7101711140
Unk_245e498::Unk_245e498()
    : field_150(0), field_160(0), field_168(60000), field_208(0), field_210(0), field_218(0) {
    m_Call = new (Unk_1652bd0()) ProtocolCallContext(nullptr);
    field_170 = new (Unk_1652bd0()) Unk_15b9390_List<Unk_1711220_Item>();
    memset(field_178, 0, sizeof(field_178));
    field_60 = 15000;
    m_Listener = new (Unk_1652bd0()) Unk_245e548(this);
    field_1f9 = false;
}

// 0x7101711220
Unk_245e498::~Unk_245e498() {
    if (m_Call != nullptr) {
        if (m_Call->m_State == 1) {
            Unk_15c90e0(m_Call);
        }
        if (ProtocolCallContext* call = m_Call) {
            call->~ProtocolCallContext();
            Unk_1716390(call);
        }
        m_Call = nullptr;
    }
    if (field_170 != nullptr) {
        field_170->Unk_RemoveAll();
        if (Unk_15b9390_List<Unk_1711220_Item>* list = field_170) {
            list->~Unk_15b9390_List();
            Unk_1716390(list);
        }
        field_170 = nullptr;
    }
    if (m_Listener != nullptr) {
        Unk_16c7ef0(Unk_27fb310, reinterpret_cast<u64>(m_Listener));
        if (Unk_245e548* listener = m_Listener) {
            listener->~Unk_245e548();
            Unk_1716390(listener);
        }
        m_Listener = nullptr;
    }
    Unk_1655170_update(reinterpret_cast<u64>(&m_Context));
    reinterpret_cast<nn::pia::mesh::ProcessHostMigrationJob*>(this)->~ProcessHostMigrationJob();
}

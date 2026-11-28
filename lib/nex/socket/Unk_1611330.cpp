// Scope: common
// NEX 4.6.8: WakeupSchedulerNotifier's slot (RTTI:
// N2nn3nex23WakeupSchedulerNotifierE), SocketTransport's job (RTTI:
// N2nn3nex15SocketTransport12TransportJobE, derived from N2nn3nex3JobE), the
// destructor of IORequestContext (RTTI: N2nn3nex16IORequestContextE), and the
// destroy functions of libc++ trees (std::map/std::set with NEX's allocator:
// the trees aren't known, so the destroy functions are placeholders over their
// nodes, which free a subtree). The members without a name in the executable
// are placeholders (vf<slot>, field_<offset>).
#include <nn/nex/InstanceTable.h>
#include <nn/nex/SharedPtr.h>

#include "../Unk_15d48b0.h"
#include "Unk_1611330.h"

// 0x71015d06f0: sets the core's +0x1d0 when `arg`, then wakes its scheduler.
void Unk_15d06f0(Unk_Core* core, bool arg);
// 0x71015f3d40: SocketTransport's handling of a job's time.
void Unk_15f3d40(void* transport, u64* time);

namespace nn {
namespace nex {

// N2nn3nex23WakeupSchedulerNotifierE: a class of one virtual function (no
// base, no virtual destructor).
class WakeupSchedulerNotifier {
public:
    virtual void vf0();
};

// 0x7101611330: slot 0, wakes the calling thread's core.
void WakeupSchedulerNotifier::vf0() {
    Unk_Instance* instance = GetInstance();
    Unk_Core* core = nullptr;
    if (instance != nullptr && instance->m_holder != nullptr) {
        core = instance->m_holder->m_core;
    }
    Unk_15d06f0(core, true);
}

// N2nn3nex15SocketTransportE: only the job nested in it here
// (lib/nx_middleware/class has its slots).
class SocketTransport {
public:
    class TransportJob;
};

// N2nn3nex15SocketTransport12TransportJobE: a job of the transport's. Its
// destructor is inline: slot 0 is Job's, and its D0 is emitted with the
// vtable.
class SocketTransport::TransportJob : public Job {
public:
    void vf3() override;

    void* m_transport;
};
PKMN_OFFSET_ASSERT(SocketTransport::TransportJob, m_transport, 0x68);

// 0x7101611440: slot 3, hands the job's time (Job's field_58) to the transport.
void SocketTransport::TransportJob::vf3() {
    void* transport = m_transport;
    u64 time = field_58;
    Unk_15f3d40(transport, &time);
}

// 0x7101611410: TransportJob's D0 (emitted with the vtable).

}  // namespace nex
}  // namespace nn

// What an IORequestContext holds a reference to (a RefCountedObject: its
// count at +0x8, whether it is being deleted at +0xc; the class isn't known).
struct Unk_16114b0_Object {
    virtual ~Unk_16114b0_Object();

    std::atomic<s32> m_count;
    bool m_deleting;
};
PKMN_OFFSET_ASSERT(Unk_16114b0_Object, m_deleting, 0xc);

namespace nn {
namespace nex {

// N2nn3nex16IORequestContextE
class IORequestContext : public RootObject {
public:
    ~IORequestContext() override;

    u64 field_8;
    Unk_16114b0_Object* m_object;
    u64 field_18;
};
PKMN_SIZE_ASSERT(IORequestContext, 0x20);

// 0x71015f9330 (D2), 0x71016114b0 (D0): drops the reference.
IORequestContext::~IORequestContext() {
    Unk_16114b0_Object* object = m_object;
    if (object != nullptr) {
        if (Decrement(object->m_count) == 0 && !object->m_deleting) {
            object->m_deleting = true;
            delete object;
        }
    }
    field_8 = 0;
    m_object = nullptr;
    field_18 = 0;
}

}  // namespace nex
}  // namespace nn

// The nodes of libc++ trees (__tree_node: the links, the colour, then the
// value).
struct Unk_1611470_Node {
    Unk_1611470_Node* m_left;
    Unk_1611470_Node* m_right;
};

// 0x7101611470: a tree of trivially destroyed values.
void Unk_1611470(void* tree, Unk_1611470_Node* node) {
    if (node != nullptr) {
        Unk_1611470(tree, node->m_left);
        Unk_1611470(tree, node->m_right);
        Unk_15b9390(reinterpret_cast<u64>(node));
    }
}

struct Unk_1611580_Node {
    Unk_1611580_Node* m_left;
    Unk_1611580_Node* m_right;
};

// 0x7101611580: the same, for another tree.
void Unk_1611580(void* tree, Unk_1611580_Node* node) {
    if (node != nullptr) {
        Unk_1611580(tree, node->m_left);
        Unk_1611580(tree, node->m_right);
        Unk_15b9390(reinterpret_cast<u64>(node));
    }
}

struct Unk_16115c0_Node {
    Unk_16115c0_Node* m_left;
    Unk_16115c0_Node* m_right;
};

// 0x71016115c0: the same, for another tree.
void Unk_16115c0(void* tree, Unk_16115c0_Node* node) {
    if (node != nullptr) {
        Unk_16115c0(tree, node->m_left);
        Unk_16115c0(tree, node->m_right);
        Unk_15b9390(reinterpret_cast<u64>(node));
    }
}

struct Unk_1611600_Node {
    Unk_1611600_Node* m_left;
    Unk_1611600_Node* m_right;
};

// 0x7101611600: the same, for another tree.
void Unk_1611600(void* tree, Unk_1611600_Node* node) {
    if (node != nullptr) {
        Unk_1611600(tree, node->m_left);
        Unk_1611600(tree, node->m_right);
        Unk_15b9390(reinterpret_cast<u64>(node));
    }
}

struct Unk_1611640_Node {
    Unk_1611640_Node* m_left;
    Unk_1611640_Node* m_right;
    Unk_1611640_Node* m_parent;
    bool m_black;
    nn::nex::InetAddress m_value;
};
PKMN_OFFSET_ASSERT(Unk_1611640_Node, m_value, 0x20);

// 0x7101611640: a tree whose values start with an InetAddress.
void Unk_1611640(void* tree, Unk_1611640_Node* node) {
    if (node != nullptr) {
        Unk_1611640(tree, node->m_left);
        Unk_1611640(tree, node->m_right);
        node->m_value.~InetAddress();
        Unk_15b9390(reinterpret_cast<u64>(node));
    }
}

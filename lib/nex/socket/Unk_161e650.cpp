// Scope: common
// NEX 4.6.8: ConnectionOrientedSocketManager (RTTI:
// N2nn3nex31ConnectionOrientedSocketManagerE): waiting for its connections,
// receiving a message from one, and taking the lost ones out.
#include "ConnectionOrientedSocketManager.h"

#include <algorithm>
#include <tuple>

namespace {
typedef nn::nex::ConnectionOrientedSocketManager Unk_Manager;

// The size of the message at the front of the queue, 0 when it isn't all there.
inline u16 Unk_GetMessageSize(const Unk_BytesPtr& queue) {
    u16 size = 0;
    if (queue && queue->Unk_GetSize() > sizeof(size)) {
        Unk_Peek(queue.operator->(), &size, sizeof(size));
        if (size == 0 || size > Unk_MaxSize) {
            Unk_Empty(queue.operator->());
        } else if (queue->Unk_GetSize() >= size + sizeof(size)) {
            return size;
        }
    }
    return 0;
}
}  // namespace

struct Unk_1619d20_Target;
struct Unk_161be70_Target;
struct Unk_161d050_Target;
struct Unk_161d4f0_Target;
struct Unk_161dba0_Target;
struct Unk_161dba0_InetAddress;

void Unk_161ceb0(void* self, Unk_SocketPtr socket);
void Unk_161ee80(void* self, Unk_SocketPtr socket);
Unk_1623d10_Value Unk_1620800(Unk_Manager* self, const Unk_SocketPtr& socket);
void Unk_1620bc0(void* self);
void Unk_1621180(Unk_Manager* self, const Unk_1623c10_Value& connection, const Unk_1623d10_Value& peer);
void Unk_1621a60(void* self);

// Makes room for one connection.
// 0x7101619e30
void Unk_1619e30(Unk_1619d20_Target* a0) {
    Unk_Manager* self = reinterpret_cast<Unk_Manager*>(a0);
    self->field_80 = nn::nex::SharedPtr<nn::nex::qReservedQueue<Unk_SocketPtr>>(
        new nn::nex::qReservedQueue<Unk_SocketPtr>(1));
    self->field_90 = nn::nex::SharedPtr<nn::nex::qVector<nn::nex::SocketDriver::PollInfo>>(
        new nn::nex::qVector<nn::nex::SocketDriver::PollInfo>());
    self->field_90->reserve(1);
    if (self->field_110) {
        self->field_a0 = nn::nex::SharedPtr<nn::nex::qVector<Unk_SocketPtr>>(
            new nn::nex::qVector<Unk_SocketPtr>());
        self->field_a0->reserve(1);
    } else {
        self->field_a0 = nn::nex::SharedPtr<nn::nex::qVector<Unk_SocketPtr>>();
    }
    {
        Unk_161ceb0_Lock lock(self->field_b8);
        self->field_b1 = true;
    }
    self->field_50.reserve(1);
}

// Adds a connection; one there was to the same address is closed.
// 0x710161aa20
void Unk_161aa20(Unk_1619d20_Target* a0, const nn::nex::InetAddress* address, void* a2) {
    Unk_Manager* self = reinterpret_cast<Unk_Manager*>(a0);
    const Unk_SocketPtr& socket = *static_cast<const Unk_SocketPtr*>(a2);
    Unk_161ceb0_Lock lock(self->field_b8);
    if (self->field_38.size() >= self->field_80->field_38) {
        return;
    }
    auto result = self->field_38.insert(
        std::pair<const nn::nex::InetAddress, Unk_1623c10_Value>(
            *address, Unk_1623c10_Value(socket, self->field_100)));
    if (!result.second) {
        result.first->second.field_8->vf1();
        Unk_161ee80(self, result.first->second.field_8);
        self->field_38[*address] = Unk_1623c10_Value(socket, self->field_100);
    }
    self->field_8[socket] = Unk_1623d10_Value(*address, self->field_100);
    self->field_20[reinterpret_cast<u64>(socket.Unk_Get())] = socket;
}

// Makes room for `capacity` connections.
// 0x710161bf00
void Unk_161bf00(Unk_161be70_Target* a0, u64 capacity) {
    Unk_Manager* self = reinterpret_cast<Unk_Manager*>(a0);
    self->field_80 = nn::nex::SharedPtr<nn::nex::qReservedQueue<Unk_SocketPtr>>(
        new nn::nex::qReservedQueue<Unk_SocketPtr>(capacity));
    self->field_90 = nn::nex::SharedPtr<nn::nex::qVector<nn::nex::SocketDriver::PollInfo>>(
        new nn::nex::qVector<nn::nex::SocketDriver::PollInfo>());
    self->field_90->reserve(capacity);
    if (self->field_110) {
        self->field_a0 = nn::nex::SharedPtr<nn::nex::qVector<Unk_SocketPtr>>(
            new nn::nex::qVector<Unk_SocketPtr>());
        self->field_a0->reserve(capacity);
    } else {
        self->field_a0 = nn::nex::SharedPtr<nn::nex::qVector<Unk_SocketPtr>>();
    }
    {
        Unk_161ceb0_Lock lock(self->field_b8);
        self->field_b1 = true;
    }
    self->field_50.reserve(capacity);
}

// Marks a socket's connection as one to remove, once.
// 0x710161ceb0
void Unk_161ceb0(void* a0, Unk_SocketPtr socket) {
    Unk_Manager* self = static_cast<Unk_Manager*>(a0);
    Unk_161ceb0_Lock lock(self->field_b8);
    if (std::find(self->field_50.begin(), self->field_50.end(), socket) == self->field_50.end()) {
        self->field_50.push_back(socket);
    }
}

// Another user of an address's connection.
// 0x710161d0b0
void Unk_161d0b0(Unk_161d050_Target* a0, void* a1) {
    Unk_Manager* self = reinterpret_cast<Unk_Manager*>(a0);
    const nn::nex::InetAddress& address = *static_cast<const nn::nex::InetAddress*>(a1);
    Unk_161ceb0_Lock lock(self->field_b8);
    Unk_1623c10_Value connection = Unk_GetConnection(self, address);
    if (connection.Unk_IsValid() && connection.field_8->vf10()) {
        connection.field_8->Unk_AddUser();
    }
}

// One user less; closes the connection after the last one.
// 0x710161d550
void Unk_161d550(Unk_161d4f0_Target* a0, void* a1) {
    Unk_Manager* self = reinterpret_cast<Unk_Manager*>(a0);
    const nn::nex::InetAddress& address = *static_cast<const nn::nex::InetAddress*>(a1);
    Unk_161ceb0_Lock lock(self->field_b8);
    Unk_1623c10_Value connection = Unk_GetConnection(self, address);
    if (connection.Unk_IsValid() && connection.field_8->vf10() &&
        connection.field_8->Unk_RemoveUser() <= 0) {
        connection.field_8->vf1();
        Unk_1621180(self, connection, Unk_1620800(self, connection.field_8));
    }
}

// Sends a message to an address: 0, 1 when it can't now, 4 without a connection.
// 0x710161dca0
int Unk_161dca0(Unk_161dba0_Target* a0, void* data, u64 size, Unk_161dba0_InetAddress* a3) {
    Unk_Manager* self = reinterpret_cast<Unk_Manager*>(a0);
    const nn::nex::InetAddress& address = *reinterpret_cast<const nn::nex::InetAddress*>(a3);
    if (size == 0 || size > Unk_MaxSize) {
        return 1;
    }
    Unk_1623c10_Value connection = Unk_GetConnection(self, address);
    if (!connection.Unk_IsValid()) {
        return 4;
    }
    if (!self->field_100) {
        u64 sent = 0;
        return connection.field_8->vf14(data, size, &sent);
    }
    u8 buffer[Unk_MaxSize + 2];
    // What is left of the message before.
    if (connection.field_18->Unk_GetSize() != 0) {
        u64 sent = 0;
        Unk_Peek(connection.field_18.operator->(), buffer, connection.field_18->Unk_GetSize());
        int result = connection.field_8->vf14(buffer, connection.field_18->Unk_GetSize(), &sent);
        if (result != 0) {
            return result;
        }
        Unk_Skip(connection.field_18.operator->(), sent);
        if (connection.field_18->Unk_GetSize() != 0) {
            return 1;
        }
    }
    u16 length = size;
    memcpy(buffer, &length, sizeof(length));
    memcpy(buffer + sizeof(length), data, size);
    u64 total = size + sizeof(length);
    u64 sent = 0;
    connection.field_8->vf14(buffer, total, &sent);
    if (total > sent) {
        Unk_Write(connection.field_18.operator->(), buffer + sent, total - sent);
    }
    return 0;
}

// 0x710161e7e0
Unk_1623c10_Value::Unk_1623c10_Value(Unk_SocketPtr socket, bool queue)
    : field_8(socket), field_28(true) {
    if (queue) {
        field_18 = Unk_BytesPtr(new nn::nex::qReservedQueue<u8>(0xaac));
    }
}

// 0x710161ee80
void Unk_161ee80(void* a0, Unk_SocketPtr socket) {
    Unk_Manager* self = static_cast<Unk_Manager*>(a0);
    Unk_161ceb0(self, socket);
    Unk_161ceb0_Lock lock(self->field_b8);
    Unk_1620bc0(self);
    Unk_1621a60(self);
}

// 0x710161f420
Unk_1623d10_Value::Unk_1623d10_Value(const nn::nex::InetAddress& address, bool queue)
    : field_8(address), field_a8(true) {
    if (queue) {
        field_98 = Unk_BytesPtr(new nn::nex::qReservedQueue<u8>(0xaac));
    }
}

// Waits for the connections, and puts those with something to read into the queue.
// 0x710161f7f0
bool Unk_161f7f0(void* a0, u32 timeout) {
    Unk_Manager* self = static_cast<Unk_Manager*>(a0);
    self->field_80->Unk_Pop(self->field_80->Unk_GetSize());
    if (self->field_110) {
        self->field_a0->clear();
        {
            Unk_161ceb0_Lock lock(self->field_b8);
            if (self->field_8.empty()) {
                return true;
            }
            if (self->field_100) {
                for (const auto& peer : self->field_8) {
                    if (Unk_GetMessageSize(peer.second.field_98) != 0) {
                        self->field_80->Unk_16209c0(peer.first);
                    } else {
                        self->field_a0->push_back(peer.first);
                    }
                }
            } else {
                for (const auto& peer : self->field_8) {
                    self->field_a0->push_back(peer.first);
                }
            }
        }
        if (self->field_a0->empty()) {
            return true;
        }
        if (timeout == 0 && self->field_a0->size() == 1 && self->field_80->Unk_GetSize() == 0) {
            self->field_80->Unk_16209c0((*self->field_a0)[0]);
            self->field_a0->clear();
            return true;
        }
        self->field_90->clear();
        for (auto it = self->field_a0->begin(); it != self->field_a0->end(); ++it) {
            self->field_90->push_back(nn::nex::SocketDriver::PollInfo(it->Unk_Get(), 1));
        }
        if (self->field_108->vf4(&self->field_90->at(0), self->field_90->size(), timeout)) {
            size_t i = 0;
            for (auto it = self->field_90->begin(); it != self->field_90->end(); ++it) {
                if (it->field_c & 1) {
                    self->field_80->Unk_16209c0(self->field_a0->at(i));
                }
                ++i;
            }
        }
    } else if (!self->field_8.empty()) {
        u64 ready[0x400];
        u64 count = self->field_108->vf6(ready, 0x400, timeout);
        for (u64 i = 0; i < count; ++i) {
            auto it = self->field_20.find(ready[i]);
            if (it != self->field_20.end()) {
                self->field_80->Unk_16209c0(it->second);
            }
        }
    }
    return true;
}

// Receives a message from a socket: 0, 1 when there is none, 4 when the connection is lost.
// 0x71016200a0
int Unk_16200a0(void* a0, void* a1, void* a2, u64 size, void* a4, void* a5, u32 flags) {
    Unk_Manager* self = static_cast<Unk_Manager*>(a0);
    const Unk_SocketPtr& socket = *static_cast<const Unk_SocketPtr*>(a1);
    u8* data = static_cast<u8*>(a2);
    u64* received = static_cast<u64*>(a4);
    nn::nex::InetAddress* address = static_cast<nn::nex::InetAddress*>(a5);
    if (size < Unk_MaxSize) {
        return 1;
    }
    Unk_1623d10_Value peer = Unk_1620800(self, socket);
    if (!peer.Unk_IsValid()) {
        return 4;
    }
    if (!self->field_100) {
        int result = socket->vf13(data, size, received, flags);
        if (result != 0) {
            if (result == 4) {
                socket->vf1();
                Unk_161ceb0(self, socket);
                *data = 0;
            }
            return result;
        }
        *address = peer.field_8;
        return 0;
    }
    u8 buffer[Unk_MaxSize + 2];
    u64 count = 0;
    for (bool again = false;; again = true) {
        u16 length = Unk_GetMessageSize(peer.field_98);
        if (length != 0) {
            Unk_Skip(peer.field_98.operator->(), sizeof(length));
            Unk_Peek(peer.field_98.operator->(), data, length);
            *received = length;
            Unk_Skip(peer.field_98.operator->(), length);
            *address = peer.field_8;
            return 0;
        }
        if (again) {
            return 1;
        }
        int result = socket->vf13(buffer, sizeof(buffer), &count, flags);
        if (result == 4) {
            socket->vf1();
            Unk_161ceb0(self, socket);
            *data = 0;
            return 4;
        }
        if (result == 0 && count != 0) {
            Unk_Write(peer.field_98.operator->(), buffer, count);
        }
    }
}

// The connection of a socket.
// 0x7101620800
Unk_1623d10_Value Unk_1620800(Unk_Manager* self, const Unk_SocketPtr& socket) {
    Unk_161ceb0_Lock lock(self->field_b8);
    auto it = self->field_8.find(socket);
    if (it != self->field_8.end()) {
        return it->second;
    }
    return Unk_1623d10_Value();
}

// Takes the lost connections out.
// 0x7101620bc0
void Unk_1620bc0(void* a0) {
    Unk_Manager* self = static_cast<Unk_Manager*>(a0);
    for (auto it = self->field_50.begin(); it != self->field_50.end(); ++it) {
        Unk_1623d10_Value peer = Unk_1620800(self, *it);
        if (peer.Unk_IsValid()) {
            Unk_1621180(self, Unk_GetConnection(self, peer.field_8), peer);
        }
    }
    self->field_50.clear();
}

// Takes a connection out of the maps; what it has received stays in the list.
// 0x7101621180
void Unk_1621180(Unk_Manager* self, const Unk_1623c10_Value& connection, const Unk_1623d10_Value& peer) {
    Unk_1621a60_Entry entry(connection.field_8, peer.field_98, connection.field_18);
    auto found = std::find_if(self->field_68.begin(), self->field_68.end(),
                              [&](const Unk_1621a60_Entry& e) { return e.field_8 == entry.field_8; });
    if (found == self->field_68.end()) {
        self->field_68.push_back(entry);
        self->field_20.erase(reinterpret_cast<u64>(connection.field_8.Unk_Get()));
        self->field_8.erase(connection.field_8);
        self->field_38.erase(peer.field_8);
    }
}

namespace {
// Whether a closed connection's socket is done and nobody else has it.
struct Unk_IsDone {
    bool operator()(const Unk_1621a60_Entry& entry) const {
        return entry.field_8->vf11() && entry.field_8.m_counter != nullptr &&
               entry.field_8.m_counter->m_strong.load(std::memory_order_acquire) == 1;
    }
};
}  // namespace

// Forgets the closed connections that are done with.
// NON_MATCHING: the original compares the end with the entry, not the entry with the end (std::remove_if).
// 0x7101621a60
void Unk_1621a60(void* a0) {
    Unk_Manager* self = static_cast<Unk_Manager*>(a0);
    if (self->field_68.empty()) {
        return;
    }
    auto end = self->field_68.end();
    self->field_68.erase(std::remove_if(self->field_68.begin(), end, Unk_IsDone()), end);
}

// 0x710161e650
template void std::vector<Unk_SocketPtr, nn::nex::MemAllocator<Unk_SocketPtr>>::reserve(size_t);
// 0x7101623f20: push_back's growth.
// 0x71016209c0: the queue's push.
// 0x71016214d0: the list's push_back.
// 0x710161ec10 (Unk_1623c10_Value), 0x71016216d0 (Unk_1621a60_Entry), 0x710161f0a0: destructors.
// 0x7101624600: Unk_1621a60_Entry's move assignment.
// 0x7101624170, 0x7101624330: the maps' erase, by position and by key.

template <class K, class T, class C>
using Unk_TreeOf =
    std::__tree<std::__value_type<K, T>,
                std::__map_value_compare<K, std::__value_type<K, T>, C, true>,
                nn::nex::MemAllocator<std::__value_type<K, T>>>;
typedef Unk_TreeOf<nn::nex::InetAddress, Unk_1623c10_Value, Unk_1624460_Less> Unk_AddressTree;
typedef Unk_TreeOf<Unk_SocketPtr, Unk_1623d10_Value, Unk_SocketLess> Unk_SocketTree;

// 0x71016238f0
template Unk_AddressTree::__node_base_pointer&
Unk_AddressTree::__find_equal<nn::nex::InetAddress>(Unk_AddressTree::__parent_pointer&,
                                                    const nn::nex::InetAddress&);
// 0x7101623a50: a copy of an entry.
template Unk_AddressTree::__node_holder
Unk_AddressTree::__construct_node<const std::pair<const nn::nex::InetAddress, Unk_1623c10_Value>&>(
    const std::pair<const nn::nex::InetAddress, Unk_1623c10_Value>&);
// 0x7101623c10: operator[]'s
template std::pair<Unk_AddressTree::iterator, bool>
Unk_AddressTree::__emplace_unique_key_args<
    nn::nex::InetAddress, const std::piecewise_construct_t&, std::tuple<const nn::nex::InetAddress&>,
    std::tuple<>>(const nn::nex::InetAddress&, const std::piecewise_construct_t&,
                  std::tuple<const nn::nex::InetAddress&>&&, std::tuple<>&&);
// 0x7101624460
template Unk_AddressTree::iterator Unk_AddressTree::find<nn::nex::InetAddress>(
    const nn::nex::InetAddress&);
// 0x7101624520
template Unk_AddressTree::iterator Unk_AddressTree::__lower_bound<nn::nex::InetAddress>(
    const nn::nex::InetAddress&, Unk_AddressTree::__node_pointer, Unk_AddressTree::__iter_pointer);

// 0x7101623d10: operator[]'s
template std::pair<Unk_SocketTree::iterator, bool>
Unk_SocketTree::__emplace_unique_key_args<Unk_SocketPtr, const std::piecewise_construct_t&,
                                          std::tuple<const Unk_SocketPtr&>, std::tuple<>>(
    const Unk_SocketPtr&, const std::piecewise_construct_t&, std::tuple<const Unk_SocketPtr&>&&,
    std::tuple<>&&);

// The counter of the manager's SharedPtr, which deletes it:
// 0x7101622bd0 (D2), 0x7101622be0 (D0), 0x7101622bf0 (vf2)
template class nn::nex::SharedCounter<
    nn::nex::ConnectionOrientedSocketManager, nn::nex::ConnectionOrientedSocketManager,
    nn::nex::SharedPtrDefaultDeleter<nn::nex::ConnectionOrientedSocketManager>>;
// 0x7101622c30: the manager's destructor, with what the maps free their nodes with
// (0x7101623070, 0x71016230c0, 0x7101623230, 0x7101623280).

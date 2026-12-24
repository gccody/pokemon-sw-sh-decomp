// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <typeinfo>

struct Unk_1004840;
namespace google {
namespace protobuf {
struct Arena;
}
}  // namespace google
namespace google {
namespace protobuf {
namespace internal {
template <typename>
struct GenericTypeHandler;
}
}  // namespace protobuf
}  // namespace google
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct PlayerPosition;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
struct net_contents::battle::nbr::protocol_buffers::PlayerPosition {
    PlayerPosition();
};
struct google::protobuf::Arena {
    void* AllocateAligned(const std::type_info*, u64);
    void AddListNode(void*, void (*)(void*));
};
template <>
struct google::protobuf::internal::GenericTypeHandler<
    net_contents::battle::nbr::protocol_buffers::PlayerPosition> {
    void* NewFromPrototype(const net_contents::battle::nbr::protocol_buffers::PlayerPosition*,
                           google::protobuf::Arena*);
};
void Unk_1004840_call(Unk_1004840*);

// 0x71010047d0
void* google::protobuf::internal::GenericTypeHandler<
    net_contents::battle::nbr::protocol_buffers::PlayerPosition>::
    NewFromPrototype(const net_contents::battle::nbr::protocol_buffers::PlayerPosition* a0,
                     google::protobuf::Arena*) {
    if (a0 != nullptr) {
        void* r0 = reinterpret_cast<google::protobuf::Arena*>(
                       const_cast<net_contents::battle::nbr::protocol_buffers::PlayerPosition*>(a0))
                       ->AllocateAligned(nullptr, 0x28);
        net_contents::battle::nbr::protocol_buffers::PlayerPosition* r1 =
            new (r0) net_contents::battle::nbr::protocol_buffers::PlayerPosition();
        reinterpret_cast<google::protobuf::Arena*>(
            const_cast<net_contents::battle::nbr::protocol_buffers::PlayerPosition*>(a0))
            ->AddListNode(r1, reinterpret_cast<void (*)(void*)>(&Unk_1004840_call));
        return r1;
    }
    void* r2 = operator new(0x28);
    new (r2) net_contents::battle::nbr::protocol_buffers::PlayerPosition();
    return r2;
}

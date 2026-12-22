// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <typeinfo>

struct Unk_1148810;
namespace contents {
namespace pokecamp {
namespace pb {
struct KwSyncData_EventData;
}
}  // namespace pokecamp
}  // namespace contents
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
struct contents::pokecamp::pb::KwSyncData_EventData {
    KwSyncData_EventData();
};
struct google::protobuf::Arena {
    contents::pokecamp::pb::KwSyncData_EventData* AllocateAligned(const std::type_info*, u64);
    void AddListNode(void*, void (*)(void*));
};
template <>
struct google::protobuf::internal::GenericTypeHandler<
    contents::pokecamp::pb::KwSyncData_EventData> {
    void* NewFromPrototype(const contents::pokecamp::pb::KwSyncData_EventData*,
                           google::protobuf::Arena*);
};
void Unk_1148810_call(Unk_1148810*);

// 0x71011487a0
void* google::protobuf::internal::GenericTypeHandler<contents::pokecamp::pb::KwSyncData_EventData>::
    NewFromPrototype(const contents::pokecamp::pb::KwSyncData_EventData* a0,
                     google::protobuf::Arena*) {
    if (a0 != nullptr) {
        contents::pokecamp::pb::KwSyncData_EventData* r0 =
            reinterpret_cast<google::protobuf::Arena*>(
                const_cast<contents::pokecamp::pb::KwSyncData_EventData*>(a0))
                ->AllocateAligned(nullptr, 0x38);
        new (r0) contents::pokecamp::pb::KwSyncData_EventData();
        reinterpret_cast<google::protobuf::Arena*>(
            const_cast<contents::pokecamp::pb::KwSyncData_EventData*>(a0))
            ->AddListNode(r0, reinterpret_cast<void (*)(void*)>(&Unk_1148810_call));
        return r0;
    }
    void* r1 = operator new(0x38);
    new (r1) contents::pokecamp::pb::KwSyncData_EventData();
    return r1;
}

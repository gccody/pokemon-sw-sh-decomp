// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <typeinfo>

struct Unk_1147140;
namespace contents {
namespace pokecamp {
namespace pb {
struct KwSyncData_RequestData;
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
struct contents::pokecamp::pb::KwSyncData_RequestData {
    KwSyncData_RequestData();
};
struct google::protobuf::Arena {
    contents::pokecamp::pb::KwSyncData_RequestData* AllocateAligned(const std::type_info*, u64);
    void AddListNode(void*, void (*)(void*));
};
template <>
struct google::protobuf::internal::GenericTypeHandler<
    contents::pokecamp::pb::KwSyncData_RequestData> {
    void* NewFromPrototype(const contents::pokecamp::pb::KwSyncData_RequestData*,
                           google::protobuf::Arena*);
};
void Unk_1147140_call(Unk_1147140*);

// 0x71011470d0
void* google::protobuf::internal::
    GenericTypeHandler<contents::pokecamp::pb::KwSyncData_RequestData>::NewFromPrototype(
        const contents::pokecamp::pb::KwSyncData_RequestData* a0,
        google::protobuf::Arena*) {
    if (a0 != nullptr) {
        contents::pokecamp::pb::KwSyncData_RequestData* r0 =
            reinterpret_cast<google::protobuf::Arena*>(
                const_cast<contents::pokecamp::pb::KwSyncData_RequestData*>(a0))
                ->AllocateAligned(nullptr, 0x20);
        new (r0) contents::pokecamp::pb::KwSyncData_RequestData();
        reinterpret_cast<google::protobuf::Arena*>(
            const_cast<contents::pokecamp::pb::KwSyncData_RequestData*>(a0))
            ->AddListNode(r0, reinterpret_cast<void (*)(void*)>(&Unk_1147140_call));
        return r0;
    }
    void* r1 = operator new(0x20);
    new (r1) contents::pokecamp::pb::KwSyncData_RequestData();
    return r1;
}

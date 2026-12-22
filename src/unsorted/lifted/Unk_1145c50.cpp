// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <typeinfo>

struct Unk_1145cc0;
namespace contents {
namespace pokecamp {
namespace pb {
struct KwSyncData_PlayerInfoData;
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
struct contents::pokecamp::pb::KwSyncData_PlayerInfoData {
    KwSyncData_PlayerInfoData();
};
struct google::protobuf::Arena {
    contents::pokecamp::pb::KwSyncData_PlayerInfoData* AllocateAligned(const std::type_info*, u64);
    void AddListNode(void*, void (*)(void*));
};
template <>
struct google::protobuf::internal::GenericTypeHandler<
    contents::pokecamp::pb::KwSyncData_PlayerInfoData> {
    void* NewFromPrototype(const contents::pokecamp::pb::KwSyncData_PlayerInfoData*,
                           google::protobuf::Arena*);
};
void Unk_1145cc0_call(Unk_1145cc0*);

// 0x7101145c50
void* google::protobuf::internal::
    GenericTypeHandler<contents::pokecamp::pb::KwSyncData_PlayerInfoData>::NewFromPrototype(
        const contents::pokecamp::pb::KwSyncData_PlayerInfoData* a0,
        google::protobuf::Arena*) {
    if (a0 != nullptr) {
        contents::pokecamp::pb::KwSyncData_PlayerInfoData* r0 =
            reinterpret_cast<google::protobuf::Arena*>(
                const_cast<contents::pokecamp::pb::KwSyncData_PlayerInfoData*>(a0))
                ->AllocateAligned(nullptr, 0x30);
        new (r0) contents::pokecamp::pb::KwSyncData_PlayerInfoData();
        reinterpret_cast<google::protobuf::Arena*>(
            const_cast<contents::pokecamp::pb::KwSyncData_PlayerInfoData*>(a0))
            ->AddListNode(r0, reinterpret_cast<void (*)(void*)>(&Unk_1145cc0_call));
        return r0;
    }
    void* r1 = operator new(0x30);
    new (r1) contents::pokecamp::pb::KwSyncData_PlayerInfoData();
    return r1;
}

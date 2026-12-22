// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <typeinfo>

struct Unk_1145bc0;
namespace contents {
namespace pokecamp {
namespace pb {
struct KwSyncData_PokemonStatusData;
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
struct contents::pokecamp::pb::KwSyncData_PokemonStatusData {
    KwSyncData_PokemonStatusData();
};
struct google::protobuf::Arena {
    contents::pokecamp::pb::KwSyncData_PokemonStatusData* AllocateAligned(const std::type_info*,
                                                                          u64);
    void AddListNode(void*, void (*)(void*));
};
template <>
struct google::protobuf::internal::GenericTypeHandler<
    contents::pokecamp::pb::KwSyncData_PokemonStatusData> {
    void* NewFromPrototype(const contents::pokecamp::pb::KwSyncData_PokemonStatusData*,
                           google::protobuf::Arena*);
};
void Unk_1145bc0_call(Unk_1145bc0*);

// 0x7101145b50
void* google::protobuf::internal::
    GenericTypeHandler<contents::pokecamp::pb::KwSyncData_PokemonStatusData>::NewFromPrototype(
        const contents::pokecamp::pb::KwSyncData_PokemonStatusData* a0,
        google::protobuf::Arena*) {
    if (a0 != nullptr) {
        contents::pokecamp::pb::KwSyncData_PokemonStatusData* r0 =
            reinterpret_cast<google::protobuf::Arena*>(
                const_cast<contents::pokecamp::pb::KwSyncData_PokemonStatusData*>(a0))
                ->AllocateAligned(nullptr, 0x30);
        new (r0) contents::pokecamp::pb::KwSyncData_PokemonStatusData();
        reinterpret_cast<google::protobuf::Arena*>(
            const_cast<contents::pokecamp::pb::KwSyncData_PokemonStatusData*>(a0))
            ->AddListNode(r0, reinterpret_cast<void (*)(void*)>(&Unk_1145bc0_call));
        return r0;
    }
    void* r1 = operator new(0x30);
    new (r1) contents::pokecamp::pb::KwSyncData_PokemonStatusData();
    return r1;
}

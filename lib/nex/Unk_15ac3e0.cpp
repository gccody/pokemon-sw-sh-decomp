// Scope: common
//
// The functions of NEX's maps from strings that libc++ doesn't inline: the
// insertions by operator[], the ones of a copy (copy assignment reuses the
// nodes it has) and erase by key.
#include <nn/nex/Unk_StringMap.h>

using nn::nex::String;
typedef Unk_Tree<String, u64> NumberTree;
typedef Unk_Tree<String, String> StringTree;
typedef Unk_Tree<String, Unk_15beca0_Value> ValueTree;

// 0x71015ac3e0
template std::pair<ValueTree::iterator, bool> ValueTree::__emplace_unique_key_args<
    String, const std::piecewise_construct_t&, std::tuple<const String&>, std::tuple<>>(
    const String&, const std::piecewise_construct_t&, std::tuple<const String&>&&, std::tuple<>&&);

// 0x71015ac520
template void ValueTree::__assign_multi(ValueTree::const_iterator, ValueTree::const_iterator);

// 0x71015ac780
template ValueTree::iterator ValueTree::__emplace_multi(
    const std::pair<const String, Unk_15beca0_Value>&);

// 0x7101610b80
template void NumberTree::__assign_multi(NumberTree::const_iterator, NumberTree::const_iterator);

// 0x7101610dd0
template void NumberTree::destroy(NumberTree::__node_pointer);

// 0x7101610e30
template NumberTree::iterator NumberTree::__emplace_multi(const std::pair<const String, u64>&);

// 0x7101610f30
template void StringTree::__assign_multi(StringTree::const_iterator, StringTree::const_iterator);

// 0x7101611190
template void StringTree::destroy(StringTree::__node_pointer);

// 0x7101611200
template StringTree::iterator StringTree::__emplace_multi(const std::pair<const String, String>&);

// 0x7101613190
template size_t StringTree::__erase_unique(const String&);

// 0x71016132b0
template std::pair<StringTree::iterator, bool> StringTree::__emplace_unique_key_args<
    String, const std::piecewise_construct_t&, std::tuple<String&&>, std::tuple<>>(
    const String&, const std::piecewise_construct_t&, std::tuple<String&&>&&, std::tuple<>&&);

// 0x7101613400
template std::pair<StringTree::iterator, bool> StringTree::__emplace_unique_key_args<
    String, const std::piecewise_construct_t&, std::tuple<const String&>, std::tuple<>>(
    const String&, const std::piecewise_construct_t&, std::tuple<const String&>&&, std::tuple<>&&);

// 0x7101613550
template std::pair<NumberTree::iterator, bool> NumberTree::__emplace_unique_key_args<
    String, const std::piecewise_construct_t&, std::tuple<String&&>, std::tuple<>>(
    const String&, const std::piecewise_construct_t&, std::tuple<String&&>&&, std::tuple<>&&);

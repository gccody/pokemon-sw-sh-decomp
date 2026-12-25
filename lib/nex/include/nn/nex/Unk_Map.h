#pragma once
// NEX's maps: libc++'s std::map with NEX's allocator, and its tree.
#include <map>
#include <nn/nex/MemAllocator.h>

template <class K, class T>
using Unk_Map = std::map<K, T, std::less<K>, nn::nex::MemAllocator<std::pair<const K, T>>>;
template <class K, class T>
using Unk_Tree =
    std::__tree<std::__value_type<K, T>,
                std::__map_value_compare<K, std::__value_type<K, T>, std::less<K>, true>,
                nn::nex::MemAllocator<std::__value_type<K, T>>>;

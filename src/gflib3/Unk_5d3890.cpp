// Scope: common
//
// The registry of gflib3's nodes (gflib3/Unk_5d3890.h). Placeholder names:
// rename once the classes are known.
#include "gflib3/Unk_5d3890.h"

#include <algorithm>
#include <vector>

#include "gflib3/Unk_2399708.h"
#include "gflib3/Unk_New.h"

// The node that ends a run (src/gflib3/Unk_5d7670.cpp).
class Unk_2399648 : public Unk_2399708 {
public:
    explicit Unk_2399648(void* registry);  // 0x71005d50e0

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;
};

struct Unk_5d1b50;
void Unk_5d1b50_set(Unk_5d1b50* node);
void Unk_5d0f90(void* thread, const void* name, s32 core, s32 priority);
void Unk_5d6740(void* thread, void* registry);

static const char* const Unk_5d3890_ThreadNames[3] = {"JobThread0", "JobThread1", "JobThread2"};

template <class T>
static Unk_239a418_Ref<T> Unk_5d3890_MakeNode(void* registry) {
    T* node = Unk_New().Create<T>(Unk_27736e0->field_28, registry);
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(node));
    return Unk_239a418_Ref<T>(node);
}

// 0x71005d3890
// 0x71005d3890
Unk_5d3890::Unk_5d3890(const Unk_5d3890_Config& config)
    : field_60(3),
      field_150(config.field_0),
      field_158(3),
      field_15c(0),
      field_160(false),
      field_161(config.field_8) {
    if (field_161) {
        nn::os::SetThreadCoreMask(nn::os::GetCurrentThread(), 0, 1);
        Unk_239a418_Allocator* heap = Unk_27736e0->field_28;
        field_10[0] = Unk_239a4c0_Ref<Unk_23997c8>(
            Unk_New().Create<Unk_23997c8>(heap, reinterpret_cast<u64>(this), heap));
        for (s32 i = 1; i < 3; ++i) {
            Unk_239a418_Allocator* heap = Unk_27736e0->field_28;
            field_10[i] = Unk_239a4c0_Ref<Unk_23997c8>(Unk_New().Create<Unk_23997c8>(
                heap, i, reinterpret_cast<u64>(this), field_150, heap));
            Unk_5d0f90(field_10[i].m_ptr, Unk_5d3890_ThreadNames[i], i, 16);
            field_60.Unk_5d5de0(field_10[i].m_ptr->field_358.m_ptr);
        }
    } else {
        for (s32 i = 0; i < 3; ++i) {
            Unk_239a418_Allocator* heap = Unk_27736e0->field_28;
            field_10[i] = Unk_239a4c0_Ref<Unk_23997c8>(Unk_New().Create<Unk_23997c8>(
                heap, i, reinterpret_cast<u64>(this), field_150, heap));
            Unk_5d0f90(field_10[i].m_ptr, Unk_5d3890_ThreadNames[i], i, 16);
            field_60.Unk_5d5de0(field_10[i].m_ptr->field_358.m_ptr);
        }
    }
    field_0 = Unk_5d3890_MakeNode<Unk_2399590>(this);
    field_0.m_ptr->field_130 |= 0x20;
}

// 0x71005d40d0
// 0x71005d40d0: frees the nodes that go, and those that come to the second list
// while it does.
void Unk_5d3890::Unk_5d40d0() {
    Unk_5d3890_MutexLock lock(field_28);
    field_120.reserve(field_f0.size());
    while (field_f0.begin() != field_f0.end()) {
        for (Unk_2399590* node : field_f0) {
            Unk_239a418_Allocator* allocator = node->field_8;
            u64 memory = node->field_10;
            u64 size = node->field_18;
            u64 alignment = node->field_20;
            node->~Unk_2399590();
            allocator->vf3(memory, size, alignment);
            allocator->vf18();
        }
        field_f0.clear();
        if (!field_120.empty()) {
            field_f0.reserve(field_120.size());
            field_f0.insert(field_f0.begin(), std::make_move_iterator(field_120.begin()),
                            std::make_move_iterator(field_120.end()));
            field_120.clear();
        }
    }
}

// 0x71005d4370
// 0x71005d4370: runs the nodes, and waits for the threads.
void Unk_5d3890::Unk_5d4370(const Unk_5d3890_Run& run) {
    if (field_8.m_ptr == nullptr)
        field_8 = Unk_5d3890_MakeNode<Unk_2399648>(this);
    field_160 = false;
    ++field_15c;
    for (u64 i = 0; i < field_158; ++i)
        SetRun(i, run.field_0, field_15c);
    Unk_5d4530();
    Unk_5d40d0();
    Unk_5d6740(field_10[0].m_ptr, this);
    if (field_161) {
        while (!field_160)
            field_10[0].m_ptr->Unk_5d6a70();
    }
    field_60.Unk_5d5fe0();
    Unk_5d4530();
    Unk_5d40d0();
}

// 0x71005d4530
// 0x71005d4530: links the new nodes between the root and what ends a run, those
// with links to make first.
void Unk_5d3890::Unk_5d4530() {
    field_48.Lock();
    auto rest = std::remove_if(field_c0.begin(), field_c0.end(), [this](Unk_2399590* node) {
        if (node->field_c0.field_0.empty() && node->field_60.field_0.empty() &&
            node->field_f0.field_0.empty() && node->field_90.field_0.empty())
            return false;
        node->Unk_5d2270(field_0.m_ptr, field_8.m_ptr);
        return true;
    });
    std::remove_if(field_c0.begin(), rest, [this](Unk_2399590* node) {
        node->Unk_5d2270(field_0.m_ptr, field_8.m_ptr);
        return true;
    });
    field_c0.clear();
    field_48.Unlock();
}

// 0x71005d4860
// 0x71005d4860
// 0x71005d69c0
// 0x71005d69c0
// NON_MATCHING: the loop's load of the node is used again where it's taken out,
// where the original loads it again.
Unk_2399590* Unk_5d69c0(void* thread, void* arg) {
    return static_cast<Unk_23997c8*>(thread)->Take(*static_cast<Unk_2399590_Arg*>(arg));
}

// 0x71005d2270
// 0x71005d2270
// NON_MATCHING: the original tests the list before `this != root` (and `!= end`).
void Unk_2399590::Unk_5d2270(Unk_2399590* root, Unk_2399590* end) {
    field_148.Lock();
    if (field_c0.field_0.empty() && this != root && field_60.field_0.empty()) {
        Unk_5d1970(root);
        for (Unk_2399590*& child : field_90.field_0) {
            root->field_90.Erase(child);
            child->field_60.Erase(root);
        }
    }
    if (field_f0.field_0.empty() && this != end && field_90.field_0.empty()) {
        Unk_5d20e0(this, end);
        for (Unk_2399590*& parent : field_60.field_0) {
            parent->field_90.Erase(end);
            end->field_60.Erase(parent);
        }
    }
    for (Unk_2399590*& node : field_c0.field_0) {
        Unk_5d1970(node);
        for (Unk_2399590*& child : field_90.field_0) {
            node->field_90.Erase(child);
            child->field_60.Erase(node);
        }
    }
    for (Unk_2399590*& node : field_f0.field_0) {
        Unk_5d20e0(this, node);
        for (Unk_2399590*& parent : field_60.field_0) {
            parent->field_90.Erase(node);
            node->field_60.Erase(parent);
        }
    }
    field_c0.field_0.clear();
    field_f0.field_0.clear();
    field_130 = (field_130 & ~4) | 1;
    field_148.Unlock();
}

// Scope: common
#include <nn/os.h>
#include <types.h>
#include <memory>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_23994d8.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"
struct Unk_2399a88_Mutex {
    ~Unk_2399a88_Mutex() { nn::os::FinalizeMutex(&field_0); }

    nn::os::MutexType field_0;
};
struct Unk_2399a88_Cond {
    ~Unk_2399a88_Cond() { nn::os::FinalizeConditionVariable(&field_0); }

    nn::os::ConditionVariableType field_0;
};
class Unk_2399a88 : public Unk_23994d8 {
public:
    ~Unk_2399a88() override;
    const Unk_239a418_Type* vf5() override;
    void vf8() override;
    void vf9() override;

    std::vector<Unk_23d4470_Callable, Unk_2771620_Allocator<Unk_23d4470_Callable>> field_300;
    Unk_2399a88_Mutex field_330;
    Unk_2399a88_Cond field_350;
};
PKMN_OFFSET_ASSERT(Unk_2399a88, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_2399a88, field_350, 0x350);

// 0x71005d88d0
Unk_2399a88::~Unk_2399a88() {}

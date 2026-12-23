// Scope: common

#include <nn/os.h>
#include <types.h>
#include <vector>
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_2771620.h"
struct Unk_MutexOwner {
    ~Unk_MutexOwner() { nn::os::FinalizeMutex(&m_mutex); }
    nn::os::MutexType m_mutex;
};
struct Unk_239ea00_Part {
    u64 field_0;
    std::vector<Unk_239a418_Ref<Unk_239a418>, Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>
        field_8;
    u32 field_38;
    Unk_23c1a68_Event field_3c;
    u64 field_48;
};
PKMN_SIZE_ASSERT(Unk_239ea00_Part, 0x50);
class Unk_239ea00 : public Unk_23c1a68 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    ~Unk_239ea00() override;
    const Unk_239a418_Type* vf_type() override;
    u64 field_188;
    std::vector<Unk_239a418_Ref<Unk_239a418>, Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>
        field_190;
    Unk_239ea00_Part field_1c0[16];
    Unk_239ea00_Part field_6c0;
    std::vector<Unk_239a418_Ref<Unk_239a418>, Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>
        field_710;
    std::vector<Unk_239a418_Ref<Unk_239a418>, Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>
        field_740;
    u32 field_770;
    Unk_23c1a68_Event field_774;
    u64 field_780;
    Unk_MutexOwner field_788;
};
PKMN_OFFSET_ASSERT(Unk_239ea00, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_239ea00, field_788, 0x788);
// 0x710064b110
Unk_239ea00::~Unk_239ea00() {}

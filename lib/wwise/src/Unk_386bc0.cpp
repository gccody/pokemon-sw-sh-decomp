// Scope: common
// The other way round of Unk_386530: a follower lets go of a node and of the
// ones above it, as long as there are properties none below sets for itself.
// Placeholder names.
#include "Unk_386530.h"

// Whether any of the properties can still be followed in the second chain.
inline bool Unk_386bc0_Left(const u64& wanted, u64 done) {
    return ((~done | 0x3800000100bf) & wanted) != 0;
}

// 0x7100386bc0
void Unk_386bc0(void* a0, void* follower, void* a2, bool whole) {
    Unk_386530_Node* node = static_cast<Unk_386530_Node*>(a0);
    const u64& wanted = *static_cast<const u64*>(a2);
    u64 done = 0;
    Unk_386530_Node* other = node->field_9c_17 ? node : nullptr;
    node = node->field_9c_17 ? nullptr : node;
    while (node != nullptr && (wanted & ~done) != 0) {
        node->field_30.Unfollow(follower);
        node->field_18.Unfollow(follower);
        node->field_40.Unfollow(follower);
        done |= static_cast<u64>(node->field_98) << 17;
        if (whole && other == nullptr)
            other = node->field_80;
        node = node->field_78;
    }
    while (other != nullptr && Unk_386bc0_Left(wanted, done)) {
        other->field_30.Unfollow(follower);
        other->field_18.Unfollow(follower);
        other->field_150.Unfollow(follower);
        other->field_40.Unfollow(follower);
        done |= static_cast<u64>(other->field_98) << 17;
        other = other->field_80;
    }
}

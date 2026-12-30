// Scope: common
// Makes a follower follow a set of properties, on a node and on the ones above
// it: each only for the properties that none below it sets for itself. There
// are two chains of nodes, by field_78 and by field_80. Placeholder names.
#include "Unk_386530.h"

// Whether any of the properties is still to be followed.
inline bool Unk_386530_Left(const u64& wanted, u64 done) {
    return ((~done | 0x120df) & wanted) != 0;
}

// 0x7100386530
void Unk_386530(u64 a0, void* follower, u64 a2, bool whole) {
    Unk_386530_Node* node = reinterpret_cast<Unk_386530_Node*>(a0);
    const u64& wanted = *reinterpret_cast<const u64*>(a2);
    bool stop = false;
    u64 done = 0;
    Unk_386530_Node* other = node->field_9c_17 ? node : nullptr;
    node = node->field_9c_17 ? nullptr : node;
    while (node != nullptr && Unk_386530_Left(wanted, done)) {
        u64 own = static_cast<u64>(node->field_98) << 17;
        if (node->field_78 == nullptr)
            own |= 0x1ff87e3fffe0000;
        u64 all = own | 0x120df;
        u64 mine = wanted & ~done & all;
        node->field_30.Follow(follower, mine);
        Unk_3869d0(&node->field_18, follower, mine);
        node->field_40.Follow(follower, mine);
        done |= own;
        if (whole && other == nullptr) {
            other = node->field_80;
            if (other != nullptr) {
                bool stops = reinterpret_cast<Unk_237ff98*>(other)->Unk_3536a0();
                if (stops)
                    done |= 0x380000000020;
                stop |= stops;
            }
        }
        node = node->field_78;
    }
    if (other == nullptr)
        return;
    while ((wanted & (~done | 0x3800000100bf)) != 0) {
        u64 own = static_cast<u64>(other->field_80 != nullptr ? other->field_98 : 0) << 17;
        u64 all = own | 0x7fbf9ffffd00bf;
        u64 mine = wanted & ~done & all;
        other->field_30.Follow(follower, mine);
        Unk_3869d0(&other->field_18, follower, mine);
        other->field_150.Follow(follower, mine);
        other->field_40.Follow(follower, mine);
        other = other->field_80;
        done |= own;
        if (other == nullptr)
            break;
        if (!stop) {
            stop = reinterpret_cast<Unk_237ff98*>(other)->Unk_3536a0();
            if (stop)
                done |= 0x380000000020;
        }
    }
}

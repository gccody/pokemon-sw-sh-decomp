// Scope: common
// NEX: a station's URLs again, those with bit 1 of their type last; the others
// only if one of the first has an address that the object's own URLs have.
#include <nn/nex/StationURL.h>
#include <nn/nex/String.h>
#include <nn/nex/qList.h>

// 0x71015ea560: a field of the URL as a number, or `other` without it.
u64 Unk_15ea560(void* url, u64 name, u64 other);
// 0x7101618500: an address's host.
u32 Unk_1618500(void* self);
// 0x7101618510: an address as text.
void Unk_1618510(void* self, void* out, u64 size);
// 0x71015bc5d0: whether the two texts are equal.
bool Unk_15bc5d0(const char* a, const char* b);

inline u64 Unk_GetField(const nn::nex::StationURL& url, const char* name) {
    return Unk_15ea560(const_cast<nn::nex::StationURL*>(&url), reinterpret_cast<u64>(name), 0);
}

// The address as text, empty without a host (0x71015e9580).
inline nn::nex::String Unk_GetAddress(nn::nex::StationURL& url) {
    char text[0x80];
    text[0] = '\0';
    url.Parse();
    if (Unk_1618500(url.m_address) != 0) {
        Unk_1618510(url.m_address, text, sizeof(text));
    }
    return nn::nex::String(text);
}

inline bool operator==(const nn::nex::String& a, const nn::nex::String& b) {
    return Unk_15bc5d0(a.m_ptr, b.m_ptr);
}

typedef std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>> Unk_15e9090_URLs;

struct Unk_15e9090_Self {
    u8 _0[0x18];
    Unk_15e9090_URLs field_18;
};
PKMN_OFFSET_ASSERT(Unk_15e9090_Self, field_18, 0x18);

// 0x71015e9090
// NON_MATCHING: the original tests `found` once more after a URL of the other
// kind (that branch isn't threaded), and has other blocks and registers for it.
void Unk_15e9090(Unk_15e9090_Self* self, Unk_15e9090_Self* station) {
    u32 count = 0;
    bool found = false;
    for (auto it = station->field_18.begin(); station->field_18.end() != it; ++it) {
        found = false;
        if ((Unk_GetField(*it, "type") & 2) != 0) {
            for (auto own = self->field_18.begin(); self->field_18.end() != own; ++own) {
                found = Unk_GetAddress(*own) == Unk_GetAddress(*it);
                if (found) {
                    break;
                }
            }
            ++count;
        }
        if (found) {
            break;
        }
    }
    if (count == 0) {
        return;
    }
    Unk_15e9090_URLs urls;
    if (found) {
        for (auto it = station->field_18.begin(); station->field_18.end() != it; ++it) {
            if ((Unk_GetField(*it, "type") & 2) == 0) {
                urls.push_back(*it);
            }
        }
    }
    for (auto it = station->field_18.begin(); station->field_18.end() != it; ++it) {
        if ((Unk_GetField(*it, "type") & 2) != 0) {
            urls.push_back(*it);
        }
    }
    station->field_18 = urls;
}

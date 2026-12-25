// Scope: common
// pead::SafeStringBase<char> (RTTI N4pead14SafeStringBaseIcEE): its virtual members. Their names are placeholders.
#include "pia/common/SafeStringBase.h"

namespace pead {

// 0x7101652930
template void SafeStringBase<char>::vf3() const;

// 0x710171b250
template <>
SafeStringBase<char>& SafeStringBase<char>::vf2(const SafeStringBase<char>& other) {
    m_string = other.m_string;
    return *this;
}

}  // namespace pead

#pragma once

#ifndef NEWA_VERSION
#define NEWA_VERSION "0.0.0"
#endif

#ifndef NEWA_GIT_COMMIT
#define NEWA_GIT_COMMIT "unknown"
#endif

namespace newa::build {

inline constexpr const char* version = NEWA_VERSION;
inline constexpr const char* git_commit = NEWA_GIT_COMMIT;

}  // namespace newa::build

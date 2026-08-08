#pragma once

namespace CustomMod {

class AutoTotem {
private:
    static inline bool enabled = true;
    static inline float healthThreshold = 6.0f; // Batas HP kritis (3 hati)

public:
    static void setEnabled(bool state);
    static bool isEnabled();
    static void onTick(void* player);
    static void swapTotemToOffhand(void* player);
};

} // namespace CustomMod

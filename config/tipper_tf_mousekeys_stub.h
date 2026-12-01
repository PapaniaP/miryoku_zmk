// Copyright 2025
// Stub definitions for Tipper TF (old ZMK fork compatibility)
// Mouse layer and ZMK Studio will not function, but build will succeed

#pragma once

// Define stub mouse behaviors that do nothing
#define U_BTN1 &none
#define U_BTN2 &none
#define U_BTN3 &none

#define U_MS_D &none
#define U_MS_L &none
#define U_MS_R &none
#define U_MS_U &none

#define U_WH_D &none
#define U_WH_L &none
#define U_WH_R &none
#define U_WH_U &none

// Stub for ZMK Studio (not available in old fork)
// No '&' here: layers already write '&studio_unlock', so this becomes '&none'
#define studio_unlock none

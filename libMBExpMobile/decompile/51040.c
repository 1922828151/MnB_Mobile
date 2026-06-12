/*
 * func-name: powf
 * func-address: 0x51040
 * export-type: decompile
 * callers: 0x5bfb0, 0x65324, 0xdcbe8, 0xf8ac0, 0x104f38, 0x111750, 0x11bd94, 0x1555e0, 0x1ab668, 0x1c3d70, 0x1fd624, 0x32ebb0
 * callees: none
 */

// attributes: thunk
float powf(float x, float y)
{
  return __imp_powf(x, y);
}

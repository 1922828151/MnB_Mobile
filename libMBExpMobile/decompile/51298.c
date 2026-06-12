/*
 * func-name: usleep
 * func-address: 0x51298
 * export-type: decompile
 * callers: 0xcaf90, 0xcb44c, 0xcb688, 0xcbb80, 0x1425d8, 0x1426f0, 0x143870, 0x1446b0, 0x14828c, 0x148618, 0x1ceb2c, 0x1eb144, 0x1ebec4, 0x1ec694, 0x20b97c, 0x27a344, 0x27c070
 * callees: none
 */

// attributes: thunk
int usleep(__useconds_t useconds)
{
  return __imp_usleep(useconds);
}

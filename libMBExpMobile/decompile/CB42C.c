/*
 * func-name: _Z20finish_directx_callsv
 * func-address: 0xcb42c
 * export-type: decompile
 * callers: 0x2505ac
 * callees: 0x242c9c
 */

int finish_directx_calls(void)
{
  char v1; // [sp+7h] [bp-9h] BYREF

  v1 = 0;
  return directx_thread_step(&v1);
}

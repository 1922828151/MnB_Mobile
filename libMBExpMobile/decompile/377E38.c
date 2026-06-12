/*
 * func-name: sub_377E38
 * func-address: 0x377e38
 * export-type: decompile
 * callers: 0x377eac, 0x377f94
 * callees: 0x51610, 0x376efc
 */

_DWORD *sub_377E38()
{
  _DWORD *result; // r0

  result = (_DWORD *)pthread_once(&dword_2787A94, (void (*)(void))sub_377DEC);
  if ( !dword_2787A98 )
  {
    result = sub_376EFC(dword_2787AD4, 2);
    dword_2787A98 = (int)dword_2787AD4;
    dword_2787A9C = (int)dword_2787AD4;
  }
  return result;
}

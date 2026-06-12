/*
 * func-name: sub_AFC7C
 * func-address: 0xafc7c
 * export-type: decompile
 * callers: 0xafd84, 0xafeb0, 0xb04ec, 0xb0f2c
 * callees: none
 */

int sub_AFC7C()
{
  int result; // r0
  int *v1; // r2
  int v2; // r3

  if ( dword_134360 )
    return 0;
  v1 = _data_start;
  dword_134360 = (int)(_data_start + 11);
  if ( _data_start[12] )
    return 0;
  v2 = _data_start[11];
  _data_start[14] = -1;
  v1[15] = 0x200000;
  v1[16] = 4;
  if ( !v2 )
  {
    v1[11] = 1482184792;
    dword_13434C = 4;
  }
  result = 0;
  v1[12] = 4096;
  v1[13] = 0x10000;
  return result;
}

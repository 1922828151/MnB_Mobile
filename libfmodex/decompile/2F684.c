/*
 * func-name: sub_2F684
 * func-address: 0x2f684
 * export-type: decompile
 * callers: 0x2a76c, 0x43a6c
 * callees: 0x2f518
 */

_DWORD *sub_2F684()
{
  _DWORD *result; // r0

  result = *(_DWORD **)((char *)&dword_44 + (_DWORD)_data_start);
  if ( result )
  {
    result = (_DWORD *)sub_2F518(result);
    *(int *)((char *)&dword_44 + (_DWORD)_data_start) = 0;
  }
  return result;
}

/*
 * func-name: sub_38D2D0
 * func-address: 0x38d2d0
 * export-type: decompile
 * callers: none
 * callees: 0x38b4c8
 */

_DWORD *__fastcall sub_38D2D0(_DWORD *a1)
{
  _DWORD *result; // r0

  result = (_DWORD *)sub_38B4C8((int)(a1 + 1));
  if ( !result )
    return sub_352EF4(
             (_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12)),
             *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 4);
  return result;
}

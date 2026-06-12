/*
 * func-name: sub_3909F4
 * func-address: 0x3909f4
 * export-type: decompile
 * callers: none
 * callees: 0x38e270
 */

_DWORD *__fastcall sub_3909F4(_DWORD *a1)
{
  _DWORD *result; // r0

  result = (_DWORD *)sub_38E270((int)(a1 + 3));
  if ( !result )
    return sub_353604(
             (_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12)),
             *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 4);
  return result;
}

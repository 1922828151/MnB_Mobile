/*
 * func-name: sub_38F95C
 * func-address: 0x38f95c
 * export-type: decompile
 * callers: none
 * callees: 0x38e270
 */

_DWORD *__fastcall sub_38F95C(_DWORD *a1)
{
  _DWORD *result; // r0

  result = (_DWORD *)sub_38E270((int)(a1 + 2));
  if ( !result )
    return sub_353604(
             (_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12)),
             *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 4);
  return result;
}

/*
 * func-name: sub_340090
 * func-address: 0x340090
 * export-type: decompile
 * callers: 0x340754, 0x3410c0
 * callees: none
 */

int __fastcall sub_340090(_BYTE *a1)
{
  int v1; // r2
  int v2; // r1

  v1 = *(_DWORD *)a1;
  v2 = *(_DWORD *)(*(_DWORD *)a1 + 144);
  if ( !*(_BYTE *)(*(_DWORD *)a1 + 624)
    || v2 <= 399
    || *(_QWORD *)(v1 + 34224) && v2 == 416 && *(_DWORD *)(v1 + 492) == 1 )
  {
    return 0;
  }
  if ( v2 != 407 && v2 != 401 )
    return 1;
  if ( v2 == 401 )
  {
    if ( !a1[408] )
      return 1;
    return *(unsigned __int8 *)(v1 + 34132);
  }
  if ( a1[409] )
    return *(unsigned __int8 *)(v1 + 34132);
  return 1;
}

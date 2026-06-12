/*
 * func-name: sub_20098
 * func-address: 0x20098
 * export-type: decompile
 * callers: 0x20188
 * callees: 0x11c9c, 0x3d368, 0x95d78, 0x96478
 */

int __fastcall sub_20098(_DWORD *a1, int a2)
{
  int result; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r1
  _BYTE dest[116]; // [sp+Ch] [bp-74h] BYREF

  if ( !a2 )
    return 37;
  v4 = a1[7];
  if ( !v4 )
    return 16;
  if ( v4 != a1[8] )
    return sub_96478(v4);
  memcpy(dest, (const void *)(v4 + 108), 0x5Cu);
  result = sub_3D368(a1[5], dest, a1 + 7);
  if ( !result )
  {
    (*(void (__fastcall **)(_DWORD, float, int, int, int))(*(_DWORD *)a1[7] + 80))(
      a1[7],
      (float)*(int *)(a1[5] + 1372),
      -1082130432,
      -1082130432,
      -1);
    v5 = a1[8];
    v6 = a1[7];
    *(_DWORD *)(v6 + 276) |= 2u;
    result = sub_95D78(v5, v6, 0);
    if ( !result )
    {
      v4 = a1[7];
      return sub_96478(v4);
    }
  }
  return result;
}

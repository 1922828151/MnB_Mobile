/*
 * func-name: sub_716DC
 * func-address: 0x716dc
 * export-type: decompile
 * callers: 0x71778
 * callees: 0x12aa0
 */

int __fastcall sub_716DC(int a1)
{
  unsigned __int8 *v1; // r4
  int v2; // r3
  bool v3; // zf

  v1 = *(unsigned __int8 **)(a1 + 372);
  if ( !v1 )
    return 44;
  v2 = *v1 | (v1[1] << 8);
  if ( v2 == 65534 )
  {
    if ( memcmp(v1 + 24, &unk_ED548, 0x10u) && memcmp(v1 + 24, &unk_ED584, 0x10u) )
      return 44;
  }
  else
  {
    v3 = v2 == 3;
    if ( v2 != 3 )
      v3 = v2 == 1;
    if ( !v3 )
      return 44;
  }
  if ( (v1[14] | (v1[15] << 8)) != 8 )
    return 0;
  return 44;
}

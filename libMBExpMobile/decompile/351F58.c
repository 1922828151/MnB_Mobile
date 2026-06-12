/*
 * func-name: sub_351F58
 * func-address: 0x351f58
 * export-type: decompile
 * callers: 0x351fcc, 0x3520ac
 * callees: 0x510e8
 */

int __fastcall sub_351F58(int a1)
{
  int v1; // r3

  if ( a1 == 255 )
    return 0;
  v1 = a1 & 0x70;
  if ( v1 == 32 )
    return Unwind_GetTextRelBase();
  if ( (a1 & 0x70u) <= 0x20 )
  {
    if ( (a1 & 0x70) != 0 && v1 != 16 )
      goto LABEL_11;
    return 0;
  }
  if ( v1 != 64 )
  {
    if ( v1 != 80 )
    {
      if ( v1 == 48 )
        return Unwind_GetDataRelBase();
LABEL_11:
      abort();
    }
    return 0;
  }
  return Unwind_GetRegionStart();
}

/*
 * func-name: sub_22B80
 * func-address: 0x22b80
 * export-type: decompile
 * callers: 0x24e00, 0x3571c, 0x37644, 0x3bb74, 0x9d7d0
 * callees: none
 */

int __fastcall sub_22B80(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3
  int v4; // r3
  bool v5; // zf

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 )
  {
    v4 = *(_DWORD *)(v3 + 28);
    v5 = v4 == 0;
    result = 0;
    if ( v4 )
      v4 = *(_DWORD *)(v4 + 164);
    else
      *a2 = 0;
    if ( !v5 )
      *a2 = v4;
  }
  else
  {
    result = 36;
    *a2 = 0;
  }
  return result;
}

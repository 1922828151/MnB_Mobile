/*
 * func-name: sub_AAC24
 * func-address: 0xaac24
 * export-type: decompile
 * callers: 0x3dbd8
 * callees: none
 */

int __fastcall sub_AAC24(int a1, _DWORD *a2, int a3, int a4)
{
  int v4; // s15

  if ( a2 )
    v4 = *(_DWORD *)(a1 + 36);
  else
    a4 = 37;
  if ( a2 )
  {
    a4 = 0;
    *a2 = v4;
  }
  return a4;
}

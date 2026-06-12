/*
 * func-name: sub_356E4
 * func-address: 0x356e4
 * export-type: decompile
 * callers: 0xa2ddc
 * callees: 0x3bb74
 */

int __fastcall sub_356E4(int a1)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r5

  v3 = (_DWORD *)(a1 + 24);
  v2 = *(_DWORD **)(a1 + 24);
  if ( v2 != (_DWORD *)(a1 + 24) )
  {
    do
    {
      sub_3BB74(*(_DWORD *)(a1 + 16), v2[2]);
      v2 = (_DWORD *)*v2;
    }
    while ( v2 != v3 );
  }
  return 0;
}

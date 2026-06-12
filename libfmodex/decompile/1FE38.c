/*
 * func-name: sub_1FE38
 * func-address: 0x1fe38
 * export-type: decompile
 * callers: none
 * callees: 0xa9238, 0xaa180
 */

int __fastcall sub_1FE38(int a1, int a2)
{
  int v4; // r0
  int v5; // r3
  _DWORD *v6; // r6
  _DWORD *v7; // r3
  int result; // r0
  _DWORD *v9; // r2

  sub_A9238(a2, 0, 64, 396);
  if ( *(_DWORD *)(a1 + 60) )
  {
    v4 = sub_AA180();
    sub_A9238(a2, 0, 2, v4 + 1);
  }
  if ( *(_DWORD *)(a1 + 40) )
  {
    sub_A9238(a2, 0, 64, 100);
    v5 = *(_DWORD *)(a1 + 40);
    v6 = *(_DWORD **)(v5 + 4);
    while ( 1 )
    {
      v9 = (_DWORD *)(v5 + 4);
      if ( !v5 )
        v9 = 0;
      v7 = v6 - 1;
      if ( v9 == v6 )
        break;
      if ( !v6 )
        v7 = 0;
      result = (*(int (__fastcall **)(_DWORD *, int))(*v7 + 4))(v7, a2);
      if ( result )
        return result;
      v6 = (_DWORD *)*v6;
      v5 = *(_DWORD *)(a1 + 40);
    }
  }
  return 0;
}

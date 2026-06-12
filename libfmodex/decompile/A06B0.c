/*
 * func-name: sub_A06B0
 * func-address: 0xa06b0
 * export-type: decompile
 * callers: 0xaade8, 0xab878, 0xac058, 0xae7d4
 * callees: 0x274fc, 0xa9238
 */

int __fastcall sub_A06B0(int a1, int a2)
{
  _BYTE *v2; // r4
  int *v5; // r6
  int *v6; // r7
  int *v7; // t1
  int v8; // r1
  int *v9; // r4
  int v10; // r3
  int result; // r0

  v2 = *(_BYTE **)(a1 + 40);
  if ( v2 )
  {
    if ( a2 )
    {
      if ( !*v2 )
      {
        result = sub_274FC(*(_DWORD *)(a1 + 40), a2);
        if ( result )
          return result;
        *v2 = 1;
      }
    }
    else
    {
      result = sub_274FC(*(_DWORD *)(a1 + 40), 0);
      if ( result )
        return result;
      *v2 = a2;
    }
  }
  v7 = *(int **)(a1 + 80);
  v5 = (int *)(a1 + 80);
  v6 = v7;
  v8 = a2;
  if ( v7 != v5 )
  {
    do
    {
      v9 = (int *)*v6;
      if ( v6[15] )
      {
        v10 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v6[15] + 4))(v6[15], v8);
        if ( v10 )
          return v10;
        if ( v6[19] )
          sub_A9238(a2, v10, 0x20000, *(_DWORD *)(v6[15] + 68) << 13);
      }
      v6 = v9;
      v8 = a2;
    }
    while ( v9 != v5 );
  }
  return 0;
}

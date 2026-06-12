/*
 * func-name: sub_35940
 * func-address: 0x35940
 * export-type: decompile
 * callers: 0x3cd28, 0xa2fb4
 * callees: 0x25bc4
 */

int __fastcall sub_35940(int *a1)
{
  int v1; // r6
  int v3; // r2
  int *v4; // r3
  int *v5; // r3
  _DWORD *v6; // r2
  int *v7; // r4
  _DWORD *v8; // r12
  int v9; // r10
  int v10; // r10
  int *v11; // r2
  int v12; // r1
  int v13; // r3
  _DWORD *i; // r4
  int v15; // r0

  v1 = a1[4];
  v3 = v1;
  v4 = *(int **)(v1 + 22260);
  if ( v4 == a1 )
    return 36;
  if ( v4 )
  {
    v5 = (int *)a1[9];
    if ( v5 != a1 + 9 )
    {
      do
      {
        v6 = (_DWORD *)v5[2];
        v6[46] = 1065353216;
        v7 = (int *)*v5;
        v6[47] = 1065353216;
        v8 = (_DWORD *)v6[10];
        v9 = v6[9];
        v6[11] = 0;
        v6[39] = 0;
        *v8 = v9;
        v10 = v6[9];
        v6[12] = -1;
        v5[2] = 0;
        *(_DWORD *)(v10 + 4) = v8;
        v6[9] = v6 + 9;
        v6[10] = v6 + 9;
        v11 = (int *)v5[1];
        *v11 = *v5;
        v12 = *v5;
        *v5 = (int)v5;
        *(_DWORD *)(v12 + 4) = v11;
        v5[1] = (int)v5;
        v5 = v7;
      }
      while ( v7 != a1 + 9 );
      v3 = v1;
    }
    v13 = a1[6];
    if ( a1 + 6 != (int *)v13 )
    {
      while ( 1 )
      {
        (*(void (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(v13 + 8) + 124))(
          *(_DWORD *)(v13 + 8),
          *(_DWORD *)(v3 + 22260));
        v13 = a1[6];
        if ( (int *)v13 == a1 + 6 )
          break;
        v3 = a1[4];
      }
      v1 = a1[4];
    }
    for ( i = *(_DWORD **)(v1 + 1344); i != (_DWORD *)(v1 + 1344); i = (_DWORD *)*i )
    {
      while ( 1 )
      {
        v15 = i[2];
        if ( !*(_DWORD *)(v15 + 156) )
          break;
        i = (_DWORD *)*i;
        if ( i == (_DWORD *)(v1 + 1344) )
          return sub_358A0(a1);
      }
      sub_25BC4(v15, *(float *)(v15 + 236), 1);
      v1 = a1[4];
    }
  }
  return sub_358A0(a1);
}

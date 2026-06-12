/*
 * func-name: sub_2183C
 * func-address: 0x2183c
 * export-type: decompile
 * callers: 0x269cc, 0x9e454
 * callees: none
 */

int __fastcall sub_2183C(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // r12
  int v6; // r5
  int v7; // r1
  int v8; // r5
  _DWORD *v9; // r7
  int v10; // r6
  int v11; // t1
  int v12; // r0
  int result; // r0
  int v14; // r1
  _DWORD *v15; // r7
  int v16; // r6
  int v17; // t1
  int v18; // r0
  int v19; // r1
  _DWORD *v20; // r7
  int v21; // r6
  int v22; // t1
  int v23; // r0

  v4 = a1[18];
  if ( !v4 )
    return 36;
  switch ( a2 )
  {
    case 0:
      a1[48] = a3;
      return 0;
    case 1:
      v14 = a1[17];
      a1[51] = a3;
      a1[50] = a4;
      if ( v14 > 0 )
      {
        v15 = a1 + 18;
        v16 = 0;
        v6 = (*(int (__fastcall **)(int))(*(_DWORD *)v4 + 80))(v4);
        while ( a1[17] > ++v16 )
        {
          v17 = v15[1];
          ++v15;
          v18 = (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 80))(v17);
          if ( !v6 )
            v6 = v18;
        }
        return v6;
      }
      return 0;
    case 2:
      v19 = a1[17];
      a1[53] = a3;
      a1[52] = a4;
      if ( v19 > 0 )
      {
        v20 = a1 + 18;
        v21 = 0;
        v6 = (*(int (__fastcall **)(int))(*(_DWORD *)v4 + 80))(v4);
        while ( a1[17] > ++v21 )
        {
          v22 = v20[1];
          ++v20;
          v23 = (*(int (__fastcall **)(int))(*(_DWORD *)v22 + 80))(v22);
          if ( !v6 )
            v6 = v23;
        }
        return v6;
      }
      return 0;
  }
  if ( a2 != 3 )
    return 37;
  v7 = a1[17];
  a1[55] = a3;
  a1[54] = a4;
  if ( v7 > 0 )
  {
    v9 = a1 + 18;
    v10 = 0;
    v8 = (*(int (__fastcall **)(int))(*(_DWORD *)v4 + 80))(v4);
    while ( a1[17] > ++v10 )
    {
      v11 = v9[1];
      ++v9;
      v12 = (*(int (__fastcall **)(int))(*(_DWORD *)v11 + 80))(v11);
      if ( !v8 )
        v8 = v12;
    }
  }
  else
  {
    v8 = 0;
  }
  result = v8;
  a1[35] |= 0x200u;
  return result;
}

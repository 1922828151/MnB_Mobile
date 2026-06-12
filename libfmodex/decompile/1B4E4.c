/*
 * func-name: sub_1B4E4
 * func-address: 0x1b4e4
 * export-type: decompile
 * callers: none
 * callees: 0x31964, 0x7af64
 */

int __fastcall sub_1B4E4(_DWORD *a1, int a2, int a3, int a4)
{
  int result; // r0
  int v8; // r0
  int v9; // r3
  float *v10; // r1
  _DWORD *v11; // r0
  int i; // r4
  int v13; // r3
  int v14; // r3
  _DWORD *v15; // r4
  int v16; // r3
  int v17; // [sp+Ch] [bp-84h]
  _BYTE v18[64]; // [sp+14h] [bp-7Ch] BYREF
  _BYTE v19[12]; // [sp+54h] [bp-3Ch] BYREF
  int v20; // [sp+60h] [bp-30h]
  _DWORD v21[11]; // [sp+64h] [bp-2Ch] BYREF

  if ( (int)a1[3] > 0 )
    return 0;
  if ( a4 > 0 )
  {
    v8 = 4 * a4;
    v9 = 0;
    v10 = (float *)(a1[5] + 276);
    do
    {
      *(float *)&v18[v9] = *++v10 * *(float *)(a3 + v9);
      v9 += 4;
    }
    while ( v9 != v8 );
  }
  v17 = sub_7AF64(a1[195], a2, v18, a4);
  if ( v17 )
    return v17;
  v11 = (_DWORD *)a1[2];
  for ( i = 0; i != 4; ++i )
  {
    if ( v11[22 * i + 5704] )
    {
      sub_31964(v11 + 5699, i, *(_DWORD *)(a1[5] + 52), v19, v21);
      if ( v21[0] )
      {
        v13 = *(_DWORD *)(v21[0] + 112);
        if ( (v13 == a1[194] || v13 == a1[98] || v13 == a1[190]) && !v20 )
        {
          result = sub_7AF64(v21[0], a2, v18, a4);
          if ( result )
            return result;
        }
      }
      v11 = (_DWORD *)a1[2];
    }
  }
  if ( !v11[6221] )
  {
LABEL_23:
    v15 = (_DWORD *)v11[6321];
    if ( v15 )
      --v15;
    while ( v15 != v11 + 6320 )
    {
      if ( v15[97] == 1 && v15[5] )
      {
        sub_31964(v15, 0, *(_DWORD *)(a1[5] + 52), v19, v21);
        if ( v21[0] && ((v16 = *(_DWORD *)(v21[0] + 112), v16 == a1[194]) || v16 == a1[98] || v16 == a1[190]) && !v20 )
        {
          result = sub_7AF64(v21[0], a2, v18, a4);
          if ( result )
            return result;
          v11 = (_DWORD *)a1[2];
        }
        else
        {
          v11 = (_DWORD *)a1[2];
        }
      }
      v15 = (_DWORD *)v15[1];
      if ( v15 )
        --v15;
    }
    return v17;
  }
  sub_31964(v11 + 6216, 0, *(_DWORD *)(a1[5] + 52), v19, v21);
  if ( !v21[0] || (v14 = *(_DWORD *)(v21[0] + 112), v14 != a1[194]) && v14 != a1[98] && v14 != a1[190] || v20 )
  {
    v11 = (_DWORD *)a1[2];
    goto LABEL_23;
  }
  result = sub_7AF64(v21[0], a2, v18, a4);
  if ( !result )
  {
    v11 = (_DWORD *)a1[2];
    goto LABEL_23;
  }
  return result;
}

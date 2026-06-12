/*
 * func-name: sub_392470
 * func-address: 0x392470
 * export-type: decompile
 * callers: 0x393054, 0x393504
 * callees: none
 */

int __fastcall sub_392470(_DWORD *a1, int a2)
{
  int v2; // r9
  _BYTE *v3; // r2
  int result; // r0
  unsigned int v5; // r3
  unsigned __int8 v6; // r12
  bool v7; // cc
  unsigned int v8; // r2
  unsigned __int8 v9; // r5
  unsigned int v10; // r3
  unsigned int v11; // r1
  _BYTE *v12; // r12
  unsigned int v13; // r1
  int v14; // r3
  _BOOL4 v15; // r1
  _BOOL4 v16; // r4
  char **v17; // r2
  char *v18; // r1
  int v19; // r3
  int v20; // r12
  char *v21; // r8
  int v22; // r6
  int v23; // r7
  int v24; // r6
  int v25; // r5
  char *v26; // r1
  char *v27; // r5
  int v28; // r4
  int v29; // r2

  v3 = (_BYTE *)a1[3];
  if ( *v3 != 83 )
    return 0;
  a1[3] = v3 + 1;
  v5 = (unsigned __int8)v3[1];
  if ( !v3[1] )
  {
LABEL_19:
    if ( a2 )
      v15 = (a1[2] & 8) == 0;
    else
      v15 = 0;
    if ( v15 )
      v16 = (unsigned __int8)(*(_BYTE *)a1[3] - 67) <= 1u;
    else
      v16 = (a1[2] & 8) != 0;
    v17 = (char **)&unk_3D13C4;
    while ( *(unsigned __int8 *)v17 != v5 )
    {
      v17 += 7;
      if ( v17 == off_3D1488 )
        return 0;
    }
    v18 = v17[5];
    if ( v18 )
    {
      v19 = a1[5];
      v20 = a1[6];
      v21 = v17[6];
      if ( v19 < v20 )
      {
        v23 = a1[4];
        v24 = 12 * v19;
        v25 = v23 + 12 * v19++;
        if ( v25 )
          v2 = 24;
        a1[5] = v19;
        if ( v25 )
        {
          *(_DWORD *)(v23 + v24) = v2;
          v22 = v25;
          *(_DWORD *)(v25 + 4) = v18;
          *(_DWORD *)(v25 + 8) = v21;
        }
        else
        {
          v22 = 0;
        }
      }
      else
      {
        v22 = 0;
      }
      a1[11] = v22;
    }
    else
    {
      v20 = a1[6];
      v19 = a1[5];
    }
    if ( v16 )
      v26 = v17[4];
    else
      v26 = v17[2];
    if ( v16 )
      v27 = v17[3];
    else
      v27 = v17[1];
    a1[12] += v26;
    if ( v20 <= v19 )
      return 0;
    v28 = a1[4];
    v29 = v28 + 12 * v19;
    a1[5] = v19 + 1;
    if ( !v29 )
      return 0;
    *(_DWORD *)(v28 + 12 * v19) = 24;
    result = v28 + 12 * v19;
    *(_DWORD *)(v29 + 4) = v27;
    *(_DWORD *)(v29 + 8) = v26;
    return result;
  }
  a1[3] = v3 + 2;
  v5 = (unsigned __int8)v3[1];
  v6 = v5 - 48;
  v7 = v5 > 0x5F;
  if ( v5 != 95 )
    v7 = (unsigned __int8)(v5 - 48) > 9u;
  if ( v7 )
  {
    if ( (unsigned __int8)(v5 - 65) <= 0x19u )
    {
LABEL_8:
      v8 = 0;
      while ( 1 )
      {
        v9 = v5 - 65;
        v10 = v5 + 36 * v8;
        v11 = v10 - 48;
        if ( v6 > 9u )
        {
          v11 = v10 - 55;
          if ( v9 > 0x19u )
            return 0;
        }
        v7 = v8 > v11;
        v8 = v11;
        if ( v7 )
          return 0;
        v12 = (_BYTE *)a1[3];
        v5 = (unsigned __int8)*v12;
        if ( *v12 )
        {
          a1[3] = v12 + 1;
          v5 = (unsigned __int8)*v12;
          if ( v5 == 95 )
          {
            v13 = v11 + 1;
            goto LABEL_16;
          }
        }
        v6 = v5 - 48;
      }
    }
    goto LABEL_19;
  }
  if ( v5 != 95 )
    goto LABEL_8;
  v13 = 0;
LABEL_16:
  if ( v13 >= a1[8] )
    return 0;
  v14 = a1[7];
  ++a1[10];
  return *(_DWORD *)(v14 + 4 * v13);
}

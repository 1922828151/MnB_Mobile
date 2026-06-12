/*
 * func-name: sub_394A84
 * func-address: 0x394a84
 * export-type: decompile
 * callers: 0x394c18, 0x39508c
 * callees: 0x392904, 0x393504
 */

int __fastcall sub_394A84(_DWORD *a1)
{
  unsigned __int8 *v1; // r3
  unsigned int v2; // r6
  unsigned int v4; // r0
  unsigned int v5; // r4
  int v6; // r0
  int v7; // r3
  int v8; // r1
  int v9; // r0
  int v10; // r12
  int result; // r0
  int v12; // r12
  int v13; // r2
  int v14; // r3
  char *v15; // r4
  char **v16; // r7
  unsigned int v17; // r1
  unsigned int v18; // r1
  bool v19; // zf
  int v20; // r2
  int v21; // r3
  int v22; // r0
  int v23; // r2

  v1 = (unsigned __int8 *)a1[3];
  v2 = *v1;
  if ( *v1 )
  {
    a1[3] = v1 + 1;
    v4 = v1[1];
    v2 = *v1;
    if ( v1[1] )
    {
      a1[3] = v1 + 2;
      v4 = v1[1];
    }
    if ( v2 == 118 )
    {
      v5 = v4 - 48;
      if ( (unsigned __int8)(v4 - 48) <= 9u )
      {
        v6 = sub_392904((int)a1);
        v7 = a1[5];
        v8 = v6;
        if ( v7 < a1[6] )
        {
          v9 = a1[4];
          v10 = v9 + 12 * v7;
          a1[5] = v7 + 1;
          if ( v10 )
          {
            if ( v8 )
            {
              *(_DWORD *)(v9 + 12 * v7) = 50;
              result = v9 + 12 * v7;
              *(_DWORD *)(v10 + 4) = v5;
              *(_DWORD *)(v10 + 8) = v8;
              return result;
            }
          }
        }
        return 0;
      }
    }
    else
    {
      v19 = v4 == 118;
      if ( v4 == 118 )
        v19 = v2 == 99;
      if ( v19 )
      {
        v20 = sub_393504((int)a1);
        return sub_391F94(a1, 51, v20, 0);
      }
    }
  }
  else
  {
    v4 = *v1;
  }
  v12 = 61;
  v13 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v14 = v13 + (v12 - v13) / 2;
      v15 = off_3D1488[4 * v14];
      v16 = &off_3D1488[4 * v14];
      v17 = (unsigned __int8)*v15;
      if ( v2 == v17 )
        break;
      if ( v17 > v2 )
        goto LABEL_13;
LABEL_17:
      v13 = v14 + 1;
      if ( v14 + 1 == v12 )
        return 0;
    }
    v18 = (unsigned __int8)v15[1];
    if ( v4 == v18 )
      break;
    if ( v18 <= v4 )
      goto LABEL_17;
LABEL_13:
    v12 = v13 + (v12 - v13) / 2;
    if ( v13 == v14 )
      return 0;
  }
  v21 = a1[5];
  if ( v21 >= a1[6] )
    return 0;
  v22 = a1[4];
  v23 = v22 + 12 * v21;
  a1[5] = v21 + 1;
  if ( !v23 )
    return 0;
  *(_DWORD *)(v22 + 12 * v21) = 49;
  result = v22 + 12 * v21;
  *(_DWORD *)(v23 + 4) = v16;
  return result;
}

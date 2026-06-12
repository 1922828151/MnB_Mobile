/*
 * func-name: sub_227E4
 * func-address: 0x227e4
 * export-type: decompile
 * callers: 0x24eb4, 0x2bd98, 0x3fea0, 0x5bcb0, 0x9d894
 * callees: none
 */

int __fastcall sub_227E4(_DWORD *a1, _BYTE *a2)
{
  int result; // r0
  _DWORD *v5; // r3
  int v6; // r4
  _DWORD *i; // r6
  _DWORD *v8; // t1
  int v9; // r3
  _DWORD *v10; // r0
  int v11; // r12
  int v12; // r2
  int v13; // r1
  int v14; // r2
  _DWORD *v15; // r1
  int v16; // r12
  int v17; // r2
  int v18; // r12
  int v19; // r3
  char v20; // [sp+7h] [bp-19h] BYREF

  if ( !a2 )
    return 37;
  v5 = (_DWORD *)a1[18];
  *a2 = 0;
  if ( !v5 )
    return 36;
  v6 = v5[10] & 0x80;
  if ( v6 )
    return 0;
  if ( (int)a1[17] <= 0 )
  {
LABEL_15:
    if ( a1[48] )
    {
      v19 = a1[35];
      result = 0;
      *a2 = 1;
      a1[35] = v19 | 0x400;
      return result;
    }
    v9 = a1[7];
    a1[38] = -1;
    if ( v9 )
    {
      v10 = (_DWORD *)a1[6];
      v11 = a1[5];
      v12 = a1[16];
      a1[8] = -1;
      *v10 = v11;
      v13 = a1[5];
      a1[7] = a1;
      a1[5] = v12 + 1344;
      *(_DWORD *)(v13 + 4) = v10;
      a1[6] = a1 + 5;
      a1[6] = *(_DWORD *)(v12 + 1348);
      *(_DWORD *)(v12 + 1348) = a1 + 5;
      *(_DWORD *)a1[6] = a1 + 5;
    }
    if ( a1[11] )
    {
      v14 = *(_DWORD *)(*(_DWORD *)(a1[18] + 28) + 164);
      if ( v14 )
      {
        v15 = (_DWORD *)a1[10];
        v16 = a1[9];
        v17 = *(_DWORD *)(v14 + 280);
        result = 0;
        a1[12] = -1;
        *v15 = v16;
        v18 = a1[9];
        a1[11] = a1;
        a1[9] = v17 + 36;
        *(_DWORD *)(v18 + 4) = v15;
        a1[10] = a1 + 9;
        a1[10] = *(_DWORD *)(v17 + 40);
        *(_DWORD *)(v17 + 40) = a1 + 9;
        *(_DWORD *)a1[10] = a1 + 9;
        return result;
      }
    }
    return 0;
  }
  for ( i = a1 + 18; ; ++i )
  {
    result = (*(int (__fastcall **)(_DWORD *, char *, _DWORD))(*v5 + 144))(v5, &v20, 0);
    ++v6;
    if ( result )
      break;
    if ( v20 )
    {
      *a2 = 1;
      return result;
    }
    if ( a1[17] <= v6 )
    {
      if ( *a2 )
        return result;
      goto LABEL_15;
    }
    v8 = (_DWORD *)i[1];
    v5 = v8;
  }
  return result;
}

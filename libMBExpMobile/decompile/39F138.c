/*
 * func-name: sub_39F138
 * func-address: 0x39f138
 * export-type: decompile
 * callers: 0x37b7f4, 0x383934
 * callees: none
 */

int __fastcall sub_39F138(_DWORD *a1, _DWORD *a2, _BYTE *a3)
{
  int *v4; // r3
  unsigned int v6; // r2
  int v8; // r0
  int v9; // r7
  int v10; // r0
  int v11; // r5
  int *v12; // r3
  int *v13; // r3
  int v14; // r0
  int *v15; // r3
  int result; // r0

  v4 = (int *)a1[2];
  v6 = a1[3];
  *a3 = 1;
  if ( (unsigned int)v4 >= v6 )
    v8 = (*(int (__fastcall **)(_DWORD *))(*a1 + 36))(a1);
  else
    v8 = *v4;
  v9 = 0;
  if ( v8 == -1 )
    return v9;
  while ( 1 )
  {
    while ( 1 )
    {
      v11 = (a1[3] - a1[2]) >> 2;
      if ( v11 <= 1 )
        break;
      v10 = (*(int (__fastcall **)(_DWORD *))(*a2 + 48))(a2);
      v9 += v10;
      a1[2] += 4 * v10;
      if ( v11 > v10 )
        goto LABEL_17;
LABEL_6:
      v8 = (*(int (__fastcall **)(_DWORD *))(*a1 + 36))(a1);
      if ( v8 == -1 )
        return v9;
    }
    v12 = (int *)a2[5];
    if ( (unsigned int)v12 < a2[6] )
    {
      *v12 = v8;
      a2[5] = v12 + 1;
      goto LABEL_10;
    }
    if ( (*(int (__fastcall **)(_DWORD *, int))(*a2 + 52))(a2, v8) == -1 )
      break;
LABEL_10:
    v13 = (int *)a1[2];
    ++v9;
    if ( (unsigned int)v13 >= a1[3] )
    {
      v14 = (*(int (__fastcall **)(_DWORD *))(*a1 + 40))(a1);
    }
    else
    {
      v14 = *v13;
      a1[2] = v13 + 1;
    }
    if ( v14 == -1 )
      return v9;
    v15 = (int *)a1[2];
    if ( (unsigned int)v15 >= a1[3] )
      goto LABEL_6;
    v8 = *v15;
    if ( *v15 == -1 )
      return v9;
  }
LABEL_17:
  result = v9;
  *a3 = 0;
  return result;
}

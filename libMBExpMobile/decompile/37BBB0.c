/*
 * func-name: sub_37BBB0
 * func-address: 0x37bbb0
 * export-type: decompile
 * callers: 0x37bd78
 * callees: 0x353604, 0x3782f4, 0x378308, 0x37b364
 */

int *__fastcall sub_37BBB0(int *a1, int *a2, int a3, int a4)
{
  int v8; // r3
  int v9; // r4
  int *v10; // r3
  int v11; // r0
  int *v12; // r12
  unsigned int v13; // r3
  int *v14; // r12
  unsigned __int8 v16; // [sp+4h] [bp-1Ch] BYREF

  a1[1] = 0;
  sub_37B364(&v16, a1, 1);
  v8 = v16;
  if ( v16 )
  {
    v9 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
    v10 = *(int **)(v9 + 8);
    if ( (unsigned int)v10 >= *(_DWORD *)(v9 + 12) )
      goto LABEL_24;
    v11 = *v10;
    while ( a1[1] + 1 < a3 )
    {
      if ( v11 == -1 )
        goto LABEL_13;
      if ( a4 == v11 )
        goto LABEL_21;
      v12 = *(int **)(v9 + 8);
      v13 = *(_DWORD *)(v9 + 12);
      *a2++ = v11;
      ++a1[1];
      if ( (unsigned int)v12 >= v13 )
      {
        v11 = sub_3782F4(v9);
      }
      else
      {
        v11 = *v12;
        *(_DWORD *)(v9 + 8) = v12 + 1;
      }
      if ( v11 != -1 )
      {
        v14 = *(int **)(v9 + 8);
        if ( (unsigned int)v14 >= *(_DWORD *)(v9 + 12) )
LABEL_24:
          v11 = sub_378308(v9);
        else
          v11 = *v14;
      }
    }
    if ( v11 == -1 )
    {
LABEL_13:
      v8 = 2;
      goto LABEL_14;
    }
LABEL_21:
    v8 = 0;
  }
LABEL_14:
  if ( a3 > 0 )
    *a2 = 0;
  if ( !a1[1] )
  {
    v8 |= 4u;
LABEL_19:
    sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), v8 | *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20));
    return a1;
  }
  if ( v8 )
    goto LABEL_19;
  return a1;
}

/*
 * func-name: sub_37BDCC
 * func-address: 0x37bdcc
 * export-type: decompile
 * callers: 0x37bfa8
 * callees: 0x353604, 0x3782f4, 0x378308, 0x37b364
 */

int *__fastcall sub_37BDCC(int *a1, _DWORD *a2, int a3)
{
  int v6; // r3
  int v8; // r4
  int *v9; // r3
  int *v10; // r3
  int *v11; // r3
  unsigned int v12; // r1
  int v13; // r0
  int i; // r5
  char v15; // [sp+4h] [bp-1Ch] BYREF

  a1[1] = 0;
  sub_37B364(&v15, a1, 1);
  if ( v15 )
  {
    v8 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
    v9 = *(int **)(v8 + 8);
    if ( (unsigned int)v9 < *(_DWORD *)(v8 + 12) )
      goto LABEL_16;
LABEL_20:
    for ( i = sub_378308(v8); i != -1; i = *v9 )
    {
      if ( a3 == i )
        goto LABEL_2;
      v10 = (int *)a2[5];
      if ( (unsigned int)v10 >= a2[6] )
      {
        if ( (*(int (__fastcall **)(_DWORD *, int))(*a2 + 52))(a2, i) == -1 )
          goto LABEL_2;
      }
      else
      {
        *v10 = i;
        a2[5] = v10 + 1;
      }
      v11 = *(int **)(v8 + 8);
      v12 = *(_DWORD *)(v8 + 12);
      ++a1[1];
      if ( (unsigned int)v11 >= v12 )
      {
        v13 = sub_3782F4(v8);
      }
      else
      {
        v13 = *v11;
        *(_DWORD *)(v8 + 8) = v11 + 1;
      }
      if ( v13 == -1 )
        break;
      v9 = *(int **)(v8 + 8);
      if ( (unsigned int)v9 >= *(_DWORD *)(v8 + 12) )
        goto LABEL_20;
LABEL_16:
      ;
    }
    v6 = 2;
    if ( a1[1] )
      goto LABEL_4;
    goto LABEL_3;
  }
LABEL_2:
  v6 = a1[1];
  if ( !v6 )
  {
LABEL_3:
    v6 |= 4u;
LABEL_4:
    sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), v6 | *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20));
  }
  return a1;
}

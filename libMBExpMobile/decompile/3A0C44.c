/*
 * func-name: sub_3A0C44
 * func-address: 0x3a0c44
 * export-type: decompile
 * callers: none
 * callees: 0x352ef4, 0x3785b8, 0x379278
 */

int *__fastcall sub_3A0C44(int *a1, int a2)
{
  _DWORD *v4; // r5
  unsigned __int8 *v5; // r3
  int v6; // r0
  signed int v7; // r3
  int i; // r7
  unsigned int v9; // r0
  int v10; // r2
  unsigned int v11; // r12
  unsigned __int8 *v13; // r12
  char v14; // [sp+4h] [bp-1Ch] BYREF

  if ( a2 == 1 )
    return sub_379278(a1);
  a1[1] = 0;
  sub_3785B8(&v14, a1, 1);
  if ( a2 <= 0 || !v14 )
    return a1;
  v4 = *(_DWORD **)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
  v5 = (unsigned __int8 *)v4[2];
  if ( (unsigned int)v5 >= v4[3] )
    v6 = (*(int (__fastcall **)(_DWORD))(*v4 + 36))(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120));
  else
    v6 = *v5;
  v7 = a1[1];
  for ( i = 0; ; i = 1 )
  {
    while ( 2 )
    {
      if ( a2 > v7 )
      {
        while ( 1 )
        {
          if ( v6 == -1 )
            goto LABEL_16;
          v9 = v4[3];
          v10 = a2 - v7;
          v11 = v4[2];
          if ( a2 - v7 >= (int)(v9 - v11) )
            v10 = v9 - v11;
          if ( v10 <= 1 )
            break;
          v7 += v10;
          v4[2] = v11 + v10;
          a1[1] = v7;
          if ( v9 <= v11 + v10 )
            goto LABEL_29;
          v6 = *(unsigned __int8 *)(v11 + v10);
          if ( a2 <= v7 )
            goto LABEL_15;
        }
        a1[1] = v7 + 1;
        if ( v9 <= v11 )
        {
          v6 = (*(int (__fastcall **)(_DWORD *))(*v4 + 40))(v4);
          if ( v6 == -1 )
            goto LABEL_27;
          v13 = (unsigned __int8 *)v4[2];
          v9 = v4[3];
        }
        else
        {
          v13 = (unsigned __int8 *)(v11 + 1);
          v4[2] = v13;
        }
        if ( (unsigned int)v13 >= v9 )
LABEL_29:
          v6 = (*(int (__fastcall **)(_DWORD *))(*v4 + 36))(v4);
        else
          v6 = *v13;
LABEL_27:
        v7 = a1[1];
        continue;
      }
      break;
    }
LABEL_15:
    if ( a2 != 0x7FFFFFFF || v6 == -1 )
      break;
    a1[1] = 0x80000000;
    v7 = 0x80000000;
  }
LABEL_16:
  if ( i )
    a1[1] = 0x7FFFFFFF;
  if ( v6 == -1 )
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 2);
  return a1;
}

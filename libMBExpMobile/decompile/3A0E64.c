/*
 * func-name: sub_3A0E64
 * func-address: 0x3a0e64
 * export-type: decompile
 * callers: 0x39ea1c
 * callees: 0x353604, 0x37b364, 0x37bff4
 */

int *__fastcall sub_3A0E64(int *a1, int a2)
{
  _DWORD *v4; // r5
  int *v5; // r3
  int v6; // r0
  signed int v7; // r3
  int v8; // r7
  unsigned int v9; // r0
  int v10; // r2
  int *v11; // r12
  int *v12; // r1
  int *v14; // r3
  char v15; // [sp+4h] [bp-1Ch] BYREF

  if ( a2 == 1 )
    return sub_37BFF4(a1);
  a1[1] = 0;
  sub_37B364(&v15, a1, 1);
  if ( a2 > 0 && v15 )
  {
    v4 = *(_DWORD **)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
    v5 = (int *)v4[2];
    if ( (unsigned int)v5 >= v4[3] )
      v6 = (*(int (__fastcall **)(_DWORD))(*v4 + 36))(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124));
    else
      v6 = *v5;
    v7 = a1[1];
    v8 = 0;
LABEL_8:
    while ( a2 <= v7 )
    {
LABEL_15:
      if ( a2 != 0x7FFFFFFF || v6 == -1 )
        goto LABEL_16;
      a1[1] = 0x80000000;
      v7 = 0x80000000;
      v8 = 1;
    }
    while ( v6 != -1 )
    {
      v9 = v4[3];
      v10 = a2 - v7;
      v11 = (int *)v4[2];
      if ( a2 - v7 >= (int)(v9 - (_DWORD)v11) >> 2 )
        v10 = (int)(v9 - (_DWORD)v11) >> 2;
      if ( v10 <= 1 )
      {
        a1[1] = v7 + 1;
        if ( v9 <= (unsigned int)v11 )
        {
          v6 = (*(int (__fastcall **)(_DWORD *))(*v4 + 40))(v4);
        }
        else
        {
          v6 = *v11;
          v4[2] = v11 + 1;
        }
        if ( v6 != -1 )
        {
          v14 = (int *)v4[2];
          if ( (unsigned int)v14 >= v4[3] )
LABEL_30:
            v6 = (*(int (__fastcall **)(_DWORD *))(*v4 + 36))(v4);
          else
            v6 = *v14;
        }
        v7 = a1[1];
        goto LABEL_8;
      }
      v12 = &v11[v10];
      v7 += v10;
      v4[2] = v12;
      a1[1] = v7;
      if ( v9 <= (unsigned int)v12 )
        goto LABEL_30;
      v6 = v11[v10];
      if ( a2 <= v7 )
        goto LABEL_15;
    }
LABEL_16:
    if ( v8 )
      a1[1] = 0x7FFFFFFF;
    if ( v6 == -1 )
      sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 2);
  }
  return a1;
}

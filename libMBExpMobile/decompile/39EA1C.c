/*
 * func-name: sub_39EA1C
 * func-address: 0x39ea1c
 * export-type: decompile
 * callers: none
 * callees: 0x51c94, 0x353604, 0x37b364, 0x391220, 0x391300, 0x39d858, 0x39d86c, 0x3a0e64
 */

int __fastcall sub_39EA1C(int *a1, int a2, wchar_t a3)
{
  _DWORD *v6; // r6
  int *v7; // r3
  int v8; // r0
  signed int v9; // r2
  int i; // r9
  unsigned int v11; // r3
  signed int v12; // r4
  const wchar_t *v13; // r0
  wchar_t *v14; // r0
  int v15; // r1
  bool v16; // zf
  unsigned int v17; // r0
  unsigned int v18; // r3
  int v20; // r3
  unsigned int v21; // r2
  unsigned int v22; // r3
  int v23; // r3
  int *v24; // r3
  char v25; // [sp+4h] [bp-24h] BYREF

  if ( a3 == -1 )
    return sub_3A0E64();
  a1[1] = 0;
  sub_37B364(&v25, a1, 1);
  if ( a2 > 0 && v25 )
  {
    v6 = *(_DWORD **)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
    v7 = (int *)v6[2];
    if ( (unsigned int)v7 >= v6[3] )
      v8 = sub_39D858(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124));
    else
      v8 = *v7;
    v9 = a1[1];
    for ( i = 0; ; i = 1 )
    {
LABEL_8:
      if ( a2 > v9 )
      {
        while ( 1 )
        {
          if ( v8 == -1 || a3 == v8 )
            goto LABEL_25;
          v11 = v6[3];
          v12 = a2 - v9;
          v13 = (const wchar_t *)v6[2];
          if ( a2 - v9 >= (int)(v11 - (_DWORD)v13) >> 2 )
            v12 = (int)(v11 - (_DWORD)v13) >> 2;
          if ( v12 <= 1 )
            break;
          v14 = wmemchr(v13, a3, v12);
          v15 = v6[2];
          v16 = v14 == 0;
          if ( v14 )
            v12 = (signed int)v14 - v15;
          v17 = v6[3];
          if ( !v16 )
            v12 >>= 2;
          v9 = v12 + a1[1];
          v18 = v15 + 4 * v12;
          v6[2] = v18;
          a1[1] = v9;
          if ( v18 >= v17 )
          {
            v8 = (*(int (__fastcall **)(_DWORD *))(*v6 + 36))(v6);
LABEL_38:
            v9 = a1[1];
            goto LABEL_8;
          }
          v8 = *(_DWORD *)(v15 + 4 * v12);
          if ( a2 <= v9 )
            goto LABEL_20;
        }
        a1[1] = v9 + 1;
        if ( v11 <= (unsigned int)v13 )
        {
          v23 = sub_39D86C((int)v6);
        }
        else
        {
          v23 = *v13;
          v6[2] = v13 + 1;
        }
        if ( v23 == -1 )
        {
          v8 = -1;
        }
        else
        {
          v24 = (int *)v6[2];
          if ( (unsigned int)v24 >= v6[3] )
            v8 = sub_39D858((int)v6);
          else
            v8 = *v24;
        }
        goto LABEL_38;
      }
LABEL_20:
      if ( a2 != 0x7FFFFFFF || v8 == -1 || a3 == v8 )
        break;
      a1[1] = 0x80000000;
      v9 = 0x80000000;
    }
LABEL_25:
    if ( i )
      a1[1] = 0x7FFFFFFF;
    if ( v8 == -1 )
    {
      sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 2);
    }
    else if ( a3 == v8 )
    {
      v20 = a1[1];
      v21 = v6[3];
      if ( v20 != 0x7FFFFFFF )
        a1[1] = v20 + 1;
      v22 = v6[2];
      if ( v22 >= v21 )
        sub_39D86C((int)v6);
      else
        v6[2] = v22 + 4;
    }
  }
  return (int)a1;
}

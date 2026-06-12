/*
 * func-name: sub_3586C0
 * func-address: 0x3586c0
 * export-type: decompile
 * callers: 0x358938, 0x35e010
 * callees: 0x35848c
 */

_DWORD *__fastcall sub_3586C0(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        _DWORD *a7,
        int a8,
        int a9,
        char *a10,
        int a11,
        int *a12)
{
  int v12; // r5
  void *v17; // r0
  void *v18; // r11
  char *v19; // r6
  _DWORD *i; // r8
  int *v21; // r2
  int *v22; // r1
  _DWORD *v23; // r0
  int v24; // r3
  bool v25; // zf
  _DWORD *result; // r0
  int v27; // r1
  unsigned int v28; // r2
  int *v29; // r2
  int v30; // r0
  int *v31; // [sp+4h] [bp-3Ch]

  v17 = sub_35848C(a11 + 108);
  if ( a10 == (_BYTE *)&dword_0 + 2 )
    v12 = 10;
  v18 = v17;
  if ( a10 != (_BYTE *)&dword_0 + 2 )
  {
    if ( a10 == &byte_4 )
      v12 = 1000;
    else
      v12 = 1;
  }
  v19 = 0;
  for ( i = 0; ; i = (_DWORD *)((char *)i + 1) )
  {
    if ( a3 )
    {
      if ( a4 == -1 )
      {
        v21 = (int *)a3[2];
        if ( (unsigned int)v21 >= a3[3] )
          a4 = (*(int (__fastcall **)(_DWORD *))(*a3 + 36))(a3);
        else
          a4 = *v21;
        if ( a4 == -1 )
          a3 = 0;
        else
          v21 = 0;
        if ( a4 == -1 )
          v21 = &dword_0 + 1;
      }
      else
      {
        v21 = 0;
      }
    }
    else
    {
      v21 = &dword_0 + 1;
    }
    if ( a5 )
    {
      if ( a6 == -1 )
      {
        v22 = (int *)a5[2];
        if ( (unsigned int)v22 >= a5[3] )
        {
          v31 = v21;
          v30 = (*(int (__fastcall **)(_DWORD *))(*a5 + 36))(a5);
          v21 = v31;
          a6 = v30;
        }
        else
        {
          a6 = *v22;
        }
        if ( a6 == -1 )
          a5 = 0;
        else
          v22 = 0;
        if ( a6 == -1 )
          v22 = &dword_0 + 1;
      }
      else
      {
        v22 = 0;
      }
    }
    else
    {
      v22 = &dword_0 + 1;
    }
    if ( v21 == v22 )
      break;
    if ( i == (_DWORD *)a10 )
      goto LABEL_33;
    if ( a3 )
    {
      if ( a4 == -1 )
      {
        v29 = (int *)a3[2];
        if ( (unsigned int)v29 >= a3[3] )
          v27 = (*(int (__fastcall **)(_DWORD *))(*a3 + 36))(a3);
        else
          v27 = *v29;
        if ( v27 == -1 )
          a3 = 0;
        else
          a4 = v27;
        if ( v27 == -1 )
          a4 = -1;
      }
      else
      {
        v27 = a4;
      }
    }
    else
    {
      v27 = -1;
    }
    v23 = (_DWORD *)((*(int (__fastcall **)(void *, int, int))(*(_DWORD *)v18 + 48))(v18, v27, 42) - 48);
    if ( (unsigned __int8)v23 > 9u )
      goto LABEL_20;
    v19 = (char *)v23 + 10 * (_DWORD)v19;
    if ( v12 * (int)v19 > a9 || a8 >= v12 * (int)v19 + v12 )
      goto LABEL_20;
    v12 /= 10;
    if ( a3 )
    {
      v28 = a3[2];
      if ( v28 >= a3[3] )
        (*(void (__fastcall **)(_DWORD *))(*a3 + 40))(a3);
      else
        a3[2] = v28 + 4;
      a4 = -1;
    }
  }
  v23 = a10;
  if ( i == (_DWORD *)a10 )
  {
LABEL_33:
    *a7 = v19;
    goto LABEL_31;
  }
LABEL_20:
  v24 = (int)a10;
  v25 = i == (int *)((char *)&dword_0 + 2);
  if ( i == (int *)((char *)&dword_0 + 2) )
    v25 = a10 == &byte_4;
  if ( v25 )
    v19 -= 100;
  else
    v22 = a12;
  if ( v25 )
    v23 = a7;
  else
    v24 = *v22;
  if ( v25 )
    *v23 = v19;
  else
    *v22 = v24 | 4;
LABEL_31:
  result = a1;
  *a1 = a3;
  a1[1] = a4;
  return result;
}

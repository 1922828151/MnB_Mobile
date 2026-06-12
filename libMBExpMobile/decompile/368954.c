/*
 * func-name: sub_368954
 * func-address: 0x368954
 * export-type: decompile
 * callers: 0x368c20, 0x36e44c
 * callees: 0x36869c
 */

_DWORD *__fastcall sub_368954(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        int *a7,
        int *a8,
        int a9,
        char *a10,
        int a11,
        int a12)
{
  int v12; // r5
  char *v16; // r0
  char *v18; // r11
  int v19; // r7
  _DWORD *i; // r8
  int v21; // r9
  int v22; // r2
  int *v23; // r1
  _DWORD *result; // r0
  int v25; // r9
  int v26; // r1
  char *v27; // r9
  int v28; // r2
  unsigned int v29; // r2
  unsigned __int8 *v30; // r3
  unsigned __int8 *v31; // r2
  unsigned __int8 *v32; // r2
  int v33; // r0
  bool v34; // zf
  int v35; // r0
  int v36; // r0
  int v37; // [sp+4h] [bp-3Ch]
  int v38; // [sp+4h] [bp-3Ch]
  int v39; // [sp+4h] [bp-3Ch]
  int v40; // [sp+4h] [bp-3Ch]

  v16 = (char *)sub_36869C(a11 + 108);
  if ( a10 == (_BYTE *)&dword_0 + 2 )
    v12 = 10;
  v18 = v16;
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
      if ( a4 != -1 )
        goto LABEL_10;
      v31 = (unsigned __int8 *)a3[2];
      if ( (unsigned int)v31 < a3[3] )
      {
        a4 = *v31;
LABEL_10:
        v21 = 0;
        goto LABEL_11;
      }
      v39 = a6;
      v35 = (*(int (__fastcall **)(_DWORD *))(*a3 + 36))(a3);
      a6 = v39;
      a4 = v35;
      if ( v35 != -1 )
        goto LABEL_10;
      v21 = 1;
      a3 = 0;
    }
    else
    {
      v21 = 1;
    }
LABEL_11:
    if ( a5 )
    {
      if ( a6 != -1 )
        goto LABEL_13;
      v30 = (unsigned __int8 *)a5[2];
      if ( (unsigned int)v30 < a5[3] )
      {
        a6 = *v30;
LABEL_13:
        v22 = 0;
        goto LABEL_14;
      }
      a6 = (*(int (__fastcall **)(_DWORD *))(*a5 + 36))(a5);
      if ( a6 != -1 )
        goto LABEL_13;
      v22 = 1;
      a5 = 0;
    }
    else
    {
      v22 = 1;
    }
LABEL_14:
    if ( v22 == v21 )
      break;
    if ( i == (_DWORD *)a10 )
      goto LABEL_16;
    if ( !a3 )
    {
      v25 = 255;
      v26 = 255;
      goto LABEL_23;
    }
    if ( a4 != -1 )
      goto LABEL_22;
    v32 = (unsigned __int8 *)a3[2];
    if ( (unsigned int)v32 < a3[3] )
    {
      a4 = *v32;
LABEL_22:
      v26 = (unsigned __int8)a4;
      v25 = (unsigned __int8)a4;
      goto LABEL_23;
    }
    v40 = a6;
    v36 = (*(int (__fastcall **)(_DWORD *))(*a3 + 36))(a3);
    a6 = v40;
    a4 = v36;
    if ( v36 != -1 )
      goto LABEL_22;
    v25 = 255;
    a3 = 0;
    v26 = 255;
LABEL_23:
    v27 = &v18[v25];
    v28 = (unsigned __int8)v27[285];
    if ( !v27[285] )
    {
      v37 = a6;
      v33 = (*(int (__fastcall **)(char *, int, int))(*(_DWORD *)v18 + 32))(v18, v26, 42);
      a6 = v37;
      if ( v33 == 42 )
        goto LABEL_40;
      v28 = v33;
      v27[285] = v33;
    }
    v22 = v28 - 48;
    v23 = (int *)(unsigned __int8)v22;
    if ( (unsigned __int8)v22 > 9u )
      goto LABEL_40;
    v19 = v22 + 10 * v19;
    v22 = v12 * v19;
    if ( v12 * v19 > a9 )
      goto LABEL_40;
    v23 = a8;
    v22 += v12;
    if ( (int)a8 >= v22 )
      goto LABEL_40;
    v12 /= 10;
    if ( a3 )
    {
      v29 = a3[2];
      if ( v29 >= a3[3] )
      {
        v38 = a6;
        (*(void (__fastcall **)(_DWORD *))(*a3 + 40))(a3);
        a6 = v38;
      }
      else
      {
        a3[2] = v29 + 1;
      }
      a4 = -1;
    }
  }
  v23 = (int *)a10;
  if ( i == (_DWORD *)a10 )
  {
LABEL_16:
    *a7 = v19;
    goto LABEL_17;
  }
LABEL_40:
  v34 = i == (int *)((char *)&dword_0 + 2);
  if ( i == (int *)((char *)&dword_0 + 2) )
    v34 = a10 == &byte_4;
  if ( v34 )
    v19 -= 100;
  else
    v22 = a12;
  if ( v34 )
    v23 = a7;
  else
    a6 = *(_DWORD *)v22;
  if ( v34 )
    *v23 = v19;
  else
    *(_DWORD *)v22 = a6 | 4;
LABEL_17:
  result = a1;
  *a1 = a3;
  a1[1] = a4;
  return result;
}

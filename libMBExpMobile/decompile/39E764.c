/*
 * func-name: sub_39E764
 * func-address: 0x39e764
 * export-type: decompile
 * callers: 0x37b23c
 * callees: 0x510c4, 0x51c94, 0x351aa0, 0x353604, 0x37b364, 0x391220, 0x391300, 0x3914fc, 0x39d858, 0x39d86c
 */

int *__fastcall sub_39E764(int *a1, wchar_t *a2, int a3, wchar_t a4)
{
  int v8; // r3
  _DWORD *v9; // r5
  int *v10; // r3
  int v11; // r12
  int v12; // r4
  int v13; // r3
  unsigned int v14; // r3
  const wchar_t *v15; // r0
  signed int v16; // r4
  wchar_t *v17; // r0
  const wchar_t *v18; // r1
  int v19; // r1
  unsigned int v20; // r3
  int v21; // r0
  bool v22; // cf
  int v23; // r3
  unsigned int v25; // r2
  unsigned int v26; // r1
  int v27; // r0
  unsigned __int8 v28; // [sp+4h] [bp-24h] BYREF

  a1[1] = 0;
  sub_37B364(&v28, a1, 1);
  v8 = v28;
  if ( !v28 )
    goto LABEL_18;
  v9 = *(_DWORD **)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
  v10 = (int *)v9[2];
  if ( (unsigned int)v10 >= v9[3] )
  {
    v27 = sub_39D858(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124));
LABEL_34:
    v11 = v27;
  }
  else
  {
LABEL_3:
    v11 = *v10;
  }
LABEL_4:
  v12 = a1[1];
  v13 = v12 + 1;
  if ( v12 + 1 < a3 )
  {
    while ( v11 != -1 )
    {
      if ( a4 == v11 )
        goto LABEL_24;
      v14 = v9[3];
      v15 = (const wchar_t *)v9[2];
      v16 = a3 - v12 - 1;
      if ( v16 >= (int)(v14 - (_DWORD)v15) >> 2 )
        v16 = (int)(v14 - (_DWORD)v15) >> 2;
      if ( v16 <= 1 )
      {
        *a2++ = v11;
        ++a1[1];
        if ( v14 > (unsigned int)v15 )
        {
          v11 = *v15;
          v9[2] = v15 + 1;
        }
        else
        {
          v11 = sub_39D86C((int)v9);
        }
        if ( v11 == -1 )
          goto LABEL_4;
        v10 = (int *)v9[2];
        if ( (unsigned int)v10 < v9[3] )
          goto LABEL_3;
        v27 = sub_39D858((int)v9);
        goto LABEL_34;
      }
      v17 = wmemchr(v15, a4, v16);
      v18 = (const wchar_t *)v9[2];
      if ( v17 )
        v16 = v17 - v18;
      wmemcpy(a2, v18, v16);
      v19 = v9[2];
      v20 = v19 + 4 * v16;
      v21 = a1[1];
      v22 = v20 >= v9[3];
      v9[2] = v20;
      a2 += v16;
      v23 = v16 + v21;
      a1[1] = v16 + v21;
      if ( v22 )
      {
        v27 = (*(int (__fastcall **)(_DWORD *))(*v9 + 36))(v9);
        goto LABEL_34;
      }
      v11 = *(_DWORD *)(v19 + 4 * v16);
      v12 = v16 + v21;
      v13 = v23 + 1;
      if ( v13 >= a3 )
        goto LABEL_14;
    }
    goto LABEL_35;
  }
LABEL_14:
  if ( v11 == -1 )
  {
LABEL_35:
    v8 = 2;
    goto LABEL_18;
  }
  if ( a4 == v11 )
  {
LABEL_24:
    v25 = v9[2];
    v26 = v9[3];
    a1[1] = v13;
    if ( v25 >= v26 )
      sub_39D86C((int)v9);
    else
      v9[2] = v25 + 4;
    v8 = 0;
  }
  else
  {
    v8 = 4;
  }
LABEL_18:
  if ( a3 > 0 )
    *a2 = 0;
  if ( !a1[1] )
  {
    v8 |= 4u;
LABEL_23:
    sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), v8 | *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20));
    return a1;
  }
  if ( v8 )
    goto LABEL_23;
  return a1;
}

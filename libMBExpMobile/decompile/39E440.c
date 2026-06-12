/*
 * func-name: sub_39E440
 * func-address: 0x39e440
 * export-type: decompile
 * callers: 0x39b738
 * callees: 0x518bc, 0x351aa0, 0x352ef4, 0x3785b8, 0x387464, 0x387fac, 0x3881ec, 0x391220, 0x391300, 0x3914fc, 0x39d830, 0x39d844
 */

int *__fastcall sub_39E440(int *a1, int **a2, int a3)
{
  int v6; // r3
  _DWORD *v8; // r4
  unsigned __int8 *v9; // r11
  unsigned int v10; // r3
  int v11; // r0
  int v12; // r5
  unsigned int v13; // r5
  signed int v14; // r9
  _BYTE *v15; // r0
  int v16; // r2
  unsigned int v17; // r3
  int v18; // r3
  int *v19; // r3
  char v20; // r11
  int v21; // r2
  int v22; // r9
  int *v23; // r3
  unsigned int v24; // r2
  unsigned int v25; // r3
  unsigned __int8 *v26; // r2
  char v27; // [sp+4h] [bp-2Ch] BYREF

  sub_3785B8(&v27, a1, 1);
  if ( !v27 )
    goto LABEL_2;
  sub_387464(a2, 0, *(*a2 - 3), 0);
  v8 = *(_DWORD **)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
  v9 = (unsigned __int8 *)v8[2];
  v10 = v8[3];
  if ( (unsigned int)v9 >= v10 )
  {
    v11 = sub_39D830(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120));
    if ( v11 == -1 )
    {
LABEL_46:
      v18 = 2;
      goto LABEL_31;
    }
    v9 = (unsigned __int8 *)v8[2];
    v10 = v8[3];
  }
  else
  {
    v11 = *v9;
  }
  if ( a3 == v11 )
  {
    v12 = 1;
LABEL_27:
    if ( (unsigned int)v9 >= v10 )
      sub_39D844((int)v8);
    else
      v8[2] = v9 + 1;
    if ( v12 )
      return a1;
    v18 = 0;
LABEL_31:
    v6 = v18 | 4;
    goto LABEL_3;
  }
  v13 = 0;
  while ( 1 )
  {
    v14 = v10 - (_DWORD)v9;
    if ( (int)(v10 - (_DWORD)v9) >= (int)(1073741820 - v13) )
      v14 = 1073741820 - v13;
    if ( v14 <= 1 )
    {
      v19 = *a2;
      v20 = v11;
      v21 = *(*a2 - 3);
      v22 = v21 + 1;
      if ( v21 + 1 > (unsigned int)*(*a2 - 2) || *(v19 - 1) > 0 )
      {
        sub_387FAC((int *)a2, v21 + 1);
        v19 = *a2;
        v21 = *(*a2 - 3);
      }
      ++v13;
      *((_BYTE *)v19 + v21) = v20;
      v23 = *a2;
      if ( *a2 - 3 != &dword_2788890 )
      {
        *(v23 - 3) = v22;
        *(v23 - 1) = 0;
        *((_BYTE *)v23 + v22) = 0;
      }
      v24 = v8[2];
      v25 = v8[3];
      if ( v24 >= v25 )
      {
        v11 = sub_39D844((int)v8);
        if ( v11 == -1 )
          goto LABEL_19;
        v26 = (unsigned __int8 *)v8[2];
        v25 = v8[3];
      }
      else
      {
        v26 = (unsigned __int8 *)(v24 + 1);
        v8[2] = v26;
      }
      v11 = (unsigned int)v26 >= v25 ? sub_39D830((int)v8) : *v26;
    }
    else
    {
      v15 = memchr(v9, a3, v14);
      if ( v15 )
        v14 = v15 - v9;
      sub_3881EC((int *)a2, (unsigned int)v9, v14);
      v16 = v8[2];
      v13 += v14;
      v17 = v8[3];
      v8[2] = v16 + v14;
      v11 = v16 + v14 >= v17 ? (*(int (__fastcall **)(_DWORD *))(*v8 + 36))(v8) : *(unsigned __int8 *)(v16 + v14);
    }
LABEL_19:
    if ( v13 > 0x3FFFFFFB )
      break;
    if ( v11 == -1 )
    {
      if ( !v13 )
        goto LABEL_46;
      goto LABEL_22;
    }
    if ( a3 == v11 )
    {
      v9 = (unsigned __int8 *)v8[2];
      v12 = v13 + 1;
      v10 = v8[3];
      goto LABEL_27;
    }
    v9 = (unsigned __int8 *)v8[2];
    v10 = v8[3];
  }
  if ( v11 == -1 )
  {
LABEL_22:
    v6 = 2;
    goto LABEL_3;
  }
  if ( a3 == v11 )
  {
    v9 = (unsigned __int8 *)v8[2];
    v12 = v13 + 1;
    v10 = v8[3];
    goto LABEL_27;
  }
LABEL_2:
  v6 = 4;
LABEL_3:
  sub_352EF4((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), v6 | *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20));
  return a1;
}

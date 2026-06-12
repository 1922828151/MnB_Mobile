/*
 * func-name: sub_39E0B0
 * func-address: 0x39e0b0
 * export-type: decompile
 * callers: none
 * callees: 0x351aa0, 0x352ef4, 0x36869c, 0x375d00, 0x37646c, 0x3785b8, 0x387464, 0x387fac, 0x3881ec, 0x391220, 0x391300, 0x3914fc, 0x39d830, 0x39d844
 */

int *__fastcall sub_39E0B0(int *a1, int **a2)
{
  int v4; // r2
  int v5; // r3
  char *v7; // r3
  int v8; // r8
  _DWORD *v9; // r9
  int v10; // r5
  _BYTE *v11; // r3
  int v12; // r0
  int v13; // r12
  char v14; // r7
  unsigned int v15; // r6
  unsigned int v16; // r1
  int v17; // r0
  unsigned int v18; // r0
  unsigned __int8 *v19; // r7
  unsigned __int8 *v20; // r3
  size_t v21; // r7
  int v22; // r3
  unsigned int v23; // r1
  int v24; // r0
  int *v25; // r3
  int v26; // r2
  int v27; // r11
  int *v28; // r3
  unsigned int v29; // r3
  unsigned int v30; // r2
  unsigned __int8 *v31; // r3
  char v32[4]; // [sp+8h] [bp-30h] BYREF
  unsigned int *v33[11]; // [sp+Ch] [bp-2Ch] BYREF

  sub_3785B8(v32, a1, 0);
  if ( !v32[0] )
  {
    v4 = *a1;
    v5 = 4;
    goto LABEL_3;
  }
  sub_387464(a2, 0, *(*a2 - 3), 0);
  v7 = (char *)a1 + *(_DWORD *)(*a1 - 12);
  v8 = *((_DWORD *)v7 + 2);
  if ( v8 <= 0 )
    v8 = 1073741820;
  sub_375D00(v33, (unsigned int **)v7 + 27);
  v9 = sub_36869C((int)v33);
  sub_37646C(v33);
  v10 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
  v11 = *(_BYTE **)(v10 + 8);
  if ( (unsigned int)v11 >= *(_DWORD *)(v10 + 12) )
  {
    v12 = sub_39D830(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120));
    if ( v12 == -1 )
    {
      v15 = 0;
LABEL_38:
      v5 = 2;
      goto LABEL_25;
    }
  }
  else
  {
    LOBYTE(v12) = *v11;
  }
  v13 = v9[6];
  v14 = v12;
  if ( (*(_BYTE *)(v13 + (unsigned __int8)v12) & 8) != 0 )
  {
    v15 = 0;
    goto LABEL_24;
  }
  v15 = *(_BYTE *)(v13 + (unsigned __int8)v12) & 8;
  while ( 1 )
  {
    v16 = *(_DWORD *)(v10 + 8);
    v17 = v8 - v15;
    if ( (int)(v8 - v15) >= (int)(*(_DWORD *)(v10 + 12) - v16) )
      v17 = *(_DWORD *)(v10 + 12) - v16;
    if ( v17 > 1 )
    {
      v18 = v16 + v17;
      v19 = (unsigned __int8 *)(v16 + 1);
      if ( v16 + 1 < v18 && (*(_BYTE *)(v13 + *(unsigned __int8 *)(v16 + 1)) & 8) == 0 )
      {
        v20 = (unsigned __int8 *)(v16 + 2);
        do
        {
          v19 = v20;
          if ( v20 == (unsigned __int8 *)v18 )
            break;
          ++v20;
        }
        while ( (*(_BYTE *)(v13 + *v19) & 8) == 0 );
      }
      v21 = (size_t)&v19[-v16];
      sub_3881EC((int *)a2, v16, v21);
      v22 = *(_DWORD *)(v10 + 8);
      v15 += v21;
      v23 = *(_DWORD *)(v10 + 12);
      *(_DWORD *)(v10 + 8) = v22 + v21;
      if ( v22 + v21 < v23 )
      {
        v24 = *(unsigned __int8 *)(v22 + v21);
        goto LABEL_21;
      }
      goto LABEL_42;
    }
    v25 = *a2;
    v26 = *(*a2 - 3);
    v27 = v26 + 1;
    if ( v26 + 1 > (unsigned int)*(*a2 - 2) || *(v25 - 1) > 0 )
    {
      sub_387FAC((int *)a2, v26 + 1);
      v25 = *a2;
      v26 = *(*a2 - 3);
    }
    ++v15;
    *((_BYTE *)v25 + v26) = v14;
    v28 = *a2;
    if ( *a2 - 3 != &dword_2788890 )
    {
      *(v28 - 3) = v27;
      *(v28 - 1) = 0;
      *((_BYTE *)v28 + v27) = 0;
    }
    v29 = *(_DWORD *)(v10 + 8);
    v30 = *(_DWORD *)(v10 + 12);
    if ( v29 >= v30 )
    {
      v24 = sub_39D844(v10);
      if ( v24 == -1 )
        goto LABEL_21;
      v31 = *(unsigned __int8 **)(v10 + 8);
      v30 = *(_DWORD *)(v10 + 12);
    }
    else
    {
      v31 = (unsigned __int8 *)(v29 + 1);
      *(_DWORD *)(v10 + 8) = v31;
    }
    if ( (unsigned int)v31 < v30 )
      break;
LABEL_42:
    v24 = sub_39D830(v10);
LABEL_21:
    if ( v8 <= v15 )
      goto LABEL_37;
LABEL_22:
    if ( v24 == -1 )
      goto LABEL_38;
    v13 = v9[6];
    v14 = v24;
    if ( (*(_BYTE *)(v13 + (unsigned __int8)v24) & 8) != 0 )
      goto LABEL_24;
  }
  v24 = *v31;
  if ( v8 > v15 )
    goto LABEL_22;
LABEL_37:
  if ( v24 == -1 )
    goto LABEL_38;
LABEL_24:
  v5 = 0;
LABEL_25:
  v4 = *a1;
  *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 8) = 0;
  if ( !v15 )
  {
    v5 |= 4u;
    goto LABEL_3;
  }
  if ( v5 )
  {
LABEL_3:
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v4 - 12)), v5 | *(int *)((char *)a1 + *(_DWORD *)(v4 - 12) + 20));
    return a1;
  }
  return a1;
}

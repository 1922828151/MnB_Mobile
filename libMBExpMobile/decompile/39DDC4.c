/*
 * func-name: sub_39DDC4
 * func-address: 0x39ddc4
 * export-type: decompile
 * callers: 0x37a0d4, 0x37a0d8
 * callees: 0x51244, 0x351aa0, 0x352ef4, 0x36869c, 0x375d00, 0x37646c, 0x3785b8, 0x391220, 0x391300, 0x3914fc, 0x39d830, 0x39d844
 */

int *__fastcall sub_39DDC4(int *a1, _BYTE *a2)
{
  char *v4; // r3
  int v5; // r11
  _DWORD *v6; // r9
  int v7; // r5
  unsigned __int8 *v8; // r3
  int v9; // r3
  int v10; // r7
  int v11; // r12
  unsigned __int8 *v12; // r1
  int v13; // r0
  unsigned int v14; // r0
  unsigned __int8 *v15; // r4
  unsigned __int8 *v16; // r3
  size_t v17; // r4
  void *v18; // r0
  int v19; // r2
  unsigned int v20; // r1
  int v21; // r0
  int v22; // r3
  int v23; // r2
  unsigned int v25; // r3
  unsigned int v26; // r2
  unsigned __int8 *v27; // r3
  char v28[4]; // [sp+0h] [bp-30h] BYREF
  unsigned int *v29[11]; // [sp+4h] [bp-2Ch] BYREF

  sub_3785B8(v28, a1, 0);
  if ( !v28[0] )
  {
    v23 = *a1;
    v22 = 4;
    goto LABEL_33;
  }
  v4 = (char *)a1 + *(_DWORD *)(*a1 - 12);
  v5 = *((_DWORD *)v4 + 2);
  if ( v5 <= 0 )
    v5 = 0x7FFFFFFF;
  sub_375D00(v29, (unsigned int **)v4 + 27);
  v6 = sub_36869C((int)v29);
  sub_37646C(v29);
  v7 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
  v8 = *(unsigned __int8 **)(v7 + 8);
  if ( (unsigned int)v8 >= *(_DWORD *)(v7 + 12) )
    v9 = sub_39D830(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120));
  else
    v9 = *v8;
  v10 = 0;
  while ( v10 < v5 - 1 )
  {
    if ( v9 == -1 )
      goto LABEL_27;
    v11 = v6[6];
    if ( (*(_BYTE *)(v11 + (unsigned __int8)v9) & 8) != 0 )
      goto LABEL_23;
    v12 = *(unsigned __int8 **)(v7 + 8);
    v13 = v5 - v10 - 1;
    if ( v13 >= *(_DWORD *)(v7 + 12) - (int)v12 )
      v13 = *(_DWORD *)(v7 + 12) - (_DWORD)v12;
    if ( v13 <= 1 )
    {
      *a2 = v9;
      ++v10;
      v25 = *(_DWORD *)(v7 + 8);
      ++a2;
      v26 = *(_DWORD *)(v7 + 12);
      if ( v25 < v26 )
      {
        v27 = (unsigned __int8 *)(v25 + 1);
        *(_DWORD *)(v7 + 8) = v27;
        goto LABEL_30;
      }
      v21 = sub_39D844(v7);
      if ( v21 == -1 )
      {
LABEL_21:
        v9 = v21;
      }
      else
      {
        v27 = *(unsigned __int8 **)(v7 + 8);
        v26 = *(_DWORD *)(v7 + 12);
LABEL_30:
        if ( (unsigned int)v27 >= v26 )
          goto LABEL_20;
        v9 = *v27;
      }
    }
    else
    {
      v14 = (unsigned int)&v12[v13];
      v15 = v12 + 1;
      if ( (unsigned int)(v12 + 1) < v14 && (*(_BYTE *)(v11 + v12[1]) & 8) == 0 )
      {
        v16 = v12 + 2;
        do
        {
          v15 = v16;
          if ( v16 == (unsigned __int8 *)v14 )
            break;
          ++v16;
        }
        while ( (*(_BYTE *)(v11 + *v15) & 8) == 0 );
      }
      v17 = v15 - v12;
      v18 = a2;
      v10 += v17;
      a2 += v17;
      memcpy(v18, v12, v17);
      v19 = *(_DWORD *)(v7 + 8);
      v20 = *(_DWORD *)(v7 + 12);
      *(_DWORD *)(v7 + 8) = v19 + v17;
      if ( v19 + v17 >= v20 )
      {
LABEL_20:
        v21 = sub_39D830(v7);
        goto LABEL_21;
      }
      v9 = *(unsigned __int8 *)(v19 + v17);
    }
  }
  if ( v9 != -1 )
  {
LABEL_23:
    v22 = 0;
    goto LABEL_24;
  }
LABEL_27:
  v22 = 2;
LABEL_24:
  *a2 = 0;
  v23 = *a1;
  *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 8) = 0;
  if ( v10 )
  {
    if ( !v22 )
      return a1;
  }
  else
  {
    v22 |= 4u;
  }
LABEL_33:
  sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v23 - 12)), v22 | *(int *)((char *)a1 + *(_DWORD *)(v23 - 12) + 20));
  return a1;
}

/*
 * func-name: sub_39D880
 * func-address: 0x39d880
 * export-type: decompile
 * callers: 0x378468
 * callees: 0x51244, 0x518bc, 0x352ef4, 0x3785b8, 0x39d830, 0x39d844
 */

int *__fastcall sub_39D880(int *a1, _BYTE *a2, int a3, int a4)
{
  int v8; // r3
  int v9; // r5
  unsigned __int8 *v10; // r3
  int v11; // r0
  int v12; // r3
  _BYTE *v13; // r6
  signed int v14; // r4
  _BYTE *v15; // r0
  void *v16; // r0
  int v17; // r2
  unsigned int v18; // r0
  int v19; // r3
  int v20; // r2
  unsigned int v22; // r3
  unsigned int v23; // r1
  unsigned int v24; // r2
  unsigned int v25; // r3
  unsigned int v26; // r2
  unsigned __int8 v27; // [sp+4h] [bp-24h] BYREF

  a1[1] = 0;
  sub_3785B8(&v27, a1, 1);
  v8 = v27;
  if ( v27 )
  {
    v9 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
    v10 = *(unsigned __int8 **)(v9 + 8);
    if ( (unsigned int)v10 >= *(_DWORD *)(v9 + 12) )
      v11 = sub_39D830(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120));
    else
LABEL_3:
      v11 = *v10;
LABEL_4:
    v12 = a1[1];
    while ( 1 )
    {
      v20 = v12 + 1;
      if ( v12 + 1 >= a3 )
        break;
      if ( v11 == -1 )
        goto LABEL_15;
      if ( v11 == a4 )
        goto LABEL_25;
      v13 = *(_BYTE **)(v9 + 8);
      v14 = a3 - v12 - 1;
      if ( v14 >= *(_DWORD *)(v9 + 12) - (int)v13 )
        v14 = *(_DWORD *)(v9 + 12) - (_DWORD)v13;
      if ( v14 <= 1 )
      {
        *a2++ = v11;
        v25 = *(_DWORD *)(v9 + 8);
        v26 = *(_DWORD *)(v9 + 12);
        ++a1[1];
        if ( v25 >= v26 )
        {
          v11 = sub_39D844(v9);
          if ( v11 == -1 )
            goto LABEL_4;
          v10 = *(unsigned __int8 **)(v9 + 8);
          v26 = *(_DWORD *)(v9 + 12);
        }
        else
        {
          v10 = (unsigned __int8 *)(v25 + 1);
          *(_DWORD *)(v9 + 8) = v10;
        }
        if ( v26 > (unsigned int)v10 )
          goto LABEL_3;
        v11 = sub_39D830(v9);
        goto LABEL_4;
      }
      v15 = memchr(*(const void **)(v9 + 8), a4, v14);
      if ( v15 )
        v14 = v15 - v13;
      v16 = a2;
      a2 += v14;
      memcpy(v16, v13, v14);
      v17 = *(_DWORD *)(v9 + 8);
      v18 = *(_DWORD *)(v9 + 12);
      v19 = a1[1];
      *(_DWORD *)(v9 + 8) = v17 + v14;
      v12 = v14 + v19;
      a1[1] = v12;
      if ( v17 + v14 >= v18 )
      {
        v11 = (*(int (__fastcall **)(int))(*(_DWORD *)v9 + 36))(v9);
        goto LABEL_4;
      }
      v11 = *(unsigned __int8 *)(v17 + v14);
    }
    if ( v11 == -1 )
    {
LABEL_15:
      v8 = 2;
      goto LABEL_16;
    }
    if ( v11 == a4 )
    {
LABEL_25:
      v22 = *(_DWORD *)(v9 + 8);
      v23 = *(_DWORD *)(v9 + 12);
      a1[1] = v20;
      if ( v22 >= v23 )
      {
        sub_39D844(v9);
        v8 = 0;
      }
      else
      {
        v24 = v22 + 1;
        v8 = 0;
        *(_DWORD *)(v9 + 8) = v24;
      }
    }
    else
    {
      v8 = 4;
    }
  }
LABEL_16:
  if ( a3 > 0 )
    *a2 = 0;
  if ( !a1[1] )
  {
    v8 |= 4u;
LABEL_21:
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), v8 | *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20));
    return a1;
  }
  if ( v8 )
    goto LABEL_21;
  return a1;
}

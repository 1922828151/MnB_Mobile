/*
 * func-name: sub_3785B8
 * func-address: 0x3785b8
 * export-type: decompile
 * callers: 0x378738, 0x3788dc, 0x378a40, 0x378dec, 0x379030, 0x379278, 0x3794a8, 0x379724, 0x37986c, 0x379abc, 0x379bd8, 0x379d3c, 0x379fb4, 0x37a1fc, 0x37a358, 0x37a4b4, 0x37a610, 0x37a76c, 0x37a8c8, 0x37aa24, 0x37ab80, 0x37acdc, 0x37ae38, 0x37af94, 0x39d880, 0x39ddc4, 0x39e0b0, 0x39e440, 0x3a0c44
 * callees: 0x352ef4, 0x3782cc, 0x3782e0, 0x37e3fc, 0x3890fc
 */

_BYTE *__fastcall sub_3785B8(_BYTE *a1, int *a2, int a3)
{
  int v4; // r3
  int v5; // r1
  _DWORD *v8; // r3
  int v9; // r12
  int v10; // r0
  int v11; // r5
  unsigned __int8 *v12; // r2
  int v13; // r0
  int v14; // r7
  _BYTE *result; // r0
  unsigned int v16; // r3
  unsigned int v17; // r2
  _BYTE *v18; // r3
  int v19; // r0

  v4 = *a2;
  v5 = 0;
  *a1 = 0;
  v8 = (int *)((char *)a2 + *(_DWORD *)(v4 - 12));
  v9 = v8[5];
  if ( v9 )
    goto LABEL_18;
  v10 = v8[28];
  if ( v10 )
  {
    sub_37E3FC(v10);
    v8 = (int *)((char *)a2 + *(_DWORD *)(*a2 - 12));
  }
  if ( !a3 && (v8[3] & 0x1000) != 0 )
  {
    v11 = v8[30];
    v12 = *(unsigned __int8 **)(v11 + 8);
    if ( (unsigned int)v12 >= *(_DWORD *)(v11 + 12) )
    {
      v13 = sub_3782E0(v8[30]);
      v8 = (int *)((char *)a2 + *(_DWORD *)(*a2 - 12));
    }
    else
    {
      v13 = *v12;
    }
    v14 = v8[31];
    if ( !v14 )
      sub_3890FC(v13);
    if ( v13 == -1 )
    {
LABEL_17:
      v9 = v8[5];
      v5 = 2;
      goto LABEL_18;
    }
    if ( (*(_BYTE *)(*(_DWORD *)(v14 + 24) + (unsigned __int8)v13) & 8) != 0 )
    {
      do
      {
        v16 = *(_DWORD *)(v11 + 8);
        v17 = *(_DWORD *)(v11 + 12);
        if ( v16 >= v17 )
        {
          if ( sub_3782CC(v11) == -1 )
            goto LABEL_16;
          v18 = *(_BYTE **)(v11 + 8);
          v17 = *(_DWORD *)(v11 + 12);
        }
        else
        {
          v18 = (_BYTE *)(v16 + 1);
          *(_DWORD *)(v11 + 8) = v18;
        }
        if ( (unsigned int)v18 >= v17 )
        {
          v19 = sub_3782E0(v11);
          if ( v19 == -1 )
          {
LABEL_16:
            v8 = (int *)((char *)a2 + *(_DWORD *)(*a2 - 12));
            goto LABEL_17;
          }
        }
        else
        {
          LOBYTE(v19) = *v18;
        }
      }
      while ( (*(_BYTE *)(*(_DWORD *)(v14 + 24) + (unsigned __int8)v19) & 8) != 0 );
      v8 = (int *)((char *)a2 + *(_DWORD *)(*a2 - 12));
    }
  }
  v9 = v8[5];
  if ( !v9 )
  {
    result = a1;
    *a1 = 1;
    return result;
  }
  v5 = 0;
LABEL_18:
  sub_352EF4(v8, v5 | 4 | v9);
  return a1;
}

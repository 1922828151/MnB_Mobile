/*
 * func-name: sub_517DC
 * func-address: 0x517dc
 * export-type: decompile
 * callers: 0x4aed4, 0x51ab0
 * callees: 0x122fc, 0x51738, 0xa483c, 0xa52b0, 0xc4a50, 0xc6028, 0xc6300, 0xc67cc, 0xc6804, 0xc686c, 0xc7914
 */

int __fastcall sub_517DC(_DWORD *a1, int a2, unsigned int a3)
{
  int v5; // r3
  int v6; // r11
  unsigned int v7; // r1
  int *v8; // lr
  int v9; // r7
  int v10; // r12
  int result; // r0
  int v12; // r10
  int v13; // r0
  unsigned int v14; // r11
  int v15; // r5
  int v16; // r8
  _BYTE v17[28]; // [sp+14h] [bp-1844h] BYREF
  _BYTE v18[12]; // [sp+1814h] [bp-44h] BYREF
  _BYTE v19[12]; // [sp+1820h] [bp-38h] BYREF
  _DWORD v20[11]; // [sp+182Ch] [bp-2Ch] BYREF

  sub_C6028(a1[78]);
  v5 = a1[8];
  v6 = 0;
  a1[80] = 0;
  v20[0] = 0;
  v7 = *(_DWORD *)(v5 + 264);
  if ( v7 >= a3 )
  {
    sub_A483C(a1[68], a1[51], 0);
  }
  else
  {
    v8 = (int *)(a1[86] + 8 * (a3 / v7 - 1));
    v6 = *v8;
    sub_A483C(a1[68], v8[1] + a1[51], 0);
  }
  v9 = 0;
LABEL_4:
  v10 = sub_51738(a1, v20);
  if ( v10 )
    return v10;
  while ( 1 )
  {
    result = sub_A52B0(a1[68], v17, 1, 1, v10);
    if ( result )
      return result;
    v10 = sub_A483C(a1[68], v20[0] - 1, 1);
    if ( v10 )
      return v10;
    sub_C4A50(v19, v17, v20[0]);
    v12 = sub_C6804(a1 + 70, v19);
    if ( v12 < 0 )
      goto LABEL_4;
    if ( v9 )
      v6 += (v12 + v9) >> 2;
    if ( a3 <= v6 + ((sub_C7914(a1 + 70, 1) + v12) >> 2) )
    {
      if ( v9 )
        v9 = (v9 + v12) >> 2;
      v14 = v6 - v9;
      sub_A483C(a1[68], -(v20[0] + a1[85]), 1);
LABEL_18:
      v15 = a3 - v14;
      if ( a3 <= v14 )
        return 0;
      while ( 1 )
      {
        v16 = sub_C6300(a1[78], 0, 0);
        if ( v15 < v16 )
        {
          v14 += v15;
          sub_C67CC(a1[78], v15);
          goto LABEL_18;
        }
        v14 += v16;
        sub_C67CC(a1[78], v16);
        if ( v15 <= v16 )
          goto LABEL_18;
        v10 = sub_51738(a1, v20);
        if ( v10 )
          return v10;
        if ( v20[0] > 6144 )
          return 33;
        v10 = sub_A52B0(a1[68], v17, 1, v20[0], 0);
        if ( v10 )
          return v10;
        v15 = a3 - v14;
        sub_C4A50(v18, v17, v20[0]);
        sub_C686C(a1[78], v18, 1);
        if ( a3 <= v14 )
          return 0;
      }
    }
    v9 = v12;
    sub_C4A50(v19, v17, v20[0]);
    sub_C686C(a1[78], v19, 0);
    v13 = sub_C6300(a1[78], 0, 0);
    sub_C67CC(a1[78], v13);
    v10 = sub_51738(a1, v20);
    if ( v10 )
      return v10;
  }
}

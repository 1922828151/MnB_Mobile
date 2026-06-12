/*
 * func-name: sub_300DC
 * func-address: 0x300dc
 * export-type: decompile
 * callers: none
 * callees: 0x11c9c, 0x2fe00, 0x2fedc, 0x2ffe4, 0x30054, 0x3b1a0, 0x95d10, 0x96138, 0xadb74, 0xadb98
 */

int __fastcall sub_300DC(_DWORD *a1, int a2)
{
  int v3; // r7
  int i; // r11
  int v6; // r4
  int v7; // r11
  unsigned int v9; // r8
  int v10; // r0
  int v11; // r9
  int v12; // r3
  int v13; // r10
  int v14; // r9
  int v15; // r5
  _BYTE *v16; // r4
  unsigned int v17; // r1
  int v18; // r0
  int v19; // r1
  char v20; // r3
  char v21; // r3
  int v23; // [sp+Ch] [bp-2Ch]

  v23 = *(_DWORD *)(a2 + 4632);
  sub_ADB98(v23);
  a1[11] = 0;
  v3 = sub_3B1A0(a2, a1[6]);
  if ( v3 )
    goto LABEL_3;
  for ( i = 1; ; i = v9 )
  {
    v11 = a1[11];
    v12 = v11 + 1;
    if ( (unsigned int)(v11 + 1) >= a1[12] )
    {
      v10 = sub_30054(a1);
      if ( v10 )
        goto LABEL_26;
      v11 = a1[11];
      v12 = v11 + 1;
    }
    v9 = i - 1;
    v13 = a1[10];
    v14 = 61 * v11;
    v15 = *(_DWORD *)(a1[6] + 4 * (i - 1));
    a1[11] = v12;
    v16 = (_BYTE *)(v13 + v14);
    v10 = (*(int (__fastcall **)(int, int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v15 + 72))(
            v15,
            v13 + v14 + 8,
            0,
            0,
            0,
            0);
    if ( v10 )
      goto LABEL_26;
    v10 = sub_95D10(v15, v16 + 40, 0);
    if ( v10 )
      goto LABEL_26;
    v17 = *(_DWORD *)(v15 + 276);
    *(_BYTE *)(v13 + v14) = v15;
    v16[1] = BYTE1(v15);
    v16[4] = v15 >> 31;
    v16[7] = (unsigned __int64)v15 >> 56;
    v18 = (v17 >> 2) & 1;
    v19 = (v17 >> 1) & 1;
    v16[45] = v18;
    v16[44] = v19;
    v16[2] = BYTE2(v15);
    v16[3] = HIBYTE(v15);
    v16[5] = (unsigned __int16)(v15 >> 31) >> 8;
    v16[6] = (unsigned __int64)v15 >> 48;
    v16[46] = *(_BYTE *)(v15 + 88);
    v20 = *(_BYTE *)(v15 + 89);
    if ( !v19 )
    {
      v16[48] = 0;
      v16[49] = 0;
    }
    v16[47] = v20;
    if ( v19 )
    {
      v16[48] = *(_BYTE *)(v15 + 90);
      v16[49] = *(_BYTE *)(v15 + 91);
      v21 = *(_BYTE *)(v15 + 104);
    }
    else
    {
      v21 = 0;
    }
    v16[50] = v21;
    memcpy(v16 + 51, (const void *)(v15 + 94), 0xAu);
    if ( sub_2FE00(
           (int)a1,
           (unsigned __int8)v16[7],
           *(unsigned __int8 *)(v13 + v14)
         | ((unsigned __int8)v16[1] << 8)
         | ((unsigned __int8)v16[2] << 16)
         | ((unsigned __int8)v16[3] << 24),
           (unsigned __int8)v16[4]
         | ((unsigned __int8)v16[5] << 8)
         | ((unsigned __int8)v16[6] << 16)
         | ((unsigned __int8)v16[7] << 24)) )
    {
      break;
    }
    v6 = ((unsigned __int8)v16[40]
        | ((unsigned __int8)v16[41] << 8)
        | ((unsigned __int8)v16[42] << 16)
        | ((unsigned __int8)v16[43] << 24))
       - 1;
    if ( v6 >= 0 )
    {
      v7 = 4 * (i + 0x3FFFFFFF);
      do
      {
        if ( a1[7] <= v9++ )
        {
          v10 = sub_2FFE4((int)a1);
          if ( v10 )
            goto LABEL_26;
        }
        v10 = sub_96138(v15, v6--, a1[6] + v7, 0, 0);
        v7 += 4;
        if ( v10 )
          goto LABEL_26;
      }
      while ( v6 != -1 );
    }
    if ( !v9 )
      goto LABEL_24;
LABEL_11:
    ;
  }
  if ( i != 1 )
    goto LABEL_11;
LABEL_24:
  v10 = sub_2FEDC((int)a1, a2);
  if ( v10 != 53 && v10 )
  {
LABEL_26:
    v3 = v10;
    goto LABEL_3;
  }
  v3 = 0;
LABEL_3:
  sub_ADB74(v23);
  return v3;
}

/*
 * func-name: sub_1F670
 * func-address: 0x1f670
 * export-type: decompile
 * callers: none
 * callees: 0x34b70, 0xadb74, 0xadb98
 */

int __fastcall sub_1F670(int a1)
{
  int v1; // r2
  int v3; // r6
  _DWORD *v4; // r4
  int v5; // r3
  int v6; // r7
  int v7; // r11
  int v9; // r3
  int v10; // r3
  int v11; // r10
  int v12; // r8
  unsigned int v13; // r3
  unsigned int v14; // r2
  int v15; // r3
  int v16; // r3
  bool v17; // zf
  unsigned int v18; // r3
  unsigned int v19; // r2
  unsigned int v20; // r3
  unsigned int v21; // r2
  int v22; // r2
  int v23; // r3
  int v24; // r1
  int v25; // r7
  int v26; // r3
  unsigned int v27; // r1
  int v28; // r1
  unsigned int v29; // r0
  unsigned int v30; // r3
  int v31; // r0
  int v32; // r1
  int v33; // r3
  int v34; // r1
  int v35; // r3
  int v36; // r8
  int i; // r4
  int v38; // r2
  int v39; // t1
  int v40; // r0
  int v41; // r3
  int v42; // r7
  int v43; // r2
  int v44; // t1
  int v45; // r0
  int v46; // r3
  int v47; // [sp+8h] [bp-30h] BYREF
  char v48; // [sp+Fh] [bp-29h] BYREF

  v1 = *(_DWORD *)(a1 + 8);
  v47 = 0;
  v3 = *(_DWORD *)(v1 + 23548);
  sub_ADB98(v3);
  v4 = *(_DWORD **)(a1 + 28);
  if ( !v4 )
    goto LABEL_8;
  v5 = v4[69];
  v6 = v4[86];
  if ( v5 )
  {
    v7 = 54;
    if ( v5 == 7 )
      v4[15] |= 0x400u;
    goto LABEL_5;
  }
  v4[15] &= ~0x400u;
  if ( (*(_DWORD *)(a1 + 40) & 0x80) != 0 )
    goto LABEL_8;
  v9 = *(_DWORD *)(a1 + 132);
  if ( v9 )
  {
    v7 = (*(int (__fastcall **)(_DWORD, char *, _DWORD))(*(_DWORD *)v9 + 144))(*(_DWORD *)(a1 + 132), &v48, 0);
    if ( v7 )
      goto LABEL_5;
    if ( !v48 )
      *(_BYTE *)(a1 + 96) = 1;
  }
  if ( *(_BYTE *)(a1 + 96) )
  {
    v7 = 0;
    v4[15] |= 8u;
    goto LABEL_5;
  }
  v10 = *(_DWORD *)(a1 + 132);
  if ( v10 )
  {
    v7 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v10 + 52))(*(_DWORD *)(a1 + 132));
    if ( v7 )
      goto LABEL_5;
    v7 = (*(int (__fastcall **)(_DWORD, int *, int))(**(_DWORD **)(a1 + 132) + 104))(*(_DWORD *)(a1 + 132), &v47, 2);
    if ( v7 )
      goto LABEL_5;
  }
  v11 = 0;
  sub_ADB74(v3);
  while ( 1 )
  {
    v20 = *(_DWORD *)(a1 + 108);
    v21 = *(_DWORD *)(a1 + 112);
    if ( (v20 <= v21 || v20 - v21 < v4[88]) && (!v20 || v20 >= v21 || v21 - v20 < v4[88]) )
    {
      v7 = 0;
      goto LABEL_37;
    }
    sub_ADB98(v3);
    if ( (*(_DWORD *)(a1 + 40) & 0x80) != 0 )
      break;
    v12 = v4[15] & 0x80;
    if ( v12 )
      break;
    v13 = *(_DWORD *)(a1 + 104);
    v14 = *(_DWORD *)(v6 + 40);
    if ( v13 <= v14 )
    {
      v12 = v4[88];
      if ( v14 < v12 + v13 )
        v12 = v14 - v13;
    }
    sub_ADB74(v3);
    v15 = v4[16];
    if ( v15 )
    {
      v16 = *(_DWORD *)(v15 + 272);
      if ( v16 )
        *(_DWORD *)(v16 + 416) = 50;
    }
    v7 = sub_34B70(v4, *(_DWORD *)(a1 + 104), v12, 0, 0);
    sub_ADB98(v3);
    v17 = v7 == 22;
    if ( v7 != 22 )
      v17 = v7 == 0;
    if ( !v17 && v7 != 21 )
    {
      v41 = *(_DWORD *)(a1 + 128);
      if ( v41 > 0 )
      {
        v42 = a1 + 128;
        do
        {
          v44 = *(_DWORD *)(v42 + 4);
          v42 += 4;
          v43 = v44;
          ++v11;
          v45 = v44;
          if ( v44 )
          {
            (*(void (__fastcall **)(int))(*(_DWORD *)v43 + 60))(v45);
            v41 = *(_DWORD *)(a1 + 128);
          }
        }
        while ( v41 > v11 );
      }
      v46 = v4[68];
      v4[69] = 2;
      if ( v46 )
        *(_DWORD *)(v46 + 2224) = v7;
      *(_BYTE *)(a1 + 96) = 1;
      goto LABEL_5;
    }
    v4[15] |= 0x10u;
    v18 = v12 + *(_DWORD *)(a1 + 104);
    *(_DWORD *)(a1 + 104) = v18;
    v19 = *(_DWORD *)(v6 + 40);
    if ( v18 >= v19 )
      *(_DWORD *)(a1 + 104) = v18 - v19;
    *(_DWORD *)(a1 + 112) += v12;
    sub_ADB74(v3);
  }
  v7 = 1;
LABEL_37:
  v22 = v47;
  v23 = v47 - *(_DWORD *)(a1 + 100);
  v24 = v23;
  if ( v23 >= 0 || (v24 = v23 + *(_DWORD *)(v6 + 52), v24 >= 0) )
    v25 = v24;
  else
    v25 = 0;
  v26 = *(_DWORD *)(a1 + 60);
  v27 = v4[10];
  if ( v27 < v26 + *(_DWORD *)(a1 + 64) )
    *(_DWORD *)(a1 + 64) = v27 - v26;
  v28 = *(_DWORD *)(a1 + 36);
  if ( (v28 & 2) != 0 && *(_DWORD *)(a1 + 56) )
    v29 = v26 + *(_DWORD *)(a1 + 64) - 1;
  else
    v29 = v4[10] - 1;
  v30 = v25 + *(_DWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 48) = v30;
  if ( v29 < v30 )
  {
    if ( (v28 & 2) != 0 )
    {
      v31 = *(_DWORD *)(a1 + 56);
      if ( v31 )
        goto LABEL_47;
    }
    v34 = v4[10];
    if ( v34 == -1 )
    {
      v31 = *(_DWORD *)(a1 + 56);
LABEL_47:
      v32 = *(_DWORD *)(a1 + 64);
      if ( v31 > 0 )
        *(_DWORD *)(a1 + 56) = v31 - 1;
      *(_DWORD *)(a1 + 48) = v30 - v32;
      goto LABEL_50;
    }
    if ( (v4[15] & 8) != 0 )
    {
      v35 = *(_DWORD *)(a1 + 128);
      *(_DWORD *)(a1 + 48) = v34;
      if ( v35 > 0 )
      {
        v36 = a1 + 128;
        for ( i = 0; i < v35; ++i )
        {
          v39 = *(_DWORD *)(v36 + 4);
          v36 += 4;
          v38 = v39;
          v40 = v39;
          if ( v39 )
          {
            (*(void (__fastcall **)(int))(*(_DWORD *)v38 + 60))(v40);
            v35 = *(_DWORD *)(a1 + 128);
          }
        }
        v22 = v47;
      }
      *(_BYTE *)(a1 + 96) = 1;
    }
  }
LABEL_50:
  v33 = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a1 + 100) = v22;
  *(_DWORD *)(a1 + 108) = v33 + v25;
  if ( !v7 )
    return v7;
LABEL_8:
  v7 = 0;
LABEL_5:
  sub_ADB74(v3);
  return v7;
}

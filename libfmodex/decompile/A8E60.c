/*
 * func-name: sub_A8E60
 * func-address: 0xa8e60
 * export-type: decompile
 * callers: 0x2ee20, 0x2ffe4, 0x30054, 0x61b4c, 0x6b110, 0xa611c
 * callees: 0x12adc, 0x13010, 0xa85e4, 0xa8b18, 0xaa508, 0xadb74, 0xadb98, 0xadc14, 0xafd78, 0xb0f2c
 */

size_t *__fastcall sub_A8E60(int a1, _DWORD *a2, size_t a3, const char *a4, int a5)
{
  _DWORD *v5; // r5
  int v6; // r7
  int v9; // r0
  int v10; // r9
  int v11; // r10
  char *v12; // r8
  int v13; // r10
  int *v14; // r0
  unsigned int v15; // r3
  unsigned int v16; // r7
  int v17; // r0
  int v19; // r11
  int v20; // r6
  int v21; // r3
  int v22; // lr
  int v23; // r1
  int v24; // r2
  bool v25; // cc
  int v26; // r8
  int v27; // lr
  int v28; // r3
  int v29; // r1
  int v30; // r2
  bool v31; // cc
  int v32; // r8
  int *v33; // r0
  int v34; // r3
  int v35; // r0
  int v36; // r12
  int v37; // r0
  int v38; // r12
  int v39; // r0
  int v40; // r8
  int v41; // [sp+Ch] [bp-12Ch]
  char s[296]; // [sp+10h] [bp-128h] BYREF

  v5 = a2;
  v6 = a3;
  if ( !a2 )
    return sub_A8B18(a1, a3, a4, a5, 0, 0);
  v9 = *(_DWORD *)(a1 + 56);
  if ( !v9 )
  {
    if ( sub_ADC14(a1 + 56, 1) )
      return 0;
    v9 = *(_DWORD *)(a1 + 56);
  }
  sub_ADB98(v9);
  if ( *(_DWORD *)(a1 + 40) || (v11 = *(unsigned __int8 *)(a1 + 8), *(_BYTE *)(a1 + 8)) )
  {
    v10 = *(v5 - 2);
    v11 = *(v5 - 1);
  }
  else
  {
    v10 = sub_AFD78(v5);
  }
  v12 = *(char **)(a1 + 44);
  *(_DWORD *)(a1 + 20) -= v10;
  if ( v12 )
  {
    v6 += 8;
    v13 = v11 & _data_start[5];
    v14 = (int *)((int (__fastcall *)(_DWORD *, int, int, _DWORD))v12)(v5 - 2, v6, v13, 0);
    if ( v14 )
    {
      v5 = v14 + 2;
      *v14 = v6;
      v14[1] = v13;
      if ( v14 != (int *)-8 )
        goto LABEL_8;
    }
LABEL_63:
    sub_ADB74(*(_DWORD *)(a1 + 56));
    if ( _data_start[4] )
    {
      sprintf(s, "%s (%d)", a4, a5);
      ((void (__fastcall *)(_DWORD, int, char *, int))_data_start[4])(0, 2, s, v6);
      return 0;
    }
    return 0;
  }
  if ( !*(_BYTE *)(a1 + 8) )
  {
    v35 = sub_B0F2C(*(_DWORD *)(a1 + 52), v5, v6);
    v5 = (_DWORD *)v35;
    if ( v35 )
    {
      v6 = sub_AFD78(v35);
      goto LABEL_8;
    }
    goto LABEL_63;
  }
  v19 = *(_DWORD *)(a1 + 60) - 1;
  v41 = *(_DWORD *)(a1 + 60);
  v20 = (v6 + v19) / v41;
  sub_A85E4(a1, *(v5 - 1), 0, (v10 + v19) / v41);
  v21 = *(v5 - 1);
  v22 = v20 + v21;
  v23 = 1 << (v21 & 7);
  v24 = v21 >> 3;
  while ( 1 )
  {
    v25 = v22 <= v21;
    if ( v22 > v21 )
      v25 = v20 <= (int)v12;
    if ( v25 || v21 >= *(_DWORD *)(a1 + 16) )
      break;
    v36 = *(_DWORD *)a1;
    if ( (*(_BYTE *)(*(_DWORD *)a1 + v24) & (unsigned __int8)v23) != 0 )
    {
      v37 = v21 & 0x1F;
      v12 = 0;
    }
    else
    {
      v37 = v21 & 0x1F;
      if ( (v21 & 0x1F) == 0 && *(_DWORD *)(v36 + v24) == -1 )
      {
        v12 = (char *)(v21 & 0x1F);
        goto LABEL_45;
      }
      ++v12;
    }
    if ( v37 || *(_DWORD *)(v36 + v24) != -1 )
    {
      if ( (++v21 & 7) != 0 )
      {
        LOBYTE(v23) = 2 * v23;
      }
      else
      {
        ++v24;
        LOBYTE(v23) = 1;
      }
    }
    else
    {
LABEL_45:
      v24 += 4;
      v21 += 32;
    }
  }
  if ( (char *)v20 == v12 )
  {
    v40 = v21 - v20;
    if ( v21 - v20 >= 0 )
    {
      sub_A85E4(a1, v40, 1, v20);
      *(_DWORD *)(*(_DWORD *)(a1 + 4) + *(_DWORD *)(a1 + 60) * v40 + 4) = v40;
      goto LABEL_8;
    }
  }
  v26 = *(_DWORD *)(a1 + 36);
  v27 = *(_DWORD *)(a1 + 16);
  v28 = 0;
  v29 = 1 << (v26 & 7);
  v30 = v26 >> 3;
  while ( 1 )
  {
    v31 = v27 <= v26;
    if ( v27 > v26 )
      v31 = v20 <= v28;
    if ( v31 )
      break;
    v38 = *(_DWORD *)a1;
    if ( (*(_BYTE *)(*(_DWORD *)a1 + v30) & (unsigned __int8)v29) != 0 )
    {
      v39 = v26 & 0x1F;
      v28 = 0;
    }
    else
    {
      v39 = v26 & 0x1F;
      if ( (v26 & 0x1F) == 0 && *(_DWORD *)(v38 + v30) == -1 )
      {
        v28 = v26 & 0x1F;
LABEL_59:
        v30 += 4;
        v26 += 32;
        continue;
      }
      ++v28;
    }
    if ( !v39 && *(_DWORD *)(v38 + v30) == -1 )
      goto LABEL_59;
    if ( (++v26 & 7) != 0 )
    {
      LOBYTE(v29) = 2 * v29;
    }
    else
    {
      ++v30;
      LOBYTE(v29) = 1;
    }
  }
  if ( v20 == v28 )
  {
    v32 = v26 - v20;
    if ( v32 >= 0 )
    {
      sub_A85E4(a1, v32, 1, v20);
      v33 = *(_BYTE *)(a1 + 8) ? v5 - 2 : (int *)(*(_DWORD *)(a1 + 4) + *(_DWORD *)(a1 + 60) * v32);
      v33[1] = v32;
      v34 = *(unsigned __int8 *)(a1 + 8);
      *v33 = v6;
      if ( !v34 )
        sub_AA508(v33 + 2, v5, *(v5 - 2));
    }
  }
LABEL_8:
  v15 = *(_DWORD *)(a1 + 24);
  v16 = v6 + *(_DWORD *)(a1 + 20);
  v17 = *(_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 20) = v16;
  if ( v16 > v15 )
    *(_DWORD *)(a1 + 24) = v16;
  sub_ADB74(v17);
  return v5;
}

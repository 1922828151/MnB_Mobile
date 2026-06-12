/*
 * func-name: sub_A8B18
 * func-address: 0xa8b18
 * export-type: decompile
 * callers: 0x17364, 0x17b14, 0x27a9c, 0x29600, 0x29750, 0x2a854, 0x2ad60, 0x2b1c0, 0x2b43c, 0x2ee20, 0x2f2e0, 0x2f724, 0x2f97c, 0x2fb9c, 0x2fd58, 0x30428, 0x30570, 0x391a8, 0x3c090, 0x3c20c, 0x3caf4, 0x3ddfc, 0x43a6c, 0x44910, 0x51ff0, 0x53fc8, 0x57514, 0x5d888, 0x6b1d0, 0x704d8, 0x8abf0, 0x9cdec, 0x9eedc, 0x9f1e0, 0xa5fe0, 0xa668c, 0xa7150, 0xa8b18, 0xa8de8, 0xa8e0c, 0xa8e60, 0xaa5ec, 0xaaed8, 0xac1f4, 0xadad8, 0xadc14
 * callees: 0x12938, 0x12adc, 0x13010, 0xa85e4, 0xa8b18, 0xadb74, 0xadb98, 0xadc14, 0xafd78, 0xb04ec
 */

size_t *__fastcall sub_A8B18(int a1, size_t a2, const char *a3, int a4, int a5, char a6)
{
  int v7; // r0
  int v9; // r6
  char *v10; // r10
  int v11; // r7
  int *v12; // r0
  size_t *v13; // r10
  unsigned int v14; // r3
  unsigned int v15; // r7
  unsigned int v17; // r3
  unsigned int v18; // r7
  int v19; // r0
  int v20; // r2
  int v21; // r3
  int v22; // r12
  int v23; // r1
  bool v24; // cc
  int v25; // r0
  size_t *v26; // r0
  int v27; // r7
  int v28; // lr
  int v29; // [sp+Ch] [bp-134h]
  char s[296]; // [sp+18h] [bp-128h] BYREF

  v7 = *(_DWORD *)(a1 + 56);
  v9 = a5;
  if ( !v7 )
  {
    if ( sub_ADC14(a1 + 56, 1) )
      return 0;
    v7 = *(_DWORD *)(a1 + 56);
  }
  sub_ADB98(v7);
  v10 = *(char **)(a1 + 40);
  if ( v10 )
  {
    v11 = a2 + 8;
    v9 = a5 & _data_start[5];
    v12 = (int *)((int (__fastcall *)(size_t, int, _DWORD))v10)(a2 + 8, v9, 0);
    if ( !v12 )
      goto LABEL_24;
    v13 = (size_t *)(v12 + 2);
    *v12 = v11;
    v12[1] = v9;
    if ( v12 == (int *)-8 )
      goto LABEL_24;
LABEL_5:
    if ( (v9 & 0x400000) != 0 )
    {
      v17 = *(_DWORD *)(a1 + 28);
      v18 = v11 + *(_DWORD *)(a1 + 32);
      *(_DWORD *)(a1 + 32) = v18;
      if ( v18 > v17 )
        *(_DWORD *)(a1 + 28) = v18;
    }
    else
    {
      v14 = *(_DWORD *)(a1 + 24);
      v15 = v11 + *(_DWORD *)(a1 + 20);
      *(_DWORD *)(a1 + 20) = v15;
      if ( v15 > v14 )
        *(_DWORD *)(a1 + 24) = v15;
    }
    if ( !*(_BYTE *)(a1 + 8) && a6 )
      memset(v13, *(unsigned __int8 *)(a1 + 8), a2);
    sub_ADB74(*(_DWORD *)(a1 + 56));
    return v13;
  }
  if ( !*(_BYTE *)(a1 + 8) )
  {
    v25 = sub_B04EC(*(_DWORD *)(a1 + 52), a2);
    v13 = (size_t *)v25;
    if ( v25 )
    {
      v11 = sub_AFD78(v25);
      goto LABEL_5;
    }
    goto LABEL_23;
  }
  v19 = (int)(*(_DWORD *)(a1 + 60) - 1 + a2) / *(_DWORD *)(a1 + 60);
  v20 = *(_DWORD *)(a1 + 36);
  v21 = *(_DWORD *)(a1 + 16);
  v22 = 1 << (v20 & 7);
  v23 = v20 >> 3;
  while ( 1 )
  {
    v24 = v21 <= v20;
    if ( v21 > v20 )
      v24 = v19 <= (int)v10;
    if ( v24 )
      break;
    v27 = *(_DWORD *)a1;
    if ( (*(_BYTE *)(*(_DWORD *)a1 + v23) & (unsigned __int8)v22) != 0 )
    {
      v28 = v20 & 0x1F;
      v10 = 0;
    }
    else
    {
      v28 = v20 & 0x1F;
      if ( (v20 & 0x1F) == 0 && *(_DWORD *)(v27 + v23) == -1 )
      {
        v10 = (char *)(v20 & 0x1F);
        goto LABEL_43;
      }
      ++v10;
    }
    if ( v28 || *(_DWORD *)(v27 + v23) != -1 )
    {
      if ( (++v20 & 7) != 0 )
      {
        LOBYTE(v22) = 2 * v22;
      }
      else
      {
        ++v23;
        LOBYTE(v22) = 1;
      }
    }
    else
    {
LABEL_43:
      v23 += 4;
      v20 += 32;
    }
  }
  if ( (char *)v19 == v10 && v20 - v19 >= 0 )
  {
    v29 = v20 - v19;
    sub_A85E4(a1, v20 - v19, 1, (int)(*(_DWORD *)(a1 + 60) - 1 + a2) / *(_DWORD *)(a1 + 60));
    v26 = (size_t *)sub_A8B18(_data_start[1], 8, "../src/fmod_memory.cpp", 640, 0, 0);
    v13 = v26;
    if ( v26 )
    {
      v26[1] = v29;
      v11 = a2;
      *v26 = a2;
      goto LABEL_5;
    }
  }
LABEL_23:
  v11 = a2;
LABEL_24:
  sub_ADB74(*(_DWORD *)(a1 + 56));
  if ( !_data_start[4] )
    return 0;
  sprintf(s, "%s (%d)", a3, a4);
  ((void (__fastcall *)(_DWORD, int, char *, int))_data_start[4])(0, 2, s, v11);
  return 0;
}

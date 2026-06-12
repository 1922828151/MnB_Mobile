/*
 * func-name: _ZNK9rglStringplERKS_
 * func-address: 0x20e59c
 * export-type: decompile
 * callers: 0x12ea0c, 0x12ec78, 0x12f06c, 0x131d24, 0x1320f0, 0x132384, 0x1328a4, 0x132dac, 0x1331f8, 0x137400, 0x1a3ec4, 0x1ac7a8, 0x1ac960, 0x1bb7c8, 0x1cf54c, 0x1d1474, 0x1f42e4, 0x1f4d50, 0x2194d0, 0x23f668, 0x23f800, 0x23fea4, 0x23ff2c, 0x240400, 0x2406c4, 0x240800, 0x24093c, 0x240a44, 0x240c10, 0x240ddc, 0x240ec0, 0x240f48, 0x24100c, 0x2410f4, 0x24117c, 0x241298, 0x267758, 0x26c880, 0x271f74, 0x273460, 0x275d6c, 0x27ec00, 0x27f06c, 0x2816d0, 0x289808, 0x28c008, 0x28dd90, 0x28dfd4, 0x290b2c, 0x293808, 0x2a83c0, 0x2a889c, 0x2a91b4, 0x2b4d20, 0x2b54ac, 0x2bc66c, 0x2bec50, 0x2d3970, 0x2e2510, 0x2e5cf4, 0x2e6790, 0x2e8180, 0x2f78c8, 0x2f931c, 0x308d3c, 0x318fdc, 0x31d234
 * callees: 0x51058, 0x51b44, 0x51dfc
 */

void __fastcall rglString::operator+(_DWORD *a1, int a2, int a3)
{
  void *v4; // r9
  size_t v7; // r7
  unsigned int v8; // r1
  _BYTE *v9; // r0
  size_t v10; // r5
  _DWORD *v11; // r0
  const void *v12; // r1
  int v13; // r11
  int v14; // r2
  int v15; // r10
  int v16; // r3
  unsigned int v17; // r1
  size_t v18; // r6
  void *v19; // r0
  void *v20; // r5
  void *v21; // r7

  v4 = a1 + 4;
  a1[1] = a1 + 4;
  a1[2] = 128;
  a1[3] = 0;
  *((_BYTE *)a1 + 16) = 0;
  *a1 = 0;
  v7 = *(_DWORD *)(a2 + 12);
  if ( !v7 )
  {
    a1[3] = 0;
    v11 = a1 + 4;
LABEL_9:
    *((_BYTE *)v11 + v7) = 0;
    goto LABEL_10;
  }
  v8 = v7 + 1;
  v9 = a1 + 4;
  if ( v7 + 1 >= 0x81 )
  {
    if ( v8 < 0x100 )
      v8 = 256;
    v10 = (-v8 & 7) + v8;
    v9 = malloc(v10);
    a1[1] = v9;
    a1[2] = v10;
    a1[3] = 0;
    *v9 = 0;
  }
  qmemcpy(v9, *(const void **)(a2 + 4), v7);
  v11 = (_DWORD *)a1[1];
  a1[3] = v7;
  if ( v11 )
    goto LABEL_9;
LABEL_10:
  *a1 = *(_DWORD *)a2;
  v12 = *(const void **)(a3 + 4);
  if ( v12 )
  {
    v13 = a1[3];
    v14 = *(_DWORD *)(a3 + 12);
    v15 = v14 + v13;
    if ( v14 + v13 )
    {
      v16 = a1[2];
      if ( v16 < (unsigned int)(v15 + 1) )
      {
        v17 = v16 + 128;
        if ( (unsigned int)(float)((float)v16 + (float)v16) > v16 + 128 )
          v17 = (unsigned int)(float)((float)v16 + (float)v16);
        if ( v17 <= v15 + 1 )
          v17 = v15 + 1;
        v18 = 8 - (v17 & 7) + v17;
        v19 = malloc(v18);
        v20 = (void *)a1[1];
        v21 = v19;
        qmemcpy(v19, v20, v13 + 1);
        if ( v20 != v4 )
        {
          free(v20);
          v13 = a1[3];
        }
        a1[1] = v21;
        a1[2] = v18;
        v12 = *(const void **)(a3 + 4);
        v14 = *(_DWORD *)(a3 + 12);
      }
    }
    qmemcpy((void *)(a1[1] + v13), v12, v14 + 1);
    a1[3] = v15;
  }
}

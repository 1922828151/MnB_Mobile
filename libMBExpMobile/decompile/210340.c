/*
 * func-name: _ZNK9rglString13get_substringERKiS1_
 * func-address: 0x210340
 * export-type: decompile
 * callers: 0xb14cc, 0xb7998, 0xdc478, 0x122c38, 0x13b88c, 0x1446b0, 0x14922c, 0x1ae830, 0x21012c, 0x210470, 0x210688, 0x210ad0, 0x210c24, 0x210f3c, 0x211354, 0x2118f8, 0x211980, 0x211a70, 0x21ada0, 0x23f200, 0x23f430, 0x23f8c8, 0x23fa3c, 0x23fcc0, 0x2401e8, 0x241474, 0x2415d8, 0x24174c, 0x241a08, 0x251540, 0x28a054, 0x2a5000
 * callees: 0x51058, 0x51b44, 0x51dfc
 */

int __fastcall rglString::get_substring(rglString *this, const int *a2, int *a3, int *a4)
{
  int v6; // r11
  int result; // r0
  int v8; // r8
  char v9; // r10
  int v10; // r0
  unsigned int v11; // r1
  unsigned int v12; // r1
  size_t v13; // r7
  char *v14; // r0
  char *v15; // r5
  void *v16; // r4
  char *v17; // [sp+4h] [bp-2Ch]

  v17 = (char *)this + 16;
  *((_DWORD *)this + 1) = (char *)this + 16;
  *((_DWORD *)this + 2) = 128;
  *((_DWORD *)this + 3) = 0;
  *((_BYTE *)this + 16) = 0;
  *(_DWORD *)this = 0;
  v6 = *a3;
  result = *a4;
  if ( *a3 < *a4 )
  {
    v8 = 0;
    do
    {
      result = a2[3];
      if ( v6 >= result )
        break;
      v9 = *(_BYTE *)(a2[1] + v6);
      v10 = -1;
      if ( v8 != -1 )
      {
        v11 = *((_DWORD *)this + 2);
        if ( v11 < v8 + 2 )
        {
          v12 = v11 + 128;
          if ( (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2)) > v12 )
            v12 = (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2));
          if ( v12 <= v8 + 2 )
            v12 = v8 + 2;
          v13 = 8 - (v12 & 7) + v12;
          v14 = (char *)malloc(v13);
          v15 = (char *)*((_DWORD *)this + 1);
          v16 = v14;
          qmemcpy(v14, v15, v8 + 1);
          if ( v15 != v17 )
          {
            free(v15);
            v8 = *((_DWORD *)this + 3);
          }
          *((_DWORD *)this + 1) = v16;
          *((_DWORD *)this + 2) = v13;
        }
        v10 = v8;
      }
      ++v6;
      *(_BYTE *)(*((_DWORD *)this + 1) + v10) = v9;
      *(_BYTE *)(*((_DWORD *)this + 3) + *((_DWORD *)this + 1) + 1) = 0;
      v8 = *((_DWORD *)this + 3) + 1;
      *((_DWORD *)this + 3) = v8;
      result = *a4;
    }
    while ( v6 < *a4 );
  }
  return result;
}

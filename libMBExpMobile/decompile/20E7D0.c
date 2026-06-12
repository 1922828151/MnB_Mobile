/*
 * func-name: _ZNK9rglStringplERKi
 * func-address: 0x20e7d0
 * export-type: decompile
 * callers: 0x2f78c8
 * callees: 0x51b44, 0x51dfc, 0x20e888
 */

int __fastcall rglString::operator+(int a1, int a2, const int *a3)
{
  _BYTE *v5; // r0
  size_t v7; // r7
  unsigned int v8; // r1
  size_t v9; // r4

  v5 = (_BYTE *)(a1 + 16);
  *(_DWORD *)(a1 + 4) = v5;
  *(_DWORD *)(a1 + 8) = 128;
  *(_DWORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 16) = 0;
  *(_DWORD *)a1 = 0;
  v7 = *(_DWORD *)(a2 + 12);
  if ( !v7 )
  {
    *(_DWORD *)(a1 + 12) = 0;
LABEL_9:
    v5[v7] = 0;
    goto LABEL_10;
  }
  v8 = v7 + 1;
  if ( v7 + 1 >= 0x81 )
  {
    if ( v8 < 0x100 )
      v8 = 256;
    v9 = (-v8 & 7) + v8;
    v5 = malloc(v9);
    *(_DWORD *)(a1 + 4) = v5;
    *(_DWORD *)(a1 + 8) = v9;
    *(_DWORD *)(a1 + 12) = 0;
    *v5 = 0;
  }
  qmemcpy(v5, *(const void **)(a2 + 4), v7);
  v5 = *(_BYTE **)(a1 + 4);
  *(_DWORD *)(a1 + 12) = v7;
  if ( v5 )
    goto LABEL_9;
LABEL_10:
  *(_DWORD *)a1 = *(_DWORD *)a2;
  return rglString::append((rglString *)a1, a3);
}

/*
 * func-name: sub_A5ECC
 * func-address: 0xa5ecc
 * export-type: decompile
 * callers: 0xa5fe0
 * callees: 0xaa9b4, 0xadbbc, 0xadc14
 */

int __fastcall sub_A5ECC(int a1, int a2, char a3, int a4)
{
  int v6; // r5
  int v8; // r2
  _DWORD *v9; // r3

  *(_DWORD *)(a1 + 336) = a2;
  *(_BYTE *)(a1 + 340) = a3;
  v6 = sub_ADC14(a1 + 332, 0);
  if ( !v6 )
  {
    v6 = sub_AA9B4(a1 + 12, "FMOD file thread", sub_A4FE8, a1, 1, 0, 0x2000, 0, 10, a4);
    if ( v6 )
    {
      sub_ADBBC(*(_DWORD *)(a1 + 332), 0);
    }
    else
    {
      *(_BYTE *)(a1 + 308) = 1;
      v8 = _data_start[6];
      *(_DWORD *)(a1 + 4) = _data_start + 6;
      *(_DWORD *)(v8 + 4) = a1;
      v9 = *(_DWORD **)(a1 + 4);
      *(_DWORD *)a1 = v8;
      *v9 = a1;
    }
  }
  return v6;
}

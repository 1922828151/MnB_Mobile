/*
 * func-name: sub_A7FEC
 * func-address: 0xa7fec
 * export-type: decompile
 * callers: none
 * callees: 0x12938, 0xa6dcc, 0xa7150, 0xa7fe8, 0xaa1c4, 0xaa69c, 0xaa740
 */

int __fastcall sub_A7FEC(int a1, int a2, int *a3)
{
  int result; // r0
  _BYTE v7[4096]; // [sp+1Ch] [bp-1C24h] BYREF
  _BYTE v8[996]; // [sp+101Ch] [bp-C24h] BYREF
  _BYTE v9[996]; // [sp+141Ch] [bp-824h] BYREF
  _BYTE v10[996]; // [sp+181Ch] [bp-424h] BYREF
  unsigned __int16 v11; // [sp+1C1Ch] [bp-24h] BYREF
  char v12; // [sp+1C1Fh] [bp-21h] BYREF

  v12 = 0;
  sub_A7FE8();
  *a3 = -1;
  memset(v7, 0, sizeof(v7));
  if ( (*(_DWORD *)(a1 + 396) & 4) != 0 )
  {
    sub_AA69C(v8, a2, 512);
    sub_AA740(v8);
  }
  else
  {
    sub_AA1C4(v8, a2, 1024);
  }
  result = sub_A6DCC(a1, v8, (int)v10, 1023, (int)v7, 4096, &v11, (int)v9, 1023, &v12);
  if ( !result )
  {
    if ( v12 )
      return 80;
    else
      return sub_A7150(a1, (int)v8, (int)v10, (int)v9, v7, v11, a3);
  }
  return result;
}

/*
 * func-name: sub_36A354
 * func-address: 0x36a354
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x36869c, 0x36a2dc, 0x39c7f4, 0x39cf2c
 */

int __fastcall sub_36A354(int a1, int a2, int a3, bool a4, int a5, int a6, int a7, char a8, char a9)
{
  _BYTE *v10; // r4
  void *v11; // r10
  char v12; // r0
  bool v13; // r4
  size_t v14; // r8
  int result; // r0
  char v18; // [sp+14h] [bp-A4h] BYREF
  char v19; // [sp+15h] [bp-A3h]
  char v20; // [sp+16h] [bp-A2h]
  char v21; // [sp+17h] [bp-A1h]
  char v22[160]; // [sp+18h] [bp-A0h] BYREF

  v10 = sub_36869C(a5 + 108);
  v11 = sub_36A2DC(a5 + 108);
  if ( v10[28] )
  {
    v12 = v10[66];
  }
  else
  {
    sub_39C7F4(v10);
    v12 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v10 + 24))(v10, 37);
  }
  v18 = v12;
  if ( a9 )
  {
    v21 = 0;
    v19 = a9;
  }
  else
  {
    v20 = 0;
  }
  if ( a9 )
    v20 = a8;
  else
    v19 = a8;
  sub_39CF2C(v11, v22, 128, &v18, a7);
  v13 = a4;
  v14 = strlen(v22);
  if ( !a4 )
    v13 = v14 != (*(int (__fastcall **)(int, char *, size_t))(*(_DWORD *)a3 + 48))(a3, v22, v14);
  result = a1;
  *(_DWORD *)a1 = a3;
  *(_BYTE *)(a1 + 4) = v13;
  return result;
}

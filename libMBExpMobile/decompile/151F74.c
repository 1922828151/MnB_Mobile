/*
 * func-name: _ZN15Network_manager23mbnet_address_to_stringERK12MBNetAddress
 * func-address: 0x151f74
 * export-type: decompile
 * callers: 0xb7998, 0x2230f0
 * callees: 0x20ddcc, 0x20e888, 0x20ea94
 */

int __fastcall Network_manager::mbnet_address_to_string(rglString *a1, int a2, int a3)
{
  int v6; // [sp+0h] [bp-20h] BYREF
  int v7; // [sp+4h] [bp-1Ch] BYREF
  int v8; // [sp+8h] [bp-18h] BYREF
  int v9; // [sp+Ch] [bp-14h] BYREF

  rglString::rglString(a1);
  v9 = (unsigned __int8)*(_DWORD *)a3;
  rglString::append(a1, &v9);
  rglString::append(a1, 46);
  v8 = (unsigned __int8)BYTE1(*(_DWORD *)a3);
  rglString::append(a1, &v8);
  rglString::append(a1, 46);
  v7 = (unsigned __int8)*(_WORD *)(a3 + 2);
  rglString::append(a1, &v7);
  rglString::append(a1, 46);
  v6 = *(unsigned __int8 *)(a3 + 3);
  return rglString::append(a1, &v6);
}

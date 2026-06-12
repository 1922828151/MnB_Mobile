/*
 * func-name: _ZN19rglIO_binary_streamrsER9rglString
 * func-address: 0x1ff148
 * export-type: decompile
 * callers: 0x29b31c
 * callees: 0x20e1a0, 0x20fc88
 */

int __fastcall rglIO_binary_stream::operator>>(int a1, rglString *a2)
{
  rglString *v4; // r6
  unsigned int v6; // [sp+0h] [bp-18h] BYREF
  unsigned int v7; // [sp+4h] [bp-14h] BYREF

  v4 = (rglString *)(a1 + 164);
  (*(void (__fastcall **)(int, unsigned int *))(*(_DWORD *)a1 + 64))(a1, &v7);
  rglString::operator=((int)a2, "");
  v6 = v7;
  rglString::get_front_str(a2, v4, &v6);
  return a1;
}

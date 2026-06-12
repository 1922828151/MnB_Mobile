/*
 * func-name: _ZN19rglIO_binary_streamrsER12rglIO_Stream
 * func-address: 0xc4468
 * export-type: decompile
 * callers: 0x232c68
 * callees: 0x20fc88
 */

int __fastcall rglIO_binary_stream::operator>>(int a1, void (__fastcall ***a2)(_DWORD))
{
  rglString *v4; // r5
  unsigned int v6; // [sp+0h] [bp-20h] BYREF
  unsigned int v7; // [sp+4h] [bp-1Ch] BYREF

  v4 = (rglString *)(a1 + 164);
  (*(void (__fastcall **)(int, unsigned int *))(*(_DWORD *)a1 + 64))(a1, &v7);
  (**a2)(a2);
  v6 = v7;
  rglString::get_front_str((rglString *)(a2 + 41), v4, &v6);
  return a1;
}

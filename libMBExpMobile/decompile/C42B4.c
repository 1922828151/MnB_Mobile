/*
 * func-name: _ZN19rglIO_binary_streamlsEPKc
 * func-address: 0xc42b4
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x20fd68
 */

int __fastcall rglIO_binary_stream::operator<<(int a1, char *s)
{
  unsigned int v5; // [sp+4h] [bp-14h] BYREF

  v5 = strlen(s);
  rglString::push_back((rglString *)(a1 + 164), &v5, 4u);
  rglString::push_back((rglString *)(a1 + 164), s, v5);
  return a1;
}

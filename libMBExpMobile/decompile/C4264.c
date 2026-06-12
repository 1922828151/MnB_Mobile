/*
 * func-name: _ZN19rglIO_binary_streamlsERK9rglString
 * func-address: 0xc4264
 * export-type: decompile
 * callers: none
 * callees: 0x20dff4, 0x20fd68
 */

int __fastcall rglIO_binary_stream::operator<<(int a1, unsigned int *a2)
{
  rglString *v4; // r5
  const void *v5; // r0
  unsigned int v7; // [sp+4h] [bp-14h] BYREF

  v4 = (rglString *)(a1 + 164);
  v7 = a2[3];
  rglString::push_back((rglString *)(a1 + 164), &v7, 4u);
  v5 = (const void *)rglString::char_p((rglString *)a2);
  rglString::push_back(v4, v5, v7);
  return a1;
}

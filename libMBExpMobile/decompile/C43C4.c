/*
 * func-name: _ZN19rglIO_binary_streamlsERK12rglIO_Stream
 * func-address: 0xc43c4
 * export-type: decompile
 * callers: none
 * callees: 0x20e008, 0x20fd68
 */

int __fastcall rglIO_binary_stream::operator<<(int a1, int a2)
{
  rglString *v3; // r5
  rglString *v4; // r6
  const void *v5; // r0
  unsigned int v7; // [sp+4h] [bp-14h] BYREF

  v3 = (rglString *)(a2 + 164);
  v4 = (rglString *)(a1 + 164);
  v7 = *(_DWORD *)(a2 + 176) - *(_DWORD *)(a2 + 164);
  rglString::push_back((rglString *)(a1 + 164), &v7, 4u);
  if ( (int)v7 >= 1 )
  {
    v5 = (const void *)rglString::buffer_p(v3);
    rglString::push_back(v4, v5, v7);
  }
  return a1;
}

/*
 * func-name: _ZN19rglIO_binary_streamrsERh
 * func-address: 0xc4430
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglIO_binary_stream::operator>>(int result, _BYTE *a2)
{
  *a2 = *(_BYTE *)(*(_DWORD *)(result + 168) + (*(_DWORD *)(result + 164))++);
  return result;
}

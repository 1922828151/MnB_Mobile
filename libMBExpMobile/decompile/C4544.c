/*
 * func-name: _ZN19rglIO_binary_stream12seek_forwardEi
 * func-address: 0xc4544
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglIO_binary_stream::seek_forward(int this, int a2)
{
  *(_DWORD *)(this + 164) += a2;
  return this;
}

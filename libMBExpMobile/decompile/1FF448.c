/*
 * func-name: _ZN30rglIO_Input_binary_file_stream5closeEv
 * func-address: 0x1ff448
 * export-type: decompile
 * callers: 0x232c68, 0x29b31c
 * callees: none
 */

int __fastcall rglIO_Input_binary_file_stream::close(int this)
{
  *(_BYTE *)(this + 312) = 1;
  return this;
}

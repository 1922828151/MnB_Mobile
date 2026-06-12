/*
 * func-name: _ZN19rglIO_binary_streamrsERf
 * func-address: 0x1ff334
 * export-type: decompile
 * callers: 0x29b31c
 * callees: none
 */

int __fastcall rglIO_binary_stream::operator>>(int result, _BYTE *a2)
{
  int v2; // r2
  int v3; // r3
  _BYTE *v4; // r3
  char v5; // t1
  char v6; // r12
  char v7; // lr

  v2 = *(_DWORD *)(result + 164);
  v3 = *(_DWORD *)(result + 168);
  v5 = *(_BYTE *)(v3 + v2);
  v4 = (_BYTE *)(v3 + v2);
  v6 = v4[1];
  v7 = v4[2];
  LOBYTE(v4) = v4[3];
  *a2 = v5;
  a2[3] = (_BYTE)v4;
  a2[2] = v7;
  a2[1] = v6;
  *(_DWORD *)(result + 164) += 4;
  return result;
}

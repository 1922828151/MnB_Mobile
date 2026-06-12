/*
 * func-name: _ZN19rglIO_binary_streamrsERy
 * func-address: 0x1ff264
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglIO_binary_stream::operator>>(int result, _BYTE *a2)
{
  int v2; // r3
  int v3; // r2
  _BYTE *v4; // r2
  char v5; // t1
  char v6; // lr
  char v7; // r6
  char v8; // r5
  char v9; // r7
  _BYTE *v10; // r4
  _BYTE *v11; // r1

  v2 = *(_DWORD *)(result + 164);
  v3 = *(_DWORD *)(result + 168);
  v5 = *(_BYTE *)(v3 + v2);
  v4 = (_BYTE *)(v3 + v2);
  v6 = v4[4];
  v7 = v4[2];
  v8 = v4[1];
  LOBYTE(v2) = v4[5];
  v9 = v4[3];
  v10 = v4 + 6;
  LOBYTE(v4) = v4[6];
  LOBYTE(v10) = v10[1];
  a2[3] = v9;
  a2[2] = v7;
  a2[5] = v2;
  a2[1] = v8;
  *a2 = v5;
  a2[4] = v6;
  v11 = a2 + 4;
  v11[3] = (_BYTE)v10;
  v11[2] = (_BYTE)v4;
  *(_DWORD *)(result + 164) += 8;
  return result;
}

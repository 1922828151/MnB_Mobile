/*
 * func-name: _ZN9rglEntity11reset_frameERK15rglMatrix_frame
 * func-address: 0x1d9864
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglEntity::reset_frame(int result, __int64 *a2)
{
  __int64 *v2; // r2
  __int64 *v3; // r3
  __int64 v4; // d20
  __int64 v5; // d21
  __int64 *v6; // r1
  __int64 v7; // d22
  __int64 v8; // d23
  __int64 v9; // d16
  __int64 v10; // d17
  __int64 v11; // d18
  __int64 v12; // d19

  v2 = a2 + 4;
  v3 = a2 + 2;
  v4 = *a2;
  v5 = a2[1];
  v6 = a2 + 6;
  v7 = *v6;
  v8 = v6[1];
  v9 = *v2;
  v10 = v2[1];
  v11 = *v3;
  v12 = v3[1];
  *(_QWORD *)(result + 88) = v4;
  *(_QWORD *)(result + 96) = v5;
  *(_QWORD *)(result + 136) = v7;
  *(_QWORD *)(result + 144) = v8;
  *(_QWORD *)(result + 120) = v9;
  *(_QWORD *)(result + 128) = v10;
  *(_QWORD *)(result + 104) = v11;
  *(_QWORD *)(result + 112) = v12;
  *(_BYTE *)(result + 289) = 1;
  return result;
}

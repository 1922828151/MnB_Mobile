/*
 * func-name: _ZN9rglEntity4tickEf
 * func-address: 0x1d9434
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglEntity::tick(int this, float a2)
{
  __int64 v2; // d16
  __int64 v3; // d17
  __int64 v4; // d18
  __int64 v5; // d19
  __int64 v6; // d20
  __int64 v7; // d21
  __int64 v8; // d23

  v2 = *(_QWORD *)(this + 120);
  v3 = *(_QWORD *)(this + 128);
  v4 = *(_QWORD *)(this + 104);
  v5 = *(_QWORD *)(this + 112);
  v6 = *(_QWORD *)(this + 88);
  v7 = *(_QWORD *)(this + 96);
  v8 = *(_QWORD *)(this + 144);
  *(_QWORD *)(this + 72) = *(_QWORD *)(this + 136);
  *(_QWORD *)(this + 80) = v8;
  *(_QWORD *)(this + 56) = v2;
  *(_QWORD *)(this + 64) = v3;
  *(_QWORD *)(this + 40) = v4;
  *(_QWORD *)(this + 48) = v5;
  *(_QWORD *)(this + 24) = v6;
  *(_QWORD *)(this + 32) = v7;
  *(_BYTE *)(this + 290) = *(_BYTE *)(this + 289);
  *(_BYTE *)(this + 289) = 0;
  return this;
}

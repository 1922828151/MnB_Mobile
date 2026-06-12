/*
 * func-name: _ZrsR12rglIO_StreamR6rglIpoI13rglVertex_keyE
 * func-address: 0x1dda20
 * export-type: decompile
 * callers: 0x1dd1c8
 * callees: 0x1e2300, 0x352714
 */

int __fastcall operator>>(int a1, _DWORD *a2)
{
  unsigned int v4; // r6
  __int64 v5; // r0
  __int64 v6; // kr00_8
  unsigned int v7; // r0
  _DWORD *v8; // r0
  _DWORD *v9; // r0
  int v10; // r1
  _DWORD *v11; // r2
  int v12; // r1
  int v13; // r6
  int v14; // r7
  int v15; // r4

  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 64))(a1, a2 + 2);
  v4 = a2[2];
  if ( v4 )
  {
    v5 = 4LL * v4;
    if ( !is_mul_ok(4u, v4) )
      HIDWORD(v5) = 1;
    if ( HIDWORD(v5) )
      LODWORD(v5) = -1;
    a2[1] = operator new[](v5);
    v6 = 24LL * v4;
    v7 = v6 + 8;
    if ( HIDWORD(v6) != 0 || (int)v6 + 8 < (unsigned int)v6 )
      v7 = -1;
    v8 = (_DWORD *)operator new[](v7);
    *v8 = 24;
    v8[1] = v4;
    v9 = v8 + 2;
    v10 = 24 * v4;
    v11 = v9;
    do
    {
      *(_QWORD *)v11 = 0;
      *((_QWORD *)v11 + 1) = 0;
      v10 -= 24;
      v11[4] = 0;
      v11[5] = 0;
      v11 += 6;
    }
    while ( v10 );
    v12 = a2[2];
    *a2 = v9;
    if ( v12 >= 1 )
    {
      v13 = 0;
      v14 = 0;
      v15 = 0;
      do
      {
        (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 64))(a1, a2[1] + v14);
        operator>>(a1, *a2 + v13);
        v13 += 24;
        v14 += 4;
        ++v15;
      }
      while ( v15 < a2[2] );
    }
  }
  return a1;
}

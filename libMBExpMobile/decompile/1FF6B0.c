/*
 * func-name: _ZrsR12rglIO_StreamR6rglIpoI7rglVec3E
 * func-address: 0x1ff6b0
 * export-type: decompile
 * callers: 0x1fada0, 0x1ff594
 * callees: 0x352714
 */

int __fastcall operator>>(int a1, _DWORD *a2)
{
  signed int v4; // r5
  int v5; // r9
  __int64 v6; // r0
  int v7; // r6
  __int64 v8; // r0
  int v9; // r5
  int i; // r7
  int v11; // r6
  int v12; // r0
  int v13; // r0

  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 64))(a1, a2 + 2);
  v4 = a2[2];
  if ( v4 )
  {
    v5 = 4;
    v6 = 4LL * (unsigned int)v4;
    if ( !is_mul_ok(4u, v4) )
      HIDWORD(v6) = 1;
    if ( HIDWORD(v6) )
      LODWORD(v6) = -1;
    v7 = operator new[](v6);
    v8 = 16LL * (unsigned int)v4;
    a2[1] = v7;
    if ( !is_mul_ok(0x10u, v4) )
      HIDWORD(v8) = 1;
    if ( HIDWORD(v8) )
      LODWORD(v8) = -1;
    *a2 = operator new[](v8);
    if ( v4 >= 1 )
    {
      v9 = 0;
      for ( i = 1; ; ++i )
      {
        (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 64))(a1, v7 + v9);
        v11 = *a2 + v5;
        v12 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 84))(a1, v11 - 4);
        v13 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v12 + 84))(v12, v11);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v13 + 84))(v13, v11 + 4);
        if ( i >= a2[2] )
          break;
        v5 += 16;
        v7 = a2[1];
        v9 += 4;
      }
    }
  }
  return a1;
}

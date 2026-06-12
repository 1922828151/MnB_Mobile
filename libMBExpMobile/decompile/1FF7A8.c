/*
 * func-name: _ZrsR12rglIO_StreamR6rglIpoI13rglQuaternionE
 * func-address: 0x1ff7a8
 * export-type: decompile
 * callers: 0x1ff594
 * callees: 0x352714
 */

int __fastcall operator>>(int a1, _DWORD *a2)
{
  signed int v4; // r4
  __int64 v5; // r0
  int v6; // r6
  __int64 v7; // r0
  int v8; // r7
  int v9; // r5
  int i; // r4
  int v11; // r6
  int v12; // r0
  int v13; // r0
  int v14; // r0

  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 64))(a1, a2 + 2);
  v4 = a2[2];
  if ( v4 )
  {
    v5 = 4LL * (unsigned int)v4;
    if ( !is_mul_ok(4u, v4) )
      HIDWORD(v5) = 1;
    if ( HIDWORD(v5) )
      LODWORD(v5) = -1;
    v6 = operator new[](v5);
    v7 = 16LL * (unsigned int)v4;
    a2[1] = v6;
    if ( !is_mul_ok(0x10u, v4) )
      HIDWORD(v7) = 1;
    if ( HIDWORD(v7) )
      LODWORD(v7) = -1;
    *a2 = operator new[](v7);
    if ( v4 >= 1 )
    {
      v8 = 1;
      v9 = 0;
      for ( i = 0; ; i += 4 )
      {
        (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 64))(a1, v6 + i);
        v11 = *a2 + v9;
        v12 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 84))(a1, v11 + 4);
        v13 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v12 + 84))(v12, v11 + 8);
        v14 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v13 + 84))(v13, v11 + 12);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v14 + 84))(v14, v11);
        if ( v8 >= a2[2] )
          break;
        v9 += 16;
        ++v8;
        v6 = a2[1];
      }
    }
  }
  return a1;
}

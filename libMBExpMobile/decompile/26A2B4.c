/*
 * func-name: _ZrsR12rglIO_StreamR6Action
 * func-address: 0x26a2b4
 * export-type: decompile
 * callers: 0x248d08
 * callees: 0x26a390, 0x352714
 */

int __fastcall operator>>(int a1, _DWORD *a2)
{
  _DWORD *v4; // r8
  signed int v5; // r6
  __int64 v6; // r0
  int v7; // r0
  int v8; // r6
  int v9; // r7

  a2[75] = 100;
  (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 56))(a1);
  v4 = a2 + 38;
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 76))(a1, a2 + 38);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 76))(a1, a2 + 76);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 64))(a1, a2 + 37);
  v5 = a2[37];
  v6 = 284LL * (unsigned int)v5;
  if ( !is_mul_ok(0x11Cu, v5) )
    HIDWORD(v6) = 1;
  if ( HIDWORD(v6) )
    LODWORD(v6) = -1;
  v7 = operator new[](v6);
  a2[36] = v7;
  if ( v5 >= 1 )
  {
    v8 = 0;
    v9 = 0;
    while ( 1 )
    {
      operator>>(a1, v7 + v8);
      if ( ++v9 >= a2[37] )
        break;
      v8 += 284;
      v7 = a2[36];
    }
  }
  if ( *v4 >= 0x1000000u )
    a2[75] = HIBYTE(*v4);
  return a1;
}

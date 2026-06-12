/*
 * func-name: _ZNK17rglComposite_body4copyEv
 * func-address: 0x1055d4
 * export-type: decompile
 * callers: none
 * callees: 0x352714, 0x352b90
 */

int __fastcall rglComposite_body::copy(rglComposite_body *this)
{
  int v2; // r4
  int v3; // r6
  void (**v4)(rglComposite_body *__hidden); // r8
  signed int v5; // r7
  __int64 v6; // r0
  int v7; // r0

  v2 = operator new(0x4Cu);
  *(_DWORD *)(v2 + 4) = -1;
  *(_DWORD *)(v2 + 8) = 8;
  v3 = 0;
  *(_DWORD *)(v2 + 12) = -1;
  v4 = off_3D3138;
  *(_DWORD *)(v2 + 16) = 100000000;
  *(_DWORD *)(v2 + 20) = 100000000;
  *(_DWORD *)(v2 + 24) = -100000000;
  *(_DWORD *)(v2 + 28) = -100000000;
  *(_DWORD *)(v2 + 52) = 0;
  *(_DWORD *)(v2 + 56) = 0;
  *(_DWORD *)(v2 + 60) = 0;
  *(_QWORD *)(v2 + 32) = 0;
  *(_QWORD *)(v2 + 40) = 0;
  *(_DWORD *)v2 = off_3D3138;
  v5 = *((_DWORD *)this + 18);
  *(_DWORD *)(v2 + 72) = v5;
  v6 = 4LL * (unsigned int)v5;
  if ( !is_mul_ok(4u, v5) )
    HIDWORD(v6) = 1;
  if ( HIDWORD(v6) )
    LODWORD(v6) = -1;
  *(_DWORD *)(v2 + 68) = operator new[](v6);
  if ( v5 >= 1 )
  {
    do
    {
      v7 = *(_DWORD *)(*((_DWORD *)this + 17) + 4 * v3);
      *(_DWORD *)(*(_DWORD *)(v2 + 68) + 4 * v3++) = (*(int (__fastcall **)(int))(*(_DWORD *)v7 + 24))(v7);
    }
    while ( v3 < *(_DWORD *)(v2 + 72) );
    v4 = *(void (***)(rglComposite_body *__hidden))v2;
  }
  *(_DWORD *)(v2 + 4) = *((_DWORD *)this + 1);
  *(_DWORD *)(v2 + 8) = *((_DWORD *)this + 2);
  v4[15]((rglComposite_body *)v2);
  return v2;
}

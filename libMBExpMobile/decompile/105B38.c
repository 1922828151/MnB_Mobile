/*
 * func-name: _ZN17rglComposite_bodyaSERKS_
 * func-address: 0x105b38
 * export-type: decompile
 * callers: none
 * callees: 0x352714
 */

int __fastcall rglComposite_body::operator=(_DWORD *a1, _DWORD *a2)
{
  signed int v4; // r6
  __int64 v5; // r0
  int v6; // r6
  int v7; // r0

  v4 = a2[18];
  a1[18] = v4;
  v5 = 4LL * (unsigned int)v4;
  if ( !is_mul_ok(4u, v4) )
    HIDWORD(v5) = 1;
  if ( HIDWORD(v5) )
    LODWORD(v5) = -1;
  a1[17] = operator new[](v5);
  if ( v4 >= 1 )
  {
    v6 = 0;
    do
    {
      v7 = *(_DWORD *)(a2[17] + 4 * v6);
      *(_DWORD *)(a1[17] + 4 * v6++) = (*(int (__fastcall **)(int))(*(_DWORD *)v7 + 24))(v7);
    }
    while ( v6 < a1[18] );
  }
  a1[1] = a2[1];
  a1[2] = a2[2];
  return (*(int (__fastcall **)(_DWORD *))(*a1 + 60))(a1);
}

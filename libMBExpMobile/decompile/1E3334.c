/*
 * func-name: _ZNSt3mapISsjSt4lessISsESaISt4pairIKSsjEEEixERS3_
 * func-address: 0x1e3334
 * export-type: decompile
 * callers: 0x1e2a24, 0x1eb400
 * callees: 0x519d0, 0x1e5750
 */

int __fastcall std::map<std::string,unsigned int>::operator[](int a1, const void **a2)
{
  int v3; // r10
  _DWORD *v4; // r5
  int v6; // r11
  const void *v7; // r7
  size_t v8; // r4
  _DWORD *v9; // r0
  size_t v10; // r6
  size_t v11; // r2
  int v12; // r0
  _DWORD *v13; // r1
  size_t v14; // r4
  size_t v15; // r5
  size_t v16; // r2
  int v17; // r0
  char v19[8]; // [sp+8h] [bp-30h] BYREF
  const void **v20; // [sp+10h] [bp-28h] BYREF

  v3 = a1 + 4;
  v4 = *(_DWORD **)(a1 + 8);
  v6 = a1 + 4;
  if ( v4 )
  {
    v7 = *a2;
    v6 = a1 + 4;
    v8 = *((_DWORD *)*a2 - 3);
    do
    {
      while ( 1 )
      {
        v9 = (_DWORD *)v4[4];
        v10 = *(v9 - 3);
        v11 = v10;
        if ( v8 < v10 )
          v11 = v8;
        v12 = memcmp(v9, v7, v11);
        if ( !v12 )
          v12 = v10 - v8;
        if ( v12 >= 0 )
          break;
        v4 = (_DWORD *)v4[3];
        if ( !v4 )
          goto LABEL_11;
      }
      v6 = (int)v4;
      v4 = (_DWORD *)v4[2];
    }
    while ( v4 );
  }
LABEL_11:
  if ( v6 == v3 )
    goto LABEL_17;
  v13 = *(_DWORD **)(v6 + 16);
  v14 = *((_DWORD *)*a2 - 3);
  v15 = *(v13 - 3);
  v16 = v14;
  if ( v15 < v14 )
    v16 = *(v13 - 3);
  v17 = memcmp(*a2, v13, v16);
  if ( !v17 )
    v17 = v14 - v15;
  if ( v17 < 0 )
  {
LABEL_17:
    v20 = a2;
    v6 = std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
           a1,
           v6,
           &unk_3A845B,
           &v20,
           v19);
  }
  return v6 + 20;
}

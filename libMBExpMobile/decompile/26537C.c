/*
 * func-name: _ZN9__gnu_cxx9hashtableISt4pairIKi14rglSymbol_dataEiNS_4hashIiEESt10_Select1stIS4_ESt8equal_toIiESaIS3_EE6resizeEj
 * func-address: 0x26537c
 * export-type: decompile
 * callers: 0x251c9c
 * callees: 0x51be0, 0x352b90, 0x352e0c, 0x3890b0, 0x3a1088
 */

void __fastcall __gnu_cxx::hashtable<std::pair<int const,rglSymbol_data>,int,__gnu_cxx::hash<int>,std::_Select1st<std::pair<int const,rglSymbol_data>>,std::equal_to<int>,std::allocator<rglSymbol_data>>::resize(
        _DWORD *a1,
        unsigned int a2)
{
  _DWORD *v3; // r5
  unsigned int v4; // r8
  int v5; // r7
  char *v6; // r0
  int v7; // r3
  unsigned int v8; // r11
  int v9; // r4
  _QWORD *v10; // r10
  char *v11; // r6
  char *v12; // r0
  int v13; // r1
  unsigned int v14; // r2
  unsigned int v15; // r3
  _QWORD *v16; // r7
  char *v17; // r7
  unsigned int v18; // r0
  int v19; // r0
  _DWORD *v20; // r6

  v3 = (_DWORD *)a1[1];
  v4 = (a1[2] - (int)v3) >> 2;
  if ( v4 < a2 )
  {
    v5 = 29;
    v6 = (char *)&__gnu_cxx::_Hashtable_prime_list<unsigned long>::__stl_prime_list;
    while ( 1 )
    {
      v7 = v5;
      if ( v5 < 1 )
        break;
      v5 >>= 1;
      if ( *(_DWORD *)&v6[4 * (v7 >> 1)] < a2 )
      {
        v6 += 4 * v5 + 4;
        v5 = v7 - 1 - v5;
      }
    }
    v8 = -5;
    if ( v6 != "No data on command pipe!" )
      v8 = *(_DWORD *)v6;
    if ( v8 > v4 )
    {
      v9 = 0;
      v10 = 0;
      v11 = 0;
      if ( v8 )
      {
        if ( v8 >= 0x40000000 )
          sub_3890B0();
        v12 = (char *)operator new(4 * v8);
        v10 = v12;
        v13 = v8 & 3;
        v11 = &v12[4 * v8];
        if ( v13 == v8 )
        {
          v14 = 0;
          v13 = v8;
        }
        else
        {
          v14 = v8 - v13;
          v15 = v8 - (v8 & 3);
          v12 += 4 * (v8 - v13);
          v16 = v10;
          do
          {
            *v16 = 0;
            v16[1] = 0;
            v16 += 2;
            v15 -= 4;
          }
          while ( v15 );
        }
        if ( v14 != v8 )
          memset(v12, 0, 4 * v13);
      }
      v17 = v11;
      if ( v4 )
      {
        do
        {
          while ( 1 )
          {
            v20 = (_DWORD *)v3[v9];
            if ( !v20 )
              break;
            v18 = v20[1];
            v3[v9] = *v20;
            v19 = v18 % v8;
            *v20 = *((_DWORD *)v10 + v19);
            *((_DWORD *)v10 + v19) = v20;
            v3 = (_DWORD *)a1[1];
          }
          ++v9;
        }
        while ( v9 != v4 );
      }
      a1[1] = v10;
      a1[2] = v17;
      a1[3] = v17;
      if ( v3 )
        operator delete(v3);
    }
  }
}

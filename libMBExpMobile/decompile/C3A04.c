/*
 * func-name: _ZNSt6vectorIhSaIhEE17_M_default_appendEj
 * func-address: 0xc3a04
 * export-type: decompile
 * callers: 0xb7998
 * callees: 0x50dac, 0x51be0, 0x352b90, 0x352e0c, 0x389350
 */

char *__fastcall std::vector<unsigned char>::_M_default_append(char *result, size_t a2)
{
  char *v3; // r9
  void *v4; // r10
  void *v5; // r8
  size_t v6; // r6
  size_t v7; // r0
  unsigned int v8; // r7
  char *v9; // r4
  char *v10; // r5

  v3 = result;
  if ( a2 )
  {
    v4 = (void *)*((_DWORD *)result + 1);
    if ( *((_DWORD *)result + 2) - (int)v4 >= a2 )
    {
      memset(*((void **)result + 1), 0, a2);
      result = (char *)(*((_DWORD *)v3 + 1) + a2);
      *((_DWORD *)v3 + 1) = result;
    }
    else
    {
      v5 = *(void **)result;
      v6 = (size_t)v4 - *(_DWORD *)result;
      if ( a2 > ~v6 )
        sub_389350("vector::_M_default_append");
      v7 = (size_t)v4 - *(_DWORD *)result;
      if ( v6 < a2 )
        v7 = a2;
      v8 = v6 + v7;
      if ( v6 + v7 < v6 )
        v8 = -1;
      v9 = 0;
      if ( v8 )
        v9 = (char *)operator new(v8);
      if ( v4 != v5 )
        memmove(v9, v5, v6);
      memset(&v9[v6], 0, a2);
      v10 = &v9[v6 + a2];
      if ( v5 )
        operator delete(v5);
      result = &v9[v8];
      *(_DWORD *)v3 = v9;
      *((_DWORD *)v3 + 1) = v10;
      *((_DWORD *)v3 + 2) = &v9[v8];
    }
  }
  return result;
}

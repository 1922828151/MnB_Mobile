/*
 * func-name: _ZNSt6vectorI5TrackSaIS0_EE17_M_default_appendEj
 * func-address: 0x31631c
 * export-type: decompile
 * callers: 0x314384
 * callees: 0x51b44, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

char *__fastcall std::vector<Track>::_M_default_append(char *result, unsigned int a2)
{
  char *v3; // r9
  char *v4; // r6
  int v5; // r5
  int v6; // r2
  unsigned int v7; // r1
  char *v8; // r10
  unsigned int v9; // r2
  unsigned int v10; // r7
  char *v11; // r11
  char *v12; // r4
  unsigned int v13; // r0
  unsigned int v14; // r4
  int v15; // [sp+0h] [bp-28h]

  v3 = result;
  if ( a2 )
  {
    v4 = (char *)*((_DWORD *)result + 1);
    if ( -373475417 * ((*((_DWORD *)result + 2) - (int)v4) >> 2) >= a2 )
    {
      result = &v4[92 * a2];
      *((_DWORD *)v3 + 1) = result;
    }
    else
    {
      v5 = *(_DWORD *)result;
      v6 = (int)&v4[-*(_DWORD *)result] >> 2;
      if ( 46684427 - -373475417 * v6 < a2 )
        sub_389350("vector::_M_default_append");
      v7 = -373475417 * v6;
      v8 = 0;
      v9 = v7;
      if ( v7 < a2 )
        v9 = a2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > 0x2C8590B )
        v10 = 46684427;
      if ( v10 )
      {
        if ( v10 >= 0x2C8590C )
          sub_3890B0();
        v8 = (char *)operator new(92 * v10);
      }
      if ( (char *)v5 == v4 )
      {
        v13 = (unsigned int)v8;
      }
      else
      {
        v11 = v4 - 92;
        v12 = v8;
        v15 = -v5;
        do
        {
          if ( v12 )
            qmemcpy(v12, (const void *)v5, 0x5Cu);
          v5 += 92;
          v12 += 92;
        }
        while ( v4 != (char *)v5 );
        v4 = *(char **)v3;
        v13 = (unsigned int)&v8[92 * ((unsigned int)&v11[v15] / 0x5C) + 92];
      }
      v14 = v13 + 92 * a2;
      if ( v4 )
        operator delete(v4);
      result = &v8[92 * v10];
      *(_DWORD *)v3 = v8;
      *((_DWORD *)v3 + 1) = v14;
      *((_DWORD *)v3 + 2) = result;
    }
  }
  return result;
}

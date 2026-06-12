/*
 * func-name: _ZN11Custom_data11ensure_sizeERKi
 * func-address: 0x1bdff4
 * export-type: decompile
 * callers: 0x155208, 0x1555e0
 * callees: 0x1be0e8
 */

int __fastcall Custom_data::ensure_size(Custom_data *this, int *a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r1
  unsigned int v6; // r5
  bool v7; // cc
  bool v8; // cc
  bool v9; // cc
  bool v10; // cc
  bool v11; // cc
  bool v12; // cc
  int v13; // r6
  int v14; // r1
  unsigned int v15; // r2
  int v16; // r3
  int v17; // r3

  result = *(_DWORD *)this;
  v4 = *a2;
  v5 = *((_DWORD *)this + 1) - result;
  if ( v4 > (unsigned int)(v5 >> 3) )
  {
    v6 = 16;
    v7 = v4 < 16;
    if ( v4 >= 16 )
    {
      v6 = 32;
      v7 = v4 < 32;
    }
    if ( !v7 )
    {
      v6 = 64;
      v8 = v4 < 64;
      if ( v4 >= 64 )
      {
        v6 = 128;
        v8 = v4 < 128;
      }
      if ( !v8 )
      {
        v6 = 256;
        v9 = v4 < 256;
        if ( v4 >= 256 )
        {
          v6 = 512;
          v9 = v4 < 512;
        }
        if ( !v9 )
        {
          v6 = 1024;
          v10 = v4 < 1024;
          if ( v4 >= 1024 )
          {
            v6 = 2048;
            v10 = v4 < 2048;
          }
          if ( !v10 )
          {
            v6 = 4096;
            v11 = v4 < 4096;
            if ( v4 >= 4096 )
            {
              v6 = 0x2000;
              v11 = v4 < 0x2000;
            }
            if ( !v11 )
            {
              v6 = 0x4000;
              v12 = v4 < 0x4000;
              if ( v4 >= 0x4000 )
              {
                v6 = 0x8000;
                v12 = v4 < 0x8000;
              }
              if ( !v12 )
              {
                if ( v4 < 0x10000 )
                  v4 = 0x10000;
                v6 = v4;
              }
            }
          }
        }
      }
    }
    v13 = v5 >> 3;
    if ( v5 >> 3 >= v6 )
    {
      if ( v5 >> 3 > v6 )
      {
        result += 8 * v6;
        *((_DWORD *)this + 1) = result;
      }
    }
    else
    {
      result = std::vector<long long>::_M_default_append(this, v6 - v13);
    }
    if ( v13 < (int)v6 )
    {
      result = 0;
      v14 = -8 * v13;
      v15 = v6 - v13;
      do
      {
        v16 = *(_DWORD *)this;
        --v15;
        *(_DWORD *)(v16 - v14) = 0;
        v17 = v16 - v14;
        v14 -= 8;
        *(_DWORD *)(v17 + 4) = 0;
      }
      while ( v15 );
    }
  }
  return result;
}

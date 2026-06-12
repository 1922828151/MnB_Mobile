/*
 * func-name: _ZN9rglString10next_tokenEPcRi
 * func-address: 0x20f4b8
 * export-type: decompile
 * callers: 0xc5058, 0xc5120, 0xc5250, 0xc53b0, 0xc54d4, 0xc5604, 0xc56d4
 * callees: 0x51cd0
 */

int __fastcall rglString::next_token(rglString *this, char *a2, int *a3)
{
  unsigned int v5; // r7
  signed int v6; // r0
  unsigned int v7; // r1
  int v8; // r1
  unsigned int v9; // r4
  unsigned int v10; // r0
  unsigned int v11; // r2
  unsigned int v12; // r7
  int v13; // r0
  int v14; // r1
  int result; // r0
  int v16; // r0
  int v17; // r1
  unsigned int v18; // r4
  int v19; // [sp+4h] [bp-2Ch]

  *a3 = 0;
  v5 = *(_DWORD *)this;
  v6 = *((_DWORD *)this + 3);
  if ( (int)v5 < v6 )
  {
    while ( 1 )
    {
      v7 = v5;
      if ( v6 <= v5 )
      {
        _assert2();
        v7 = *(_DWORD *)this;
      }
      if ( *(unsigned __int8 *)(*((_DWORD *)this + 1) + v5) > 0x20u )
        break;
      v5 = v7 + 1;
      *(_DWORD *)this = v7 + 1;
      v6 = *((_DWORD *)this + 3);
      if ( (int)(v7 + 1) >= v6 )
        goto LABEL_8;
    }
    v6 = *((_DWORD *)this + 3);
    v5 = v7;
  }
LABEL_8:
  if ( (int)v5 >= v6 )
  {
    result = 0;
    *a2 = 0;
  }
  else
  {
    if ( v6 <= v5 )
      _assert2();
    v8 = *((_DWORD *)this + 1);
    v9 = *(_DWORD *)this;
    v10 = *((_DWORD *)this + 3);
    if ( *(_BYTE *)(v8 + v5) == 34 )
    {
      v11 = *(_DWORD *)this;
      if ( v10 <= v9 )
      {
        _assert2();
        v8 = *((_DWORD *)this + 1);
        v11 = *(_DWORD *)this;
        v10 = *((_DWORD *)this + 3);
      }
      v12 = v11 + 1;
      v19 = *(unsigned __int8 *)(v8 + v9);
      *(_DWORD *)this = v11 + 1;
      if ( (int)(v11 + 1) < (int)v10 )
      {
        while ( 1 )
        {
          if ( v10 <= v12 )
            _assert2();
          v13 = *((_DWORD *)this + 1);
          if ( *(unsigned __int8 *)(v13 + v12) == v19 )
            break;
          v14 = *a3;
          v12 = *(_DWORD *)this;
          if ( *a3 < 0x2000 )
          {
            if ( *((_DWORD *)this + 3) <= v12 )
            {
              _assert2();
              v14 = *a3;
              v13 = *((_DWORD *)this + 1);
            }
            a2[v14] = *(_BYTE *)(v13 + v12);
            ++*a3;
            v12 = *(_DWORD *)this + 1;
            *(_DWORD *)this = v12;
            v10 = *((_DWORD *)this + 3);
            if ( (int)v12 < (int)v10 )
              continue;
          }
          goto LABEL_34;
        }
        v12 = *(_DWORD *)this;
      }
LABEL_34:
      *(_DWORD *)this = v12 + 1;
    }
    else
    {
      for ( ; (int)v9 < (int)v10; v10 = *((_DWORD *)this + 3) )
      {
        if ( v10 <= v9 )
          _assert2();
        v16 = *((_DWORD *)this + 1);
        if ( *(unsigned __int8 *)(v16 + v9) < 0x21u )
          break;
        v17 = *a3;
        if ( *a3 >= 0x2000 )
          break;
        v18 = *(_DWORD *)this;
        if ( *((_DWORD *)this + 3) <= *(_DWORD *)this )
        {
          _assert2();
          v17 = *a3;
          v16 = *((_DWORD *)this + 1);
        }
        a2[v17] = *(_BYTE *)(v16 + v18);
        ++*a3;
        v9 = *(_DWORD *)this + 1;
        *(_DWORD *)this = v9;
      }
    }
    result = *a3;
    if ( *a3 >= 0x1FFF )
      result = 0x1FFF;
    a2[result] = 0;
  }
  return result;
}

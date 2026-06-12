/*
 * func-name: _ZN9rglString15has_more_tokensEv
 * func-address: 0x20f3c4
 * export-type: decompile
 * callers: 0xc4f48, 0xc5058, 0xc5120, 0xc5250, 0xc53b0, 0xc54d4, 0xc5604, 0xc56d4
 * callees: 0x51cd0
 */

bool __fastcall rglString::has_more_tokens(rglString *this)
{
  unsigned int v2; // r5
  signed int v3; // r1
  unsigned int v4; // r0
  _BOOL4 result; // r0

  v2 = *(_DWORD *)this;
  v3 = *((_DWORD *)this + 3);
  if ( *(_DWORD *)this < v3 )
  {
    while ( 1 )
    {
      v4 = v2;
      if ( v3 <= v2 )
      {
        _assert2();
        v4 = *(_DWORD *)this;
      }
      if ( *(unsigned __int8 *)(*((_DWORD *)this + 1) + v2) > 0x20u )
        break;
      v2 = v4 + 1;
      *(_DWORD *)this = v4 + 1;
      v3 = *((_DWORD *)this + 3);
      if ( (int)(v4 + 1) >= v3 )
        goto LABEL_8;
    }
    v3 = *((_DWORD *)this + 3);
    v2 = v4;
  }
LABEL_8:
  result = 0;
  if ( (int)v2 < v3 )
  {
    if ( v3 <= v2 )
      _assert2();
    return *(unsigned __int8 *)(*((_DWORD *)this + 1) + v2) > 0x20u;
  }
  return result;
}

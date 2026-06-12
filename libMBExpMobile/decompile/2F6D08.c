/*
 * func-name: _ZN4Game16clear_temp_partyEv
 * func-address: 0x2f6d08
 * export-type: decompile
 * callers: 0x2f4e48
 * callees: 0x1b1bec, 0x2131cc
 */

int __fastcall Game::clear_temp_party(Game *this)
{
  unsigned int v2; // r5
  char *v3; // r0
  unsigned int v4; // r0
  int v5; // r3
  int v6; // r2
  int v7; // r1
  int v8; // r0
  __int16 v9; // r4
  int v10; // r5
  int v11; // r0
  int v12; // r0
  int v13; // r2
  int v14; // t1
  unsigned int v15; // r3
  int result; // r0

  v2 = *((_DWORD *)this + 435);
  if ( *((_DWORD *)this + 20522) <= v2 )
    rgl_error("Hash vector failed at index %d", v2);
  if ( v2 > 0x2716 || (v3 = (char *)this + 8 * v2, *((_DWORD *)v3 + 500) != v2) )
  {
    v4 = v2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (v2 % 0x2717) + 500) != v2 )
    {
      v5 = 1;
      do
      {
        v6 = v5;
        v4 = (int)(v4 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v4 + 500) == v2 )
          break;
        ++v5;
      }
      while ( v6 < 1000 );
      v7 = -1;
      if ( v6 >= 1000 )
        goto LABEL_12;
    }
    v3 = (char *)this + 8 * v4;
  }
  v7 = *((_DWORD *)v3 + 501);
LABEL_12:
  v8 = *((_DWORD *)this + 20519);
  v9 = v7 & 0xF;
  v10 = *(_DWORD *)(v8 + 4 * (v7 >> 4));
  v11 = 23824 * (v7 & 0xF) + v10;
  v14 = *(_DWORD *)(v11 + 568);
  v12 = v11 + 568;
  v13 = v14;
  v15 = (*(_DWORD *)(v12 + 4) - v14) >> 5;
  if ( v15 > 0x1F )
  {
    if ( v15 >= 0x21 )
      *(_DWORD *)(v12 + 4) = v13 + 1024;
  }
  else
  {
    std::vector<Party_stack>::_M_default_append(v12, 32 - v15);
  }
  result = 23824 * v9 + v10;
  *(_DWORD *)(result + 580) = 0;
  return result;
}

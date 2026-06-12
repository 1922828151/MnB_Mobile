/*
 * func-name: _ZN4Game14max_track_lifeEv
 * func-address: 0x32f5ec
 * export-type: decompile
 * callers: 0x32d318, 0x32d820
 * callees: 0x1c1258, 0x2131cc
 */

float __fastcall Game::max_track_life(Game *this)
{
  unsigned int v2; // r5
  char *v3; // r0
  unsigned int v4; // r0
  int v5; // r3
  int v6; // r2
  int v7; // r1

  v2 = *((_DWORD *)this + 434);
  if ( *((_DWORD *)this + 20522) <= v2 )
    rgl_error("Hash vector failed at index %d", v2);
  if ( v2 <= 0x2716 )
  {
    v3 = (char *)this + 8 * v2;
    if ( *((_DWORD *)v3 + 500) == v2 )
      goto LABEL_11;
  }
  v4 = v2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v2 % 0x2717) + 500) == v2 )
    goto LABEL_10;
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
  if ( v6 < 1000 )
  {
LABEL_10:
    v3 = (char *)this + 8 * v4;
LABEL_11:
    v7 = *((_DWORD *)v3 + 501);
  }
  return (float)Party::get_skill_level(
                  (Party *)(23824 * (v7 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 20519) + 4 * (v7 >> 4))),
                  16)
       + 8.0;
}

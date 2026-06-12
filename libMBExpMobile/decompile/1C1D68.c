/*
 * func-name: _ZNK5Party14get_visibilityEv
 * func-address: 0x1c1d68
 * export-type: decompile
 * callers: 0x32dd40
 * callees: none
 */

float __fastcall Party::get_visibility(Party *this)
{
  int v1; // r12
  int v2; // r2
  int v3; // r3
  int v4; // r4
  int v5; // r0
  int v6; // r5
  int v7; // r6
  float v8; // s0

  if ( *((_DWORD *)this + 130) != -1 )
    return 1.0;
  v1 = *((_DWORD *)this + 145);
  v2 = 0;
  v3 = 0;
  if ( v1 >= 1 )
  {
    v4 = 0;
    v5 = *((_DWORD *)this + 142);
    v3 = 0;
    v2 = 0;
    do
    {
      v6 = *(_DWORD *)(v5 + 32 * v4);
      v7 = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(v5 + 32 * v4 + 4) + 584);
      if ( (v7 & 0x10) != 0 )
      {
        ++v2;
      }
      else if ( (v7 & 0x400) != 0 )
      {
        v2 += v6;
      }
      else
      {
        v3 += v6;
      }
      ++v4;
    }
    while ( v4 < v1 );
  }
  v8 = (float)((float)((float)v3 + (float)((float)v2 * 3.0)) * 0.02) + 0.4;
  if ( v8 < 0.0 )
    return 0.0;
  if ( v8 >= 1.0 )
    return 1.0;
  return v8;
}

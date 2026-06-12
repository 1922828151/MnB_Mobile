/*
 * func-name: _ZN5Party12check_sanityEv
 * func-address: 0x1c0d50
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Party::check_sanity(Party *this)
{
  int v1; // r1
  int v2; // r4
  int v3; // r3
  int v4; // r4

  if ( *((int *)this + 145) >= 1 )
  {
    v1 = 0;
    do
    {
      v2 = *((_DWORD *)this + 142);
      v3 = *(_DWORD *)(v2 + 32 * v1);
      if ( v3 <= 0 )
      {
        v3 = 0;
        *(_DWORD *)(v2 + 32 * v1) = 0;
      }
      v4 = v2 + 32 * v1;
      if ( (*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(v4 + 4) + 584) & 0x10) == 0
        && *(_DWORD *)(v4 + 16) > v3 )
      {
        *(_DWORD *)(v4 + 16) = v3;
      }
      ++v1;
    }
    while ( v1 < *((_DWORD *)this + 145) );
  }
  return 1;
}

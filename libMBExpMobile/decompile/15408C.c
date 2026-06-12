/*
 * func-name: _ZNK14Network_player15item_is_defaultERKi
 * func-address: 0x15408c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Network_player::item_is_default(Network_player *this, int *a2)
{
  int v2; // r1
  int v3; // r4
  int v4; // r0
  int v5; // r2
  int v6; // r0
  int v7; // r12
  int v8; // lr
  int v9; // r3
  int v10; // r5
  int v11; // r0
  int result; // r0
  int v13; // r0
  int v14; // r2
  int v15; // r3
  int v16; // r5

  v2 = *a2;
  v3 = 0;
  v4 = *(_DWORD *)(24240 * (*((_DWORD *)this + 15489) & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 15489) >> 2) & 0x3FFFFFFC))
                 + 648);
  v5 = *(_DWORD *)(cur_game + 82132);
  do
  {
    if ( *(_DWORD *)(v5 + 4040 * v4 + 3944 + 8 * v3) == v2 )
      return 1;
    ++v3;
  }
  while ( v3 < 10 );
  v6 = v5 + 4040 * v4;
  if ( (*(_BYTE *)(v6 + 584) & 0x10) != 0 )
  {
    v7 = v6 + 644;
    v8 = v6 + 720;
    v9 = 0;
    while ( 1 )
    {
      v10 = 96;
      v11 = *(_WORD *)(v7 + 2) & 0xF;
      if ( v11 > dword_2782494 )
        v11 = dword_2782494;
      if ( (unsigned int)v11 <= 0xA )
        v10 = dword_3A6500[v11];
      result = 0;
      if ( v9 >= v10 )
        break;
      v13 = *(_DWORD *)(v8 + 8 * v9++);
      if ( v13 == v2 )
        return 1;
    }
  }
  else
  {
    v14 = v6 + 720;
    result = 0;
    v15 = 0;
    while ( v15 <= 89 )
    {
      v16 = *(_DWORD *)(v14 + 8 * v15++);
      if ( v16 == v2 )
        return 1;
    }
  }
  return result;
}

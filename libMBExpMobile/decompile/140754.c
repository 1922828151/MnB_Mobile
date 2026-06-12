/*
 * func-name: _ZN16Multiplayer_data15activate_playerERKyPKhRKiS5_S5_RKxRK9rglStringRKjS5_Pyjj
 * func-address: 0x140754
 * export-type: decompile
 * callers: 0x142330, 0x2230f0
 * callees: 0xc5a0c, 0x140838
 */

int __fastcall Multiplayer_data::activate_player(
        Multiplayer_data *this,
        const unsigned __int64 *a2,
        const unsigned __int8 *a3,
        const int *a4,
        const int *a5,
        int *a6,
        __int64 *a7,
        const rglString *a8,
        unsigned int *a9,
        int *a10,
        unsigned __int64 *a11,
        unsigned int a12,
        unsigned int a13)
{
  int v13; // r7
  int v14; // r4
  int v15; // r7
  int v16; // r6

  v13 = *a6;
  if ( *a6 == 3 )
    goto LABEL_7;
  v14 = 0;
  if ( v13 == 2 )
  {
    v15 = *((_DWORD *)this + 49);
    v16 = *((_DWORD *)this + 52);
  }
  else
  {
    if ( v13 != 1 )
      return v14;
    v15 = *((_DWORD *)this + 49);
    v16 = *((_DWORD *)this + 51);
  }
  if ( v15 < v16 )
  {
LABEL_7:
    Network_player::initialize(
      (Multiplayer_data *)((char *)this + 66008 * *a5 + 296),
      a2,
      a3,
      a4,
      a6,
      a7,
      a8,
      a9,
      a10,
      a11,
      a12,
      a13);
    Agent_group::reset((Agent_group *)(cur_mission + 16 * *a5 + 41616), a5);
    return 1;
  }
  return v14;
}

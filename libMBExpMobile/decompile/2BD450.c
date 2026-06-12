/*
 * func-name: _ZN16Character_window19update_skill_levelsEv
 * func-address: 0x2bd450
 * export-type: decompile
 * callers: 0x2b54ac, 0x2ba560
 * callees: 0x512bc, 0x70700, 0x76c44, 0x20ddf0, 0x20df1c
 */

int __fastcall Character_window::update_skill_levels(Character_window *this)
{
  int *v1; // r5
  int v2; // r0
  int v3; // r10
  int v4; // r4
  unsigned int v5; // r8
  int v6; // r11
  unsigned int v7; // r7
  int skill_level; // r9
  int v9; // r1
  int *v10; // r0
  void (*v11)(void); // r2
  int v12; // r4
  void (__fastcall *v13)(_BYTE *, int, _BYTE *); // r7
  int v14; // r0
  int v15; // r3
  int v16; // r2
  unsigned int v17; // r0
  int *v20; // [sp+24h] [bp-2D4h]
  _BYTE v21[8]; // [sp+28h] [bp-2D0h] BYREF
  _BYTE v22[148]; // [sp+30h] [bp-2C8h] BYREF
  int v23; // [sp+C4h] [bp-234h]
  int v24; // [sp+C8h] [bp-230h]
  int v25; // [sp+CCh] [bp-22Ch]
  char s[512]; // [sp+D0h] [bp-228h] BYREF

  if ( *((_BYTE *)this + 1620) && *((int *)this + 279) >= 1 )
  {
    v1 = (int *)((char *)this + 948);
    v20 = (int *)((char *)this + 20);
    v2 = 237;
    do
    {
      v3 = v2;
      v4 = *v1;
      v5 = *v1 + ((unsigned int)(*v1 >> 31) >> 29);
      v6 = skills[113 * *v1 + 109];
      v7 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *v20 + 4 * (*v1 / 8) + 640);
      skill_level = Game::troop_get_skill_level((Game *)cur_game, v20, v1, 1);
      rgl_snprintf(s, 0x200u, "%d", skill_level);
      v9 = (v7 >> (4 * (v4 - (v5 & 0xF8)))) & 0xF;
      v10 = v1 - 84;
      if ( v9 > v6 )
        v9 = v6;
      if ( skill_level <= v9 )
      {
        v11 = *(void (**)(void))(*(_DWORD *)*v10 + 192);
        if ( skill_level >= v9 )
          v23 = -16777216;
        else
          v24 = -6750208;
      }
      else
      {
        v11 = *(void (**)(void))(*(_DWORD *)*v10 + 192);
        v25 = -16738048;
      }
      v11();
      v12 = *(v1 - 84);
      v13 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v12 + 204);
      rglString::rglString((rglString *)v22, s);
      v13(v21, v12, v22);
      rglString::~rglString((rglString *)v22);
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*(v1 - 42) + 220))(*(v1 - 42));
      v14 = *(_DWORD *)(cur_game + 82132) + 4040 * *v20;
      if ( *(int *)(v14 + 700) >= 1 )
      {
        v15 = skills[113 * *v1 + 109];
        v16 = (*(_DWORD *)(v14 + 4 * (*v1 / 8) + 640) >> (4 * (*v1 % 8))) & 0xF;
        if ( v16 > v15 )
          v16 = skills[113 * *v1 + 109];
        if ( v16 < v15 )
        {
          v17 = (unsigned __int64)(1431655766LL * *(int *)(v14 + 4 * (skills[113 * *v1 + 112] & 0xF) + 624)) >> 32;
          if ( v16 < (int)(v17 + (v17 >> 31)) )
            (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*(v1 - 42) + 224))(*(v1 - 42));
        }
      }
      ++v1;
      v2 = v3 + 1;
    }
    while ( v3 - 236 < *((_DWORD *)this + 279) );
  }
  return _stack_chk_guard;
}

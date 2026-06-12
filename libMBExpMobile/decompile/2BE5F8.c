/*
 * func-name: _ZN16Character_window10update_wpsEv
 * func-address: 0x2be5f8
 * export-type: decompile
 * callers: 0x2b54ac, 0x2ba560
 * callees: 0x512bc, 0x70700, 0x76c44, 0xaa164, 0x20ddf0, 0x20df1c, 0x2beab8
 */

int __fastcall Character_window::update_wps(Character_window *this)
{
  int v2; // r7
  Troop *v3; // r6
  char *v4; // r9
  int v5; // r11
  void (__fastcall *v6)(char *, int, char *); // r4
  float *v7; // r5
  float v8; // s16
  int v9; // r4
  float improved_weapon_proficiency; // s0
  int v11; // r5
  int v12; // r0
  int v13; // r1
  void (*v14)(void); // r1
  int *v16; // [sp+14h] [bp-4DCh]
  int *v17; // [sp+18h] [bp-4D8h]
  int v18; // [sp+1Ch] [bp-4D4h] BYREF
  char v19[8]; // [sp+20h] [bp-4D0h] BYREF
  char v20[148]; // [sp+28h] [bp-4C8h] BYREF
  char v21[512]; // [sp+BCh] [bp-434h] BYREF
  char v22[512]; // [sp+2BCh] [bp-234h] BYREF

  v2 = 0;
  v16 = (int *)((char *)this + 20);
  v3 = (Troop *)(*(_DWORD *)(cur_game + 82132) + 4040 * *((_DWORD *)this + 5));
  v17 = (int *)((char *)v3 + 708);
  do
  {
    sub_2BEAB8(v2, v22);
    rgl_snprintf(
      v21,
      0x200u,
      "%s:  %d",
      v22,
      (int)*(float *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5) + 4 * v2 + 664));
    v4 = (char *)this + 4 * v2;
    v5 = *((_DWORD *)v4 + 385);
    v6 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v5 + 204);
    rglString::rglString((rglString *)v20, v21);
    v6(v19, v5, v20);
    rglString::~rglString((rglString *)v20);
    if ( *v17 < 1 )
      goto LABEL_10;
    v7 = (float *)((char *)v3 + 4 * v2);
    v8 = v7[166];
    v18 = 27;
    if ( v8 > (float)dword_3B2CE8[Game::troop_get_skill_level((Game *)cur_game, v16, &v18, 1)] || !option_display_wp[v2] )
      goto LABEL_10;
    v9 = -1;
    improved_weapon_proficiency = v7[166];
    v11 = (int)improved_weapon_proficiency;
    do
    {
      improved_weapon_proficiency = Troop::get_improved_weapon_proficiency(v3, improved_weapon_proficiency, 1.0);
      v12 = v9 + 1;
      if ( (int)improved_weapon_proficiency > v11 )
        break;
      v13 = v9 + 2;
      ++v9;
    }
    while ( v13 < 1000 );
    if ( v12 < *v17 )
      v14 = *(void (**)(void))(**((_DWORD **)v4 + 392) + 224);
    else
LABEL_10:
      v14 = *(void (**)(void))(**((_DWORD **)v4 + 392) + 220);
    v14();
    ++v2;
  }
  while ( v2 != 7 );
  return _stack_chk_guard;
}

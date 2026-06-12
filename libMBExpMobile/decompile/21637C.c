/*
 * func-name: _ZN17rglWindow_manager16play_click_soundEv
 * func-address: 0x21637c
 * export-type: decompile
 * callers: 0x122c38, 0x13920c, 0x13a82c, 0x1b996c, 0x1babb8, 0x1bd7b8, 0x2899e4, 0x304890
 * callees: 0x20b178, 0x20d6c8
 */

int __fastcall rglWindow_manager::play_click_sound(rglWindow_manager *this)
{
  int *sound; // r0
  _DWORD v3[4]; // [sp+0h] [bp-38h] BYREF
  __int64 v4; // [sp+10h] [bp-28h]
  int v5; // [sp+1Ch] [bp-1Ch]
  int v6; // [sp+20h] [bp-18h]

  v3[0] = 0;
  v3[3] = 0;
  v4 = 0;
  v5 = 1065353216;
  v6 = 0;
  v3[2] = 0;
  v3[1] = *((_DWORD *)this + 4579);
  sound = (int *)rglSound_manager::get_sound((rglSound_manager *)&rgl_sound_manager, (const int *)this + 4579);
  return rglSound::play_sound(sound, (int)v3);
}

/*
 * func-name: _ZN19rglCheck_box_widget12handle_eventE15rglWindow_event
 * func-address: 0x2162b0
 * export-type: decompile
 * callers: none
 * callees: 0x20b178, 0x20d6c8
 */

int __fastcall rglCheck_box_widget::handle_event(_DWORD *a1, char a2)
{
  int result; // r0
  int *sound; // r0
  _DWORD v5[4]; // [sp+0h] [bp-38h] BYREF
  __int64 v6; // [sp+10h] [bp-28h]
  int v7; // [sp+1Ch] [bp-1Ch]
  int v8; // [sp+20h] [bp-18h]

  result = 0;
  if ( (a2 & 0x10) != 0 )
  {
    v5[0] = 0;
    v5[3] = 0;
    v6 = 0;
    v7 = 1065353216;
    v8 = 0;
    v5[2] = 0;
    v5[1] = dword_3EA914;
    sound = (int *)rglSound_manager::get_sound((rglSound_manager *)&rgl_sound_manager, &dword_3EA914);
    rglSound::play_sound(sound, (int)v5);
    *(_BYTE *)(a1[219] + 720) ^= 1u;
    (*(void (__fastcall **)(_DWORD *, int))(*a1 + 96))(a1, 0x10000);
    (*(void (__fastcall **)(_DWORD *, bool))(*a1 + 68))(a1, a1[172] == 0);
    return 1;
  }
  return result;
}

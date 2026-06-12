/*
 * func-name: _ZN13rglTab_widget12handle_eventE15rglWindow_event
 * func-address: 0x217984
 * export-type: decompile
 * callers: none
 * callees: 0x20b178, 0x20d6c8, 0x2154c8
 */

int __fastcall rglTab_widget::handle_event(_DWORD *a1, int a2)
{
  int v4; // r6
  int v5; // r0
  int v6; // r7
  int v7; // r0
  int *sound; // r0
  _DWORD v10[4]; // [sp+0h] [bp-40h] BYREF
  __int64 v11; // [sp+10h] [bp-30h]
  int v12; // [sp+1Ch] [bp-24h]
  int v13; // [sp+20h] [bp-20h]

  v4 = 0;
  if ( a2 == 16 )
  {
    v5 = a1[220];
    if ( a1[221] == v5 )
    {
LABEL_6:
      v7 = a1[224];
    }
    else
    {
      v6 = 0;
      while ( (*(int (__fastcall **)(_DWORD *, _DWORD, int *))(*a1 + 248))(a1, *(_DWORD *)(v5 + 4 * v6), &dword_3E6198) != 1 )
      {
        v5 = a1[220];
        if ( ++v6 >= (unsigned int)((a1[221] - v5) >> 2) )
          goto LABEL_6;
      }
      v10[0] = 0;
      v10[3] = 0;
      v11 = 0;
      v12 = 1065353216;
      v13 = 0;
      v10[2] = 0;
      v10[1] = dword_3EA914;
      sound = (int *)rglSound_manager::get_sound((rglSound_manager *)&rgl_sound_manager, &dword_3EA914);
      rglSound::play_sound(sound, (int)v10);
      v7 = *(_DWORD *)(*(_DWORD *)(a1[220] + 4 * v6) + 720);
      a1[224] = v7;
    }
    v4 = 1;
    if ( v7 != a1[223] )
      (*(void (__fastcall **)(_DWORD *, int))(*a1 + 96))(a1, 0x10000);
  }
  return rglContainer_widget::handle_event((int)a1, a2) | v4;
}

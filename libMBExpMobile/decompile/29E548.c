/*
 * func-name: _ZN15Controls_window23refresh_control_buttonsEv
 * func-address: 0x29e548
 * export-type: decompile
 * callers: 0x29e15c
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x26c444, 0x29e9a4, 0x29ebd4
 */

int __fastcall Controls_window::refresh_control_buttons(Controls_window *this)
{
  int i; // r5
  int j; // r6
  char *v4; // r7
  int v5; // r11
  float v6; // s16
  float v7; // s0
  void (__fastcall *v8)(int, float *); // r2
  bool v10; // [sp+17h] [bp-91h] BYREF
  _BYTE v11[144]; // [sp+18h] [bp-90h] BYREF
  int v12; // [sp+A8h] [bp+0h] BYREF
  _BYTE v13[8]; // [sp+B0h] [bp+8h] BYREF
  float v14[2]; // [sp+B8h] [bp+10h] BYREF
  float v15[2]; // [sp+C0h] [bp+18h] BYREF
  int v16; // [sp+C8h] [bp+20h] BYREF
  int v17; // [sp+CCh] [bp+24h] BYREF
  _BYTE v18[628]; // [sp+D0h] [bp+28h] BYREF

  for ( i = 0; i != 9; ++i )
  {
    rglString::rglString((rglString *)v18);
    Game_keys::get_map_control_assignment((Game_keys *)game_keys, i, (rglString *)v18);
    (*(void (__fastcall **)(int *, _DWORD, _BYTE *))(**((_DWORD **)this + i + 283) + 204))(
      &v12,
      *((_DWORD *)this + i + 283),
      v18);
    rglString::~rglString((rglString *)v18);
  }
  for ( j = 0; j != -52; --j )
  {
    v4 = (char *)this - 4 * j;
    if ( *((_DWORD *)v4 + 167) )
    {
      rglString::rglString((rglString *)v11);
      Game_keys::get_control_assignment((Game_keys *)game_keys, *((_DWORD *)v4 + 219), (rglString *)v11, &v10);
      v5 = *((_DWORD *)v4 + 167);
      v16 = 2048;
      sub_26C444((int)v11, (int)v18, &v16, &v17);
      v6 = 0.01885;
      v7 = (float)((float)v17 * 0.01885) * 0.39;
      if ( v7 > 0.073064 )
        v6 = (float)(0.073064 / v7) * 0.01885;
      v8 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v5 + 128);
      v15[0] = v6;
      v15[1] = v6;
      v8(v5, v15);
      v14[0] = 0.0;
      v14[1] = (float)(v6 * -0.3) + 0.0145;
      (*(void (__fastcall **)(int, float *))(*(_DWORD *)v5 + 132))(v5, v14);
      (*(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v5 + 204))(v13, v5, v11);
      (*(void (**)(void))(**((_DWORD **)v4 + 167) + 192))();
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)v4 + 167) + 68))(*((_DWORD *)v4 + 167), 0);
      rglString::~rglString((rglString *)v11);
    }
  }
  return _stack_chk_guard;
}

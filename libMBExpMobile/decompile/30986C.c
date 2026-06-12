/*
 * func-name: _ZN14Loading_window5checkEf
 * func-address: 0x30986c
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x517fc, 0x12e458, 0x1ad754, 0x20ddcc, 0x20df1c, 0x20e318, 0x2760dc, 0x309db8
 */

int __fastcall Loading_window::check(Loading_window *this, float a2)
{
  int *v3; // r2
  int v4; // r6
  int v5; // r1
  int v6; // r5
  int v7; // r6
  int v8; // r5
  int v9; // r6
  int v10; // r1
  int v11; // r5
  int v12; // r6
  bool v14; // [sp+Fh] [bp-239h] BYREF
  _BYTE v15[8]; // [sp+10h] [bp-238h] BYREF
  _BYTE v16[144]; // [sp+18h] [bp-230h] BYREF
  __int64 v17; // [sp+A8h] [bp-1A0h] BYREF
  __int64 v18; // [sp+B0h] [bp-198h]
  int v19; // [sp+128h] [bp-120h] BYREF
  char s[256]; // [sp+12Ch] [bp-11Ch] BYREF

  rglString::rglString((rglString *)v16);
  v4 = Loading_window::do_load(this, (int *)this + 115, v3, (rglString *)v16);
  snprintf(s, 0x100u, "%d", *((_DWORD *)this + 115));
  (*(void (__fastcall **)(_BYTE *, _DWORD, _BYTE *))(**((_DWORD **)this + 111) + 204))(
    v15,
    *((_DWORD *)this + 111),
    v16);
  if ( v4 == 1 )
  {
    switch ( *((_DWORD *)this + 1) )
    {
      case 0:
        (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Switching to menu window...\n");
        *(_DWORD *)(cur_game + 82764) = 0;
        *(_DWORD *)(dword_7BAB08 + 20) = 0;
        *(_DWORD *)(dword_7BAB24 + 24) = 11;
        v5 = 18;
        goto LABEL_27;
      case 1:
        v5 = 6;
        goto LABEL_27;
      case 2:
        v6 = -1;
        v7 = cur_game;
        v19 = 2;
        v17 = 0;
        v18 = 0;
        if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 312), (const rglString *)(cur_game + 102980)) )
        {
          v6 = *(_DWORD *)(v7 + 103124) | 0x10000;
        }
        if ( dword_7BAC0C >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC0C + 152),
            0x200000,
            0,
            &v19,
            &v17,
            v6);
        *(_DWORD *)(dword_7BAB50 + 24) = *(_DWORD *)(dword_7BAAE8 + 24);
        v5 = 29;
        goto LABEL_27;
      case 3:
        v8 = -1;
        v9 = cur_game;
        v19 = 2;
        v17 = 0;
        v18 = 0;
        if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 312), (const rglString *)(cur_game + 102980)) )
        {
          v8 = *(_DWORD *)(v9 + 103124) | 0x10000;
        }
        if ( dword_7BAC0C >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC0C + 152),
            0x200000,
            0,
            &v19,
            &v17,
            v8);
        *(unsigned __int32 *)((char *)&stru_14348.st_value + cur_game) = 3;
        v10 = *(unsigned __int32 *)((char *)&stru_14348.st_value + cur_game);
        dword_7BABE0 = -1;
        meeting_redirector = 0;
        dword_7BABE4 = v10;
        Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, &v14);
        break;
      case 4:
        v11 = -1;
        v12 = cur_game;
        v19 = 2;
        v17 = 0;
        v18 = 0;
        if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 312), (const rglString *)(cur_game + 102980)) )
        {
          v11 = *(_DWORD *)(v12 + 103124) | 0x10000;
        }
        if ( dword_7BAC0C >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC0C + 152),
            0x200000,
            0,
            &v19,
            &v17,
            v11);
        if ( !byte_7B9114 || (_UNKNOWN *)dword_7BACE8 == off_7BACE4 || multiplayer_data[0] < 0 )
        {
          v5 = 25;
        }
        else
        {
          off_7B8FDC = (_UNKNOWN *)(&dword_0 + 1);
          *(_DWORD *)(dword_7BAB44 + 24) = 25;
          v5 = 26;
        }
LABEL_27:
        Game_screen::set_active_window((Game_screen *)game_screen, v5);
        break;
      default:
        break;
    }
  }
  rglString::~rglString((rglString *)v16);
  return _stack_chk_guard;
}

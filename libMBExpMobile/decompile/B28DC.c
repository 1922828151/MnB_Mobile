/*
 * func-name: _ZN10Basic_game20process_command_lineER9rglString
 * func-address: 0xb28dc
 * export-type: decompile
 * callers: 0x2caed8, 0x31fe68
 * callees: 0x512bc, 0xb39bc, 0x1ad754, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e020, 0x20e270, 0x20e318, 0x20e490, 0x20feec
 */

int __fastcall Basic_game::process_command_line(Basic_game *this, rglString *a2)
{
  int v4; // r6
  int v5; // r7
  int v6; // r7
  int v7; // r6
  int v8; // r7
  char v9; // r2
  rglString *v10; // r0
  int *v11; // r4
  rglString *v12; // t1
  int v13; // r1
  int v14; // r0
  _BYTE v16[144]; // [sp+8h] [bp-1D0h] BYREF
  _BYTE v17[148]; // [sp+98h] [bp-140h] BYREF
  int v18; // [sp+12Ch] [bp-ACh] BYREF
  __int64 v19; // [sp+130h] [bp-A8h] BYREF
  __int64 v20; // [sp+138h] [bp-A0h]
  int v21; // [sp+1B0h] [bp-28h] BYREF

  rglString::rglString((rglString *)v17, a2);
  rglString::convert_to_lowercase((rglString *)v17);
  if ( !dword_4511C8 )
    goto LABEL_28;
  if ( rglString::operator==(a2, "cheatmenu") == 1 )
  {
    v4 = -1;
    v5 = cur_game;
    v19 = 1;
    v20 = 0;
    v18 = 2;
    if ( *(_DWORD *)(cur_game + 102976)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 1236), (const rglString *)(cur_game + 102980)) == 1 )
    {
      v4 = *(_DWORD *)(v5 + 103124) | 0x40000;
    }
    if ( dword_7BAC18 >= 0 )
      Statement_block::run_aux(
        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC18 + 152),
        0x200000,
        0,
        &v18,
        &v19,
        v4);
    goto LABEL_22;
  }
  if ( rglString::operator==(a2, "nocheatmenu") == 1 )
  {
    v6 = -1;
    v7 = cur_game;
    v21 = 2;
    v19 = 0;
    v20 = 0;
    if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 1236), (const rglString *)(cur_game + 102980)) == 1 )
    {
      v6 = *(_DWORD *)(v7 + 103124) | 0x40000;
    }
    if ( dword_7BAC18 >= 0 )
      Statement_block::run_aux(
        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC18 + 152),
        0x200000,
        0,
        &v21,
        &v19,
        v6);
    goto LABEL_22;
  }
  rglString::rglString((rglString *)v16, "show_ping_samples");
  v8 = rglString::begins_with(a2, (const rglString *)v16);
  rglString::~rglString((rglString *)v16);
  if ( v8 == 1 )
  {
    if ( *(_BYTE *)rglString::operator[](a2) == 49 )
    {
      v9 = 1;
LABEL_21:
      byte_3F4940 = v9;
      goto LABEL_22;
    }
    if ( *(_BYTE *)rglString::operator[](a2) != 115 )
    {
      v9 = 0;
      goto LABEL_21;
    }
    byte_3F4940 ^= 1u;
  }
LABEL_22:
  v12 = (rglString *)*((_DWORD *)this + 7882);
  v11 = (int *)((char *)this + 31528);
  v10 = v12;
  if ( v12 == (rglString *)v11[1] )
  {
    std::vector<rglString>::_M_emplace_back_aux<rglString const&>((int)(v11 - 1), a2);
    v14 = *v11;
  }
  else
  {
    v13 = 0;
    if ( v10 )
    {
      rglString::rglString(v10, a2);
      v13 = *v11;
    }
    v14 = v13 + 144;
    *v11 = v13 + 144;
  }
  dword_7B9438 = 954437177 * ((v14 - *(v11 - 1)) >> 4) - 1;
LABEL_28:
  rglString::~rglString((rglString *)v17);
  return _stack_chk_guard;
}

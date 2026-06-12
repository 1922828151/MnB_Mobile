/*
 * func-name: _ZN5Party23update_speed_multiplierEv
 * func-address: 0x1c61a0
 * export-type: decompile
 * callers: none
 * callees: 0x51de4, 0x1ad754, 0x20e318
 */

float __fastcall Party::update_speed_multiplier(Party *this)
{
  int v2; // r5
  int v3; // r6
  float result; // r0
  int v5; // [sp+Ch] [bp-94h] BYREF
  __int64 v6; // [sp+10h] [bp-90h] BYREF
  int v7; // [sp+18h] [bp-88h]
  int v8; // [sp+1Ch] [bp-84h]

  v2 = -1;
  qword_7B2078 = 100;
  v3 = cur_game;
  v6 = *((int *)this + 2);
  v8 = 0;
  v7 = 0;
  v5 = 2;
  if ( *(_DWORD *)(cur_game + 102976)
    && rglString::same_as((rglString *)(LODWORD(script_manager) + 9244), (const rglString *)(cur_game + 102980)) == 1 )
  {
    v2 = *(_DWORD *)(v3 + 103124) | 0x1E0000;
  }
  if ( dword_7BAC80 >= 0 )
    Statement_block::run_aux(
      (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC80 + 152),
      0x200000,
      0,
      &v5,
      &v6,
      v2);
  result = (float)qword_7B2078;
  *((float *)this + 148) = (float)qword_7B2078 / 100.0;
  return result;
}

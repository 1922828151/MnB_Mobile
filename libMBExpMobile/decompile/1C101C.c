/*
 * func-name: _ZNK5Party26get_limit_prisoner_membersEv
 * func-address: 0x1c101c
 * export-type: decompile
 * callers: 0x1555e0, 0x196a7c, 0x1b573c, 0x2f2cd4
 * callees: 0x70700, 0x1ad754, 0x20e318
 */

int __fastcall Party::get_limit_prisoner_members(Party *this)
{
  int v2; // r5
  int v3; // r6
  int v5; // r1
  int v6; // r4
  int v7; // [sp+8h] [bp-98h] BYREF
  int v8; // [sp+Ch] [bp-94h] BYREF
  __int64 v9; // [sp+10h] [bp-90h] BYREF
  int v10; // [sp+18h] [bp-88h]
  int v11; // [sp+1Ch] [bp-84h]

  v2 = -1;
  v3 = cur_game;
  v9 = *((int *)this + 2);
  v11 = 0;
  v10 = 0;
  v8 = 2;
  if ( *(_DWORD *)(cur_game + 102976)
    && rglString::same_as((rglString *)(LODWORD(script_manager) + 6780), (const rglString *)(cur_game + 102980)) == 1 )
  {
    v2 = *(_DWORD *)(v3 + 103124) | 0x160000;
  }
  if ( dword_7BAC60 >= 0
    && Statement_block::run_aux(
         (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC60 + 152),
         0x200000,
         0,
         &v8,
         &v9,
         v2) == 1 )
  {
    return qword_7B2078;
  }
  v5 = *((_DWORD *)this + 142);
  v6 = dword_451314;
  v7 = 2;
  return Game::troop_get_skill_level((Game *)cur_game, (const int *)(v5 + 4), &v7, 1) * v6;
}

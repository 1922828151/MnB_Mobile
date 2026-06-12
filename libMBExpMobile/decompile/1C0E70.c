/*
 * func-name: _ZNK5Party27get_limit_companion_membersEv
 * func-address: 0x1c0e70
 * export-type: decompile
 * callers: 0x1555e0, 0x196a7c, 0x1b573c, 0x2ee8ec, 0x2f2cd4
 * callees: 0x70700, 0x1ad754, 0x20e318
 */

int __fastcall Party::get_limit_companion_members(Party *this)
{
  int v2; // r5
  int v3; // r6
  int v5; // r5
  int v6; // r6
  const int *v7; // r1
  int v8; // [sp+8h] [bp-A0h] BYREF
  int v9; // [sp+Ch] [bp-9Ch] BYREF
  __int64 v10; // [sp+10h] [bp-98h] BYREF
  int v11; // [sp+18h] [bp-90h]
  int v12; // [sp+1Ch] [bp-8Ch]

  v2 = -1;
  v3 = cur_game;
  v10 = *((int *)this + 2);
  v12 = 0;
  v11 = 0;
  v9 = 2;
  if ( *(_DWORD *)(cur_game + 102976)
    && rglString::same_as((rglString *)(LODWORD(script_manager) + 6472), (const rglString *)(cur_game + 102980)) == 1 )
  {
    v2 = *(_DWORD *)(v3 + 103124) | 0x150000;
  }
  if ( dword_7BAC5C >= 0
    && Statement_block::run_aux(
         (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC5C + 152),
         0x200000,
         0,
         &v9,
         &v10,
         v2) == 1 )
  {
    return qword_7B2078;
  }
  v5 = dword_451310;
  v6 = dword_451318;
  v7 = (const int *)(*((_DWORD *)this + 142) + 4);
  v8 = 1;
  return v6
       + Game::troop_get_skill_level((Game *)cur_game, v7, &v8, 1) * v5
       + *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(*((_DWORD *)this + 142) + 4) + 636);
}

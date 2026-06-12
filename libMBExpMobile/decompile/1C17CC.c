/*
 * func-name: _ZNK5Party20troop_get_upgrade_xpEi
 * func-address: 0x1c17cc
 * export-type: decompile
 * callers: 0x1c1980
 * callees: 0x1ad754, 0x20e318
 */

int __fastcall Party::troop_get_upgrade_xp(Party *this, int a2)
{
  int result; // r0
  int v4; // r6
  int v5; // r5
  int v6; // [sp+Ch] [bp-94h] BYREF
  __int64 v7; // [sp+10h] [bp-90h] BYREF
  int v8; // [sp+18h] [bp-88h]
  int v9; // [sp+1Ch] [bp-84h]

  result = 1000;
  if ( a2 >= 0 )
  {
    v4 = -1;
    v5 = cur_game;
    qword_7B2078 = 1000;
    v7 = a2;
    v9 = 0;
    v8 = 0;
    v6 = 2;
    if ( *(_DWORD *)(cur_game + 102976)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 13248), (const rglString *)(cur_game + 102980)) == 1 )
    {
      v4 = *(_DWORD *)(v5 + 103124) | 0x2B0000;
    }
    if ( dword_7BACB4 >= 0
      && Statement_block::run_aux(
           (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACB4 + 152),
           0x200000,
           0,
           &v6,
           &v7,
           v4) == 1 )
    {
      return qword_7B2078;
    }
    else
    {
      return (int)(float)((float)((float)dword_3A7A20[*(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + v5) + 4040 * a2 + 712)
                                                    + 3]
                                * 0.006)
                        + 30.0);
    }
  }
  return result;
}

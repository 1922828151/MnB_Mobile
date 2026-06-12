/*
 * func-name: _ZN4Game19get_troop_join_costEi
 * func-address: 0x2f1268
 * export-type: decompile
 * callers: 0x2eb778, 0x2ee8ec
 * callees: 0x1ad754, 0x20e318, 0x2f734c
 */

int __fastcall Game::get_troop_join_cost(Game *this, int a2)
{
  int result; // r0
  int v5; // r6
  int v6; // r0
  int v7; // [sp+Ch] [bp-94h] BYREF
  __int64 v8; // [sp+10h] [bp-90h] BYREF
  int v9; // [sp+18h] [bp-88h]
  int v10; // [sp+1Ch] [bp-84h]

  result = 0;
  if ( a2 >= 0 )
  {
    v5 = -1;
    qword_7B2078 = 0;
    v6 = *((_DWORD *)this + 434);
    v8 = a2;
    v10 = v6 >> 31;
    v9 = v6;
    v7 = 2;
    if ( *((_DWORD *)this + 25744)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 4008), (Game *)((char *)this + 102980)) )
    {
      v5 = *((_DWORD *)this + 25781) | 0xD0000;
    }
    if ( dword_7BAC3C >= 0
      && Statement_block::run_aux(
           (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC3C + 152),
           0x200000,
           0,
           &v7,
           &v8,
           v5) == 1 )
    {
      return qword_7B2078;
    }
    else
    {
      return (int)(float)((float)((float)(int)Game::get_troop_wage(this, a2) * 5.0) + 2.0);
    }
  }
  return result;
}

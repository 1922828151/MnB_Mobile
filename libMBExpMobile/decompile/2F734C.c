/*
 * func-name: _ZN4Game14get_troop_wageEi
 * func-address: 0x2f734c
 * export-type: decompile
 * callers: 0x2ee8ec, 0x2f1268, 0x2f70b0
 * callees: 0x1ad754, 0x20e318
 */

unsigned int __fastcall Game::get_troop_wage(Game *this, int a2)
{
  unsigned int result; // r0
  int v5; // r6
  int v6; // r0
  int v7; // r1
  int v8; // [sp+Ch] [bp-94h] BYREF
  __int64 v9; // [sp+10h] [bp-90h] BYREF
  int v10; // [sp+18h] [bp-88h]
  int v11; // [sp+1Ch] [bp-84h]

  result = 0;
  if ( a2 >= 0 )
  {
    v5 = -1;
    qword_7B2078 = 0;
    v6 = *((_DWORD *)this + 434);
    v9 = a2;
    v11 = v6 >> 31;
    v10 = v6;
    v8 = 2;
    if ( *((_DWORD *)this + 25744)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 3392), (Game *)((char *)this + 102980)) )
    {
      v5 = *((_DWORD *)this + 25781) | 0xB0000;
    }
    if ( dword_7BAC34 >= 0
      && Statement_block::run_aux(
           (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC34 + 152),
           0x200000,
           0,
           &v8,
           &v9,
           v5) == 1 )
    {
      return qword_7B2078;
    }
    else
    {
      v7 = *(_DWORD *)(&stru_140C8.st_info + (_DWORD)this) + 4040 * a2;
      result = 0;
      if ( (*(_BYTE *)(v7 + 584) & 0x10) == 0 )
        return *(_DWORD *)(v7 + 712) * *(_DWORD *)(v7 + 712) / 0x14u + 25;
    }
  }
  return result;
}

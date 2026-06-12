/*
 * func-name: _ZN4Game15get_date_stringEi
 * func-address: 0x2e7d88
 * export-type: decompile
 * callers: 0x2e7924, 0x31fe68
 * callees: 0x1ad754, 0x20de90, 0x20e1a0, 0x20e318
 */

void __fastcall Game::get_date_string(Game *this, int a2, int a3)
{
  int v6; // r6
  int v7; // [sp+Ch] [bp-94h] BYREF
  __int64 v8; // [sp+10h] [bp-90h] BYREF
  int v9; // [sp+18h] [bp-88h]
  int v10; // [sp+1Ch] [bp-84h]

  rglString::operator=(dword_7B2084, "");
  v8 = a3 / 24;
  v10 = a3 >> 31;
  v7 = 2;
  v9 = a3;
  v6 = -1;
  if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + a2)
    && rglString::same_as((rglString *)(LODWORD(script_manager) + 5856), (const rglString *)(a2 + 102980)) )
  {
    v6 = *(_DWORD *)(a2 + 103124) | 0x130000;
  }
  if ( dword_7BAC54 >= 0 )
    Statement_block::run_aux(
      (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC54 + 152),
      0x200000,
      0,
      &v7,
      &v8,
      v6);
  rglString::rglString(this, (const rglString *)dword_7B2084);
}

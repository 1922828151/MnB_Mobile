/*
 * func-name: _ZN4Game21troop_get_skill_levelERKiS1_b
 * func-address: 0x70700
 * export-type: decompile
 * callers: 0x55468, 0x703dc, 0x839bc, 0x86880, 0x87de8, 0x91f60, 0xf8ac0, 0xff188, 0x1c0e70, 0x1c101c, 0x1c1258, 0x2bc66c, 0x2bd450, 0x2be5f8, 0x2dd700, 0x2f78c8, 0x2f931c, 0x32cb18
 * callees: 0x1ad754, 0x20e318
 */

int __fastcall Game::troop_get_skill_level(Game *this, const int *a2, int *a3, int a4)
{
  int v6; // r0
  int v7; // r4
  int v8; // r7
  int v9; // r0
  int v10; // r0
  int v12; // [sp+Ch] [bp-9Ch] BYREF
  __int64 v13; // [sp+10h] [bp-98h] BYREF
  int v14; // [sp+18h] [bp-90h]
  int v15; // [sp+1Ch] [bp-8Ch]

  v6 = *a3;
  v7 = (*(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + (_DWORD)this) + 4040 * *a2 + 4 * (*a3 / 8) + 640) >> (4 * (*a3 % 8)))
     & 0xF;
  if ( a4 == 1 )
  {
    v8 = -1;
    dword_7B2078 = 0;
    dword_7B207C = 0;
    v9 = *a3;
    v13 = *a2;
    v15 = v9 >> 31;
    v14 = v9;
    v12 = 2;
    if ( *((_DWORD *)this + 25744)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 8320), (Game *)((char *)this + 102980)) == 1 )
    {
      v8 = *((_DWORD *)this + 25781) | 0x1B0000;
    }
    if ( dword_7BAC74 >= 0 )
      Statement_block::run_aux(
        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC74 + 152),
        0x200000,
        0,
        &v12,
        &v13,
        v8);
    v7 += dword_7B2078;
    if ( v7 < 0 )
      return 0;
    v6 = *a3;
  }
  v10 = skills[113 * v6 + 109];
  if ( v7 > v10 )
    return v10;
  return v7;
}

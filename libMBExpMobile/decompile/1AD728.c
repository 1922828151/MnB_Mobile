/*
 * func-name: _ZN15Statement_block3runEi
 * func-address: 0x1ad728
 * export-type: decompile
 * callers: 0xadec4, 0xc9aa4, 0xc9e4c, 0xca1f8, 0xca314, 0x290b2c, 0x291fa8, 0x292d90, 0x2c3f78
 * callees: 0x1ad754
 */

int __fastcall Statement_block::run(Statement_block *this, int a2)
{
  int v3; // [sp+4h] [bp-94h]
  int v4; // [sp+Ch] [bp-8Ch] BYREF
  __int64 v5; // [sp+10h] [bp-88h] BYREF

  v4 = 0;
  return Statement_block::run_aux(this, a2, 0, &v4, &v5, v3);
}

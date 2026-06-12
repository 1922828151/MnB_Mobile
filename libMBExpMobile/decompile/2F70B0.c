/*
 * func-name: _ZN4Game22get_total_weekly_wagesEv
 * func-address: 0x2f70b0
 * export-type: decompile
 * callers: 0x2f2cd4
 * callees: 0x1ad754, 0x20e318, 0x2131cc, 0x2f734c
 */

int __fastcall Game::get_total_weekly_wages(Game *this)
{
  int v2; // r6
  int v3; // r5
  unsigned __int32 v4; // r5
  char *v5; // r0
  unsigned int v6; // r0
  int v7; // r3
  int v8; // r7
  int v9; // r1
  int v10; // r11
  _DWORD *v11; // r11
  int v12; // t1
  int v13; // r7
  int v14; // r0
  int v15; // r1
  int v16; // r6
  int troop_wage; // r0
  int v18; // r2
  int v20; // [sp+Ch] [bp-ACh] BYREF
  __int64 v21[21]; // [sp+10h] [bp-A8h] BYREF

  v2 = -1;
  qword_7B2078 = 0;
  v20 = 2;
  memset(v21, 0, 16);
  if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + (_DWORD)this)
    && rglString::same_as((rglString *)(LODWORD(script_manager) + 3700), (Game *)((char *)this + 102980)) )
  {
    v2 = *((_DWORD *)this + 25781) | 0xC0000;
  }
  if ( dword_7BAC38 >= 0
    && Statement_block::run_aux(
         (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC38 + 152),
         0x200000,
         0,
         &v20,
         v21,
         v2) )
  {
    return qword_7B2078;
  }
  v4 = *((_DWORD *)this + 434);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= v4 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
  if ( v4 <= 0x2716 )
  {
    v5 = (char *)this + 8 * v4;
    if ( *((_DWORD *)v5 + 500) == v4 )
      goto LABEL_17;
  }
  v6 = v4 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v4 % 0x2717) + 500) == v4 )
    goto LABEL_16;
  v7 = 1;
  do
  {
    v8 = v7;
    v6 = (int)(v6 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v6 + 500) == v4 )
      break;
    ++v7;
  }
  while ( v8 < 1000 );
  v9 = -1;
  if ( v8 < 1000 )
  {
LABEL_16:
    v5 = (char *)this + 8 * v6;
LABEL_17:
    v9 = *((_DWORD *)v5 + 501);
  }
  v3 = 0;
  v10 = 23824 * (v9 & 0xF)
      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v9 >> 4));
  v12 = *(_DWORD *)(v10 + 580);
  v11 = (_DWORD *)(v10 + 580);
  if ( v12 >= 2 )
  {
    v13 = 0;
    v3 = 0;
    do
    {
      v14 = *(v11 - 3) + 32 * v13;
      if ( (*(_BYTE *)(v14 + 40) & 1) != 0 )
        break;
      v15 = *(_DWORD *)(v14 + 36);
      if ( (*(_BYTE *)(*((_DWORD *)this + 20533) + 4040 * v15 + 584) & 0x10) != 0 )
      {
        troop_wage = Game::get_troop_wage(this, v15);
      }
      else
      {
        v16 = *(_DWORD *)(v14 + 32);
        troop_wage = Game::get_troop_wage(this, v15) * v16;
      }
      v3 += troop_wage;
      v18 = v13 + 2;
      ++v13;
    }
    while ( v18 < *v11 );
  }
  return v3;
}

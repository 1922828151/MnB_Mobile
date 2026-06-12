/*
 * func-name: _ZNK5Agent22get_weapon_mode_ratingEifbbRb
 * func-address: 0x58258
 * export-type: decompile
 * callers: 0x5d8e0
 * callees: 0x584cc, 0x588fc
 */

int __fastcall Agent::get_weapon_mode_rating(Agent *this, int a2, float a3, int a4, int a5, bool *a6)
{
  float v8; // s16
  int v9; // r8
  char *v10; // r11
  int *v11; // r9
  int v12; // r0
  int v13; // r6
  int v14; // r0
  int v15; // r6
  int v16; // t1
  int v17; // r5
  int v18; // r0
  float v19; // s0
  char v20; // r0
  char v21; // r1
  int v22; // r0
  char *v24; // [sp+4h] [bp-7Ch]
  _DWORD v27[2]; // [sp+18h] [bp-68h] BYREF
  _BYTE v28[12]; // [sp+20h] [bp-60h] BYREF
  char v29; // [sp+2Ch] [bp-54h] BYREF
  int v30; // [sp+30h] [bp-50h] BYREF
  int v31; // [sp+34h] [bp-4Ch] BYREF
  _BYTE v32[12]; // [sp+38h] [bp-48h] BYREF
  char v33; // [sp+44h] [bp-3Ch] BYREF
  int v34; // [sp+48h] [bp-38h] BYREF
  int v35[13]; // [sp+4Ch] [bp-34h] BYREF

  v8 = 0.0;
  v9 = 0;
  *a6 = 1;
  v10 = (char *)this + 1124;
  v11 = 0;
  do
  {
    v12 = *(_DWORD *)&v10[8 * (_DWORD)v11];
    if ( v12 < 0 )
      goto LABEL_26;
    v13 = item_kinds + 3120 * v12;
    v16 = *(_DWORD *)(v13 + 3016);
    v15 = v13 + 3016;
    v14 = v16;
    v17 = (unsigned __int8)v16;
    if ( a2 == 3 )
    {
      if ( v17 != 4 )
        goto LABEL_26;
LABEL_21:
      v19 = COERCE_FLOAT(Agent::get_weapon_quality(this, &v10[v9], LODWORD(a3), a4, a5, v24));
      v20 = 0;
      goto LABEL_22;
    }
    if ( a2 == 2 )
    {
      if ( (unsigned int)(v17 - 8) > 9 )
        goto LABEL_26;
      if ( ((0x307u >> (v17 - 8)) & 1) == 0 )
        goto LABEL_26;
      v24 = &v29;
      Agent::get_ammo_info((Agent *)v28, (int)this, v11, &v31, &v30);
      if ( v31 < 1 || v17 == 9 && (*(_BYTE *)(v15 + 2) & 0x10) != 0 && *((_DWORD *)this + 68) != -1 )
        goto LABEL_26;
      goto LABEL_21;
    }
    if ( a2 != 1 )
      goto LABEL_26;
    if ( (unsigned int)(v17 - 2) <= 2 && (v14 & 0x400000) != 0 )
      goto LABEL_21;
    if ( (v14 & 0x20400000) != 0x20400000 )
      goto LABEL_26;
    if ( v17 == 0xA )
    {
      v24 = &v33;
      Agent::get_ammo_info((Agent *)v32, (int)this, v11, v35, &v34);
      if ( v35[0] <= 0 )
        goto LABEL_26;
    }
    v18 = *(_DWORD *)&v10[8 * (_DWORD)v11];
    v27[1] = *(_DWORD *)&v10[8 * (_DWORD)v11 + 4];
    v27[0] = v18 + 1;
    v19 = COERCE_FLOAT(Agent::get_weapon_quality(this, v27, LODWORD(a3), a4, a5, v24));
    v20 = 1;
LABEL_22:
    if ( v8 < v19 )
    {
      v21 = 0;
      if ( v11 == *((int **)this + 304) )
        v21 = (*(_DWORD *)&v10[4 * (_DWORD)v11 + 112] != 0) ^ v20 ^ 1;
      v8 = v19;
      *a6 = v21;
    }
LABEL_26:
    v11 = (int *)((char *)v11 + 1);
    v9 += 8;
  }
  while ( v11 != (int *)&byte_4 );
  if ( !*a6 )
  {
    v22 = *((_DWORD *)this + 5779);
    if ( *((_DWORD *)this + 304) == v22 && v22 != -1 )
      *a6 = 1;
  }
  return LODWORD(v8);
}

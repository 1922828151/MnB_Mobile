/*
 * func-name: _ZN4Game24get_total_party_strengthEi
 * func-address: 0x1c5cd8
 * export-type: decompile
 * callers: 0x1c3d70, 0x1c5cd8
 * callees: 0x1c5cd8, 0x2131cc
 */

int __fastcall Game::get_total_party_strength(Game *this, unsigned int a2)
{
  float v4; // s16
  unsigned int v5; // r0
  int v6; // r3
  int v7; // r7
  int v8; // r0
  char *v9; // r0
  unsigned int v10; // r0
  int v11; // r3
  int v12; // r7
  int v13; // r1
  int v14; // r2
  int v15; // lr
  int v16; // r0
  int v17; // r3
  int v18; // r7
  int v19; // r7
  int v20; // r6
  float v21; // s8
  float v22; // s8
  unsigned int v23; // r9
  _DWORD *v24; // r11
  int *v25; // r6
  float v26; // r0
  int v27; // r2
  int v28; // r2
  unsigned int v29; // r0
  int v30; // r1
  int v31; // r0
  int v32; // r2
  int v33; // r2
  unsigned int v34; // r0
  int v35; // r1
  _DWORD *v37; // [sp+Ch] [bp-3Ch]
  unsigned int *v38; // [sp+10h] [bp-38h]
  _DWORD *v39; // [sp+14h] [bp-34h]

  v4 = 0.0;
  v38 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= a2 )
    return LODWORD(v4);
  if ( a2 > 0x2716 || (v5 = a2, *((_DWORD *)this + 2 * a2 + 500) != a2) )
  {
    v5 = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
    {
      v6 = 1;
      do
      {
        v7 = v6;
        v5 = (int)(v5 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v5 + 500) == a2 )
          break;
        ++v6;
      }
      while ( v7 < 1000 );
      if ( v7 >= 1000 )
        return LODWORD(v4);
    }
  }
  v8 = *((_DWORD *)this + 2 * v5 + 501);
  if ( v8 < 0 )
    return LODWORD(v4);
  v39 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  if ( *(_DWORD *)(23824 * (v8 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                             + (((unsigned int)v8 >> 2) & 0x3FFFFFFC))
                 + 4) != 1 )
    return LODWORD(v4);
  if ( a2 > 0x2716 || (v9 = (char *)this + 8 * a2, *((_DWORD *)v9 + 500) != a2) )
  {
    v10 = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
    {
      v11 = 1;
      do
      {
        v12 = v11;
        v10 = (int)(v10 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v10 + 500) == a2 )
          break;
        ++v11;
      }
      while ( v12 < 1000 );
      v13 = -1;
      if ( v12 >= 1000 )
        goto LABEL_20;
    }
    v9 = (char *)this + 8 * v10;
  }
  v13 = *((_DWORD *)v9 + 501);
LABEL_20:
  v14 = 23824 * (v13 & 0xF) + *(_DWORD *)(*v39 + 4 * (v13 >> 4));
  v15 = *(_DWORD *)(v14 + 580);
  if ( v15 >= 1 )
  {
    v4 = 0.0;
    v16 = *(_DWORD *)(v14 + 568);
    v17 = 0;
    while ( 1 )
    {
      v18 = v16 + 32 * v17;
      if ( (*(_BYTE *)(v18 + 8) & 1) == 0 )
      {
        v19 = *(_DWORD *)(v18 + 4);
        v20 = *((_DWORD *)this + 20533) + 4040 * v19;
        if ( (*(_BYTE *)(v20 + 584) & 0x10) != 0 )
        {
          v22 = flt_451328;
          if ( *((_DWORD *)this + 439) == v19 )
            v22 = flt_45132C;
          if ( *(float *)(v20 + 696) < v22 )
            goto LABEL_30;
          v21 = (float)((float)*(int *)(v20 + 712) + 12.0) * (float)((float)((float)*(int *)(v20 + 712) + 12.0) * 0.01);
        }
        else
        {
          v21 = (float)(*(_DWORD *)(v16 + 32 * v17) - *(_DWORD *)(v16 + 32 * v17 + 16))
              * (float)((float)((float)*(int *)(v20 + 712) + 12.0)
                      * (float)((float)((float)*(int *)(v20 + 712) + 12.0) * 0.01));
        }
        v4 = v4 + v21;
      }
LABEL_30:
      if ( ++v17 >= v15 )
        goto LABEL_33;
    }
  }
  v4 = 0.0;
LABEL_33:
  v23 = 0;
  v24 = (_DWORD *)((char *)this + 8 * a2 + 2000);
  v25 = v24 + 1;
  v37 = (_DWORD *)((char *)this + 8 * (a2 % 0x2717) + 2000);
  while ( 1 )
  {
    if ( *v38 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && *v24 == a2 )
    {
      v27 = *v25;
    }
    else
    {
      v28 = 1;
      v29 = a2 % 0x2717;
      if ( *v37 == a2 )
        goto LABEL_44;
      do
      {
        v30 = v28;
        v29 = (int)(v29 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v29 + 500) == a2 )
          break;
        ++v28;
      }
      while ( v30 < 1000 );
      v27 = -1;
      if ( v30 < 1000 )
LABEL_44:
        v27 = *((_DWORD *)this + 2 * v29 + 501);
    }
    v31 = *(_DWORD *)(*v39 + 4 * (v27 >> 4));
    if ( v23 >= (*(_DWORD *)(23824 * (v27 & 0xF) + v31 + 604) - *(_DWORD *)(23824 * (v27 & 0xF) + v31 + 600)) >> 2 )
      return LODWORD(v4);
    if ( *v38 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && *v24 == a2 )
    {
      v32 = *v25;
    }
    else
    {
      v33 = 1;
      v34 = a2 % 0x2717;
      if ( *v37 == a2 )
        goto LABEL_55;
      do
      {
        v35 = v33;
        v34 = (int)(v34 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v34 + 500) == a2 )
          break;
        ++v33;
      }
      while ( v35 < 1000 );
      v32 = -1;
      if ( v35 < 1000 )
LABEL_55:
        v32 = *((_DWORD *)this + 2 * v34 + 501);
    }
    v26 = COERCE_FLOAT(
            Game::get_total_party_strength(
              this,
              *(_DWORD *)(*(_DWORD *)(23824 * (v32 & 0xF) + *(_DWORD *)(*v39 + 4 * (v32 >> 4)) + 600) + 4 * v23++)));
    v4 = v4 + v26;
  }
}

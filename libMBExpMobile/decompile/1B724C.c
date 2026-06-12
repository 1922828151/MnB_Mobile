/*
 * func-name: _ZN4Game14get_item_priceERK4Itemibbb
 * func-address: 0x1b724c
 * export-type: decompile
 * callers: 0x19c450, 0x304890
 * callees: 0x513d0, 0x51de4, 0x1ad754, 0x1c1258, 0x20e318, 0x2131cc
 */

int __fastcall Game::get_item_price(Game *this, const Item *a2, int a3, int a4, int a5, int a6)
{
  int v8; // r1
  int result; // r0
  unsigned __int32 v11; // r6
  char *v12; // r0
  unsigned int v13; // r0
  int v14; // r3
  int v15; // r7
  int v16; // r1
  int skill_level; // s0
  float v18; // s16
  int v19; // r6
  int v20; // r0
  int v21; // r1
  float v22; // s18
  unsigned __int32 v23; // r6
  char *v24; // r0
  unsigned int v25; // r0
  int v26; // r3
  int v27; // r7
  int v28; // r1
  float v29; // s2
  float v30; // s20
  int v31; // r7
  int v32; // r4
  float v33; // r0
  float v34; // s0
  int v35; // r0
  int v36; // r0
  int v37; // r0
  unsigned int v38; // r0
  int v39; // r4
  int v40; // r0
  float v41; // s2
  int v42; // r1
  float v43; // s0
  float v44; // s0
  float v45; // s0
  float v46; // r0
  float v47; // s0
  int v48; // [sp+4h] [bp-D4h]
  int v50; // [sp+Ch] [bp-CCh] BYREF
  __int64 v51[25]; // [sp+10h] [bp-C8h] BYREF

  v8 = *(_DWORD *)a2;
  result = 0;
  if ( v8 < 0 || *(int *)(item_kinds + 3120 * v8 + 3032) < 1 )
    return result;
  v11 = *(_DWORD *)((char *)&stru_140A8 + (_DWORD)this - 80352);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= v11 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)((char *)&stru_140A8 + (_DWORD)this - 80352));
  if ( v11 <= 0x2716 )
  {
    v12 = (char *)this + 8 * v11;
    if ( *((_DWORD *)v12 + 500) == v11 )
      goto LABEL_13;
  }
  v13 = v11 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v11 % 0x2717) + 500) == v11 )
    goto LABEL_12;
  v14 = 1;
  do
  {
    v15 = v14;
    v13 = (int)(v13 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v13 + 500) == v11 )
      break;
    ++v14;
  }
  while ( v15 < 1000 );
  v16 = -1;
  if ( v15 < 1000 )
  {
LABEL_12:
    v12 = (char *)this + 8 * v13;
LABEL_13:
    v16 = *((_DWORD *)v12 + 501);
  }
  skill_level = Party::get_skill_level(
                  (Party *)(23824 * (v16 & 0xF)
                          + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                      + 4 * (v16 >> 4))),
                  0);
  v18 = 1.0;
  v19 = *(_DWORD *)a2;
  v20 = item_kinds;
  v21 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3016);
  v22 = (float)((float)((float)skill_level * -0.06) + 1.0) * 1.25;
  if ( a4 == 1 )
    v22 = v22 * 1.9;
  if ( (unsigned __int8)v21 == 0xB )
  {
    v23 = *((_DWORD *)this + 434);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= v23 )
      rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
    if ( v23 > 0x2716 || (v24 = (char *)this + 8 * v23, *((_DWORD *)v24 + 500) != v23) )
    {
      v25 = v23 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v23 % 0x2717) + 500) != v23 )
      {
        v26 = 1;
        do
        {
          v27 = v26;
          v25 = (int)(v25 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v25 + 500) == v23 )
            break;
          ++v26;
        }
        while ( v27 < 1000 );
        v28 = -1;
        if ( v27 >= 1000 )
          goto LABEL_28;
      }
      v24 = (char *)this + 8 * v25;
    }
    v28 = *((_DWORD *)v24 + 501);
LABEL_28:
    v29 = (float)(int)Party::get_skill_level(
                        (Party *)(23824 * (v28 & 0xF)
                                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                            + 4 * (v28 >> 4))),
                        0);
    v19 = *(_DWORD *)a2;
    v20 = item_kinds;
    v21 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a2 + 3016);
    v22 = (float)(v29 * -0.01) + 0.25;
  }
  v30 = (float)*(int *)(v20 + 3120 * v19 + 3032);
  if ( (v21 & 0x2000000) == 0 )
    goto LABEL_43;
  if ( v19 < 0 )
  {
    v37 = *((unsigned __int8 *)a2 + 4);
  }
  else
  {
    v31 = *((_DWORD *)a2 + 1);
    v32 = *(_DWORD *)(v20 + 3120 * v19 + 3084);
    if ( v32 )
    {
      if ( (v31 & 0xFF000000) == 0x2A000000 )
      {
        v33 = floorf((float)v32 * 0.13);
        v34 = (float)((float)v32 * 0.13) - v33;
        v35 = (int)v33;
        if ( v34 > 0.5 )
          ++v35;
        if ( v35 < 1 )
          v35 = 1;
        v32 += v35;
      }
      v36 = v32 - (unsigned __int8)v31;
      goto LABEL_42;
    }
    v37 = (unsigned __int8)v31;
  }
  v36 = -v37;
  v32 = 0;
LABEL_42:
  v30 = v30 * (float)((float)v36 / (float)v32);
LABEL_43:
  if ( v19 >= 0 )
  {
    v38 = *((_DWORD *)a2 + 1);
    if ( HIBYTE(v38) )
      v30 = v30 * item_modifiers[74 * HIBYTE(v38) + 72];
  }
  if ( a5 == 1 )
  {
    result = (int)v30;
  }
  else
  {
    v39 = 7;
    if ( a4 )
      v39 = 8;
    qword_7B2078 = 100;
    v51[0] = *(int *)a2;
    v51[1] = (int)v30;
    v50 = 2;
    if ( *((_DWORD *)this + 25744) )
      rglString::same_as(
        (rglString *)(308 * (__int16)v39 + LODWORD(script_manager) + 4),
        (Game *)((char *)this + 102980));
    v40 = *((_DWORD *)&script_manager + v39 + 3);
    if ( v40 >= 0
      && Statement_block::run_aux(
           (Statement_block *)(LODWORD(script_manager) + 308 * v40 + 152),
           0x200000,
           0,
           &v50,
           v51,
           v48) == 1 )
    {
      result = (int)(float)((float)(v30 * (float)qword_7B2078) / 100.0);
    }
    else
    {
      if ( a6 == 1 )
        v30 = v30 * *(float *)(item_kinds + 3120 * *(_DWORD *)a2 + 3096);
      v41 = -1.0;
      v42 = *((_DWORD *)this + 20552);
      v43 = *(float *)(v42 + 3228 * *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + (_DWORD)this) + 4040 * a3 + 612) + 300);
      if ( v43 >= -1.0
        && (v43 > 1.0
         || (v41 = *(float *)(v42
                            + 3228 * *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + (_DWORD)this) + 4040 * a3 + 612)
                            + 300),
             v18 = v41,
             v43 >= 0.0)) )
      {
        v44 = v18 * 0.5;
      }
      else
      {
        v44 = v41 * 3.0;
      }
      v45 = (float)(v22 * (float)(1.0 - v44)) + 1.0;
      if ( a4 == 1 )
        v45 = 1.0 / v45;
      v46 = floorf(v30 * v45);
      v47 = (float)(v30 * v45) - v46;
      result = (int)v46;
      if ( v47 > 0.5 )
        ++result;
    }
  }
  if ( result < 1 )
    return 1;
  return result;
}

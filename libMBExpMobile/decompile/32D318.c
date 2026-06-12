/*
 * func-name: _ZN4Game13update_tracksEf
 * func-address: 0x32d318
 * export-type: decompile
 * callers: 0x32ac88
 * callees: 0x512b0, 0x51b44, 0x51de4, 0x1c1258, 0x2131cc, 0x32f5ec
 */

int __fastcall Game::update_tracks(Game *this, float a2)
{
  unsigned int *v3; // r8
  unsigned int v4; // r5
  char *v6; // r0
  unsigned int v7; // r0
  int v8; // r3
  int v9; // r6
  int v10; // r1
  _DWORD *v11; // r9
  float *v12; // r1
  unsigned int v13; // r5
  float v14; // s24
  float v15; // s18
  float v16; // s20
  float v17; // s22
  char *v18; // r0
  unsigned int v19; // r0
  int v20; // r3
  int v21; // r7
  int v22; // r1
  float v23; // s24
  float v24; // r0
  unsigned int v25; // r5
  float v26; // s24
  char *v27; // r0
  unsigned int v28; // r0
  int v29; // r3
  int v30; // r7
  int v31; // r1
  unsigned int v32; // r0
  unsigned __int8 *v33; // r6
  unsigned int v34; // r1
  int *v35; // r9
  int v36; // r1
  float v37; // r0
  int v38; // r1
  int v39; // r4
  float v40; // s16
  int v41; // r5
  int v42; // r7
  int v43; // r0
  int result; // r0
  int v46; // r1

  v3 = (unsigned int *)((char *)this + 82088);
  v4 = *((_DWORD *)this + 434);
  if ( *((_DWORD *)this + 20522) <= v4 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
  if ( v4 <= 0x2716 )
  {
    v6 = (char *)this + 8 * v4;
    if ( *((_DWORD *)v6 + 500) == v4 )
      goto LABEL_11;
  }
  v7 = v4 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v4 % 0x2717) + 500) == v4 )
    goto LABEL_10;
  v8 = 1;
  do
  {
    v9 = v8;
    v7 = (int)(v7 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v7 + 500) == v4 )
      break;
    ++v8;
  }
  while ( v9 < 1000 );
  v10 = -1;
  if ( v9 < 1000 )
  {
LABEL_10:
    v6 = (char *)this + 8 * v7;
LABEL_11:
    v10 = *((_DWORD *)v6 + 501);
  }
  v11 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  v12 = (float *)(23824 * (v10 & 0xF)
                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v10 >> 4)));
  v13 = *(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this - 80340);
  v14 = flt_451308;
  v15 = v12[76];
  v16 = v12[77];
  v17 = v12[78];
  if ( *v3 <= v13 )
    rgl_error(
      "Hash vector failed at index %d",
      *(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this - 80340));
  if ( v13 <= 0x2716 )
  {
    v18 = (char *)this + 8 * v13;
    if ( *((_DWORD *)v18 + 500) == v13 )
      goto LABEL_22;
  }
  v19 = v13 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v13 % 0x2717) + 500) == v13 )
    goto LABEL_21;
  v20 = 1;
  do
  {
    v21 = v20;
    v19 = (int)(v19 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v19 + 500) == v13 )
      break;
    ++v20;
  }
  while ( v21 < 1000 );
  v22 = -1;
  if ( v21 < 1000 )
  {
LABEL_21:
    v18 = (char *)this + 8 * v19;
LABEL_22:
    v22 = *((_DWORD *)v18 + 501);
  }
  v23 = v14
      * (float)((float)((float)Party::get_skill_level(
                                 (Party *)(23824 * (v22 & 0xF) + *(_DWORD *)(*v11 + 4 * (v22 >> 4))),
                                 16)
                      * 0.125)
              + 1.0);
  v24 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
  if ( v24 < 4.0 || v24 >= 20.0 )
    v23 = v23 * 0.3;
  v25 = *((_DWORD *)this + 434);
  if ( *v3 <= v25 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
  v26 = v23 * v23;
  if ( v25 <= 0x2716 )
  {
    v27 = (char *)this + 8 * v25;
    if ( *((_DWORD *)v27 + 500) == v25 )
      goto LABEL_36;
  }
  v28 = v25 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v25 % 0x2717) + 500) == v25 )
    goto LABEL_35;
  v29 = 1;
  do
  {
    v30 = v29;
    v28 = (int)(v28 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v28 + 500) == v25 )
      break;
    ++v29;
  }
  while ( v30 < 1000 );
  v31 = -1;
  if ( v30 < 1000 )
  {
LABEL_35:
    v27 = (char *)this + 8 * v28;
LABEL_36:
    v31 = *((_DWORD *)v27 + 501);
  }
  if ( !Party::get_skill_level((Party *)(23824 * (v31 & 0xF) + *(_DWORD *)(*v11 + 4 * (v31 >> 4))), 16) )
    v26 = -0.1;
  v33 = &stru_14138.st_info + (_DWORD)this;
  v32 = *(_DWORD *)(&stru_14138.st_info + (_DWORD)this);
  v35 = (int *)((char *)&stru_14138 + (_DWORD)this + 16);
  v34 = *v35;
  while ( v32 < v34 )
  {
    *(float *)(v32 + 20) = *(float *)(v32 + 20) + a2;
    v36 = *(_DWORD *)(v32 + 24);
    if ( (v36 & 0x20000000) == 0
      && (float)((float)((float)((float)(*(float *)v32 - v15) * (float)(*(float *)v32 - v15))
                       + (float)((float)(*(float *)(v32 + 4) - v16) * (float)(*(float *)(v32 + 4) - v16)))
               + (float)((float)(*(float *)(v32 + 8) - v17) * (float)(*(float *)(v32 + 8) - v17))) < v26 )
    {
      *(_DWORD *)(v32 + 24) = v36 | 0x20000000;
    }
    v34 = *v35;
    v32 += 92;
  }
  v37 = COERCE_FLOAT(Game::max_track_life(this));
  v38 = *(_DWORD *)v33;
  v39 = -373475417 * ((*v35 - *(_DWORD *)v33) >> 2) - 1;
  if ( v39 >= 0 )
  {
    v40 = v37;
    v41 = 0;
    do
    {
      v42 = 92 * v39;
      while ( 1 )
      {
        v43 = v38 + 92 * v41;
        if ( *(float *)(v43 + 20) <= (float)(v40 * (float)((float)(*(_WORD *)(v43 + 26) & 0xF | 0x10u) * 0.03125)) )
          break;
        qmemcpy((void *)v43, (const void *)(v38 + v42), 0x5Cu);
        v38 = *(_DWORD *)v33;
        --v39;
        v42 -= 92;
        if ( v41 > v39 )
          goto LABEL_53;
      }
    }
    while ( v41++ < v39 );
  }
LABEL_53:
  result = *v35;
  if ( v39 < (unsigned int)(-373475417 * ((*v35 - v38) >> 2) - 1) )
  {
    v46 = v38 + 92 * v39 + 92;
    if ( v46 != result )
      *v35 = v46;
  }
  return result;
}

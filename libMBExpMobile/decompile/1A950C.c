/*
 * func-name: _ZN4Game23add_experience_to_partyEif
 * func-address: 0x1a950c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0x513d0, 0x76c44, 0x76c70, 0xa4c10, 0x1c1980, 0x20ddf0, 0x20df1c, 0x20dff4, 0x21dd54
 */

int __fastcall Game::add_experience_to_party(Game *this, unsigned int a2, float a3)
{
  unsigned int v5; // r0
  int v6; // r3
  int v7; // r7
  char *v8; // r1
  unsigned int v9; // r1
  int v10; // r7
  int v11; // r6
  int v12; // r2
  __int16 v13; // r12
  int v14; // lr
  int v15; // r2
  _DWORD *v16; // r8
  int v17; // r3
  int v18; // r7
  int i; // r4
  int v20; // r0
  float v21; // s4
  float v22; // s4
  int v23; // r4
  _DWORD *v24; // r11
  float v25; // s18
  int v26; // r0
  int v27; // r1
  float v28; // r0
  int v29; // r4
  char *text; // r0
  const char *v31; // r0
  Party *v34; // [sp+Ch] [bp-364h]
  _BYTE v35[144]; // [sp+10h] [bp-360h] BYREF
  char v36[148]; // [sp+A0h] [bp-2D0h] BYREF
  char v37[512]; // [sp+134h] [bp-23Ch] BYREF

  if ( *((_DWORD *)this + 20522) <= a2 )
    return _stack_chk_guard;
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
        return _stack_chk_guard;
    }
  }
  if ( *((int *)this + 2 * v5 + 501) < 0
    || *(_DWORD *)(23824 * (*((_DWORD *)this + 2 * v5 + 501) & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                             + ((*((_DWORD *)this + 2 * v5 + 501) >> 2) & 0x3FFFFFFC))
                 + 4) != 1 )
  {
    return _stack_chk_guard;
  }
  if ( a2 <= 0x2716 )
  {
    v8 = (char *)this + 8 * a2;
    if ( *((_DWORD *)v8 + 500) == a2 )
      goto LABEL_19;
  }
  v9 = a2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
    goto LABEL_18;
  v10 = 1;
  do
  {
    v11 = v10;
    v9 = (int)(v9 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v9 + 500) == a2 )
      break;
    ++v10;
  }
  while ( v11 < 1000 );
  v12 = -1;
  if ( v11 < 1000 )
  {
LABEL_18:
    v8 = (char *)this + 8 * v9;
LABEL_19:
    v12 = *((_DWORD *)v8 + 501);
  }
  v13 = v12 & 0xF;
  v14 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v12 >> 4));
  v34 = (Party *)(23824 * (v12 & 0xF) + v14);
  v15 = *((_DWORD *)v34 + 145);
  if ( v15 >= 1 )
  {
    v16 = (_DWORD *)((char *)this + 82132);
    v17 = 0;
    v18 = *((_DWORD *)v34 + 142);
    for ( i = 0; i < v15; ++i )
    {
      v20 = v18 + 32 * i;
      if ( (*(_BYTE *)(v20 + 8) & 1) != 0 )
        break;
      if ( (*(_BYTE *)(*v16 + 4040 * *(_DWORD *)(v20 + 4) + 584) & 0x10) != 0 )
      {
        v21 = (float)v17;
        v22 = i ? v21 + 3.0 : v21 + 10.0;
        v17 = (int)v22;
      }
      else
      {
        v17 += *(_DWORD *)(v18 + 32 * i);
      }
    }
    if ( v17 >= 1 )
    {
      v23 = 0;
      v24 = (_DWORD *)(23824 * v13 + v14 + 568);
      v25 = a3 / (float)v17;
      do
      {
        v26 = *v24 + 32 * v23;
        if ( (*(_BYTE *)(v26 + 8) & 1) != 0 )
          break;
        v27 = *(_DWORD *)(v26 + 4);
        if ( (*(_BYTE *)(*v16 + 4040 * v27 + 584) & 0x10) != 0 )
        {
          if ( v23 )
            Game::add_xp_to_troop(this, v27, (int)(float)(v25 * 3.0));
          else
            Game::add_xp_to_troop(this, v27, (int)(float)(v25 * 10.0));
        }
        else
        {
          Party::add_experience_to_stack(v34, v23, (int)(float)(v25 * (float)*(int *)v26));
        }
        ++v23;
      }
      while ( v23 < *((_DWORD *)v34 + 145) );
      v28 = floorf(a3);
      v29 = (int)v28;
      if ( (float)(a3 - v28) > 0.5 )
        ++v29;
      if ( v29 && *((_DWORD *)this + 434) == a2 )
      {
        rglString::rglString((rglString *)v36, "ui_shared_number_experience_within_party");
        text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v36);
        v31 = (const char *)rglString::char_p((rglString *)text);
        rgl_snprintf(v37, 0x200u, v31, v29);
        rglString::~rglString((rglString *)v36);
        rglString::rglString((rglString *)v35, v37);
        rglWindow_manager::post_qued_msg_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v35, -1);
        rglString::~rglString((rglString *)v35);
      }
    }
  }
  return _stack_chk_guard;
}

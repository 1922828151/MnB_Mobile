/*
 * func-name: _ZN12Party_window18update_food_moraleEv
 * func-address: 0x2f4634
 * export-type: decompile
 * callers: 0x2e8180, 0x2eb778
 * callees: 0x512bc, 0x513d0, 0x76c44, 0x76c70, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e70c, 0x20ea94, 0x2131cc
 */

int __fastcall Party_window::update_food_morale(Party_window *this)
{
  unsigned __int32 v2; // r5
  int v3; // r0
  unsigned int v4; // r0
  int v5; // r3
  int v6; // r7
  int v7; // r1
  float v8; // s16
  char *text; // r0
  char *v10; // r5
  rglString *v11; // r6
  const char *v12; // r1
  char *v13; // r0
  char *v14; // r0
  int v15; // r6
  void (__fastcall *v16)(_BYTE *, int, _BYTE *); // r7
  unsigned __int32 v17; // r5
  int v18; // r0
  unsigned int v19; // r0
  int v20; // r3
  int v21; // r7
  int v22; // r1
  float v23; // s16
  float v24; // s16
  float v25; // r6
  char *v26; // r0
  char *v27; // r2
  int v28; // r3
  int v29; // r7
  int v30; // r7
  _BYTE v32[8]; // [sp+8h] [bp-A20h] BYREF
  _BYTE v33[144]; // [sp+10h] [bp-A18h] BYREF
  _BYTE v34[144]; // [sp+A0h] [bp-988h] BYREF
  _BYTE v35[144]; // [sp+130h] [bp-8F8h] BYREF
  _BYTE v36[8]; // [sp+1C0h] [bp-868h] BYREF
  _BYTE v37[144]; // [sp+1C8h] [bp-860h] BYREF
  char v38; // [sp+258h] [bp-7D0h] BYREF
  char v39; // [sp+2E8h] [bp-740h] BYREF
  char v40; // [sp+378h] [bp-6B0h] BYREF
  int v41; // [sp+408h] [bp-620h] BYREF
  int v42; // [sp+498h] [bp-590h] BYREF
  int v43; // [sp+528h] [bp-500h] BYREF
  int v44; // [sp+5B8h] [bp-470h] BYREF
  int v45; // [sp+648h] [bp-3E0h] BYREF
  int v46; // [sp+6D8h] [bp-350h] BYREF
  _BYTE v47[148]; // [sp+768h] [bp-2C0h] BYREF
  char v48[512]; // [sp+7FCh] [bp-22Ch] BYREF

  v2 = *(_DWORD *)(cur_game + 1736);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v2 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v2 <= 0x2716 )
  {
    v3 = cur_game + 8 * v2;
    if ( *(_DWORD *)(v3 + 2000) == v2 )
      goto LABEL_11;
  }
  v4 = v2 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v2 % 0x2717) + 2000) == v2 )
    goto LABEL_10;
  v5 = 1;
  do
  {
    v6 = v5;
    v4 = (int)(v4 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v4 + 2000) == v2 )
      break;
    ++v5;
  }
  while ( v6 < 1000 );
  v7 = -1;
  if ( v6 < 1000 )
  {
LABEL_10:
    v3 = cur_game + 8 * v4;
LABEL_11:
    v7 = *(_DWORD *)(v3 + 2004);
  }
  v8 = *(float *)(23824 * (v7 & 0xF)
                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v7 >> 4))
                + 508);
  rglString::rglString((rglString *)v47, "ui_morale");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v47);
  v10 = rglString::char_p((rglString *)text);
  if ( v8 >= 0.1 )
  {
    if ( v8 >= 0.2 )
    {
      if ( v8 >= 0.3 )
      {
        if ( v8 >= 0.4 )
        {
          if ( v8 >= 0.6 )
          {
            if ( v8 >= 0.7 )
            {
              if ( v8 >= 0.8 )
              {
                if ( v8 >= 0.9 )
                {
                  v11 = (rglString *)&v38;
                  v12 = "ui_excellent";
                }
                else
                {
                  v11 = (rglString *)&v39;
                  v12 = "ui_very_high";
                }
              }
              else
              {
                v11 = (rglString *)&v40;
                v12 = "ui_high";
              }
            }
            else
            {
              v11 = (rglString *)&v41;
              v12 = "ui_above_average";
            }
          }
          else
          {
            v11 = (rglString *)&v42;
            v12 = "ui_average";
          }
        }
        else
        {
          v11 = (rglString *)&v43;
          v12 = "ui_below_average";
        }
      }
      else
      {
        v11 = (rglString *)&v44;
        v12 = "ui_low";
      }
    }
    else
    {
      v11 = (rglString *)&v45;
      v12 = "ui_very_low";
    }
  }
  else
  {
    v11 = (rglString *)&v46;
    v12 = "ui_terrible";
  }
  rglString::rglString(v11, v12);
  v13 = Language_Manager::get_text((Language_Manager *)language_manager, v11);
  v14 = rglString::char_p((rglString *)v13);
  rgl_snprintf(v48, 0x200u, v10, v14);
  rglString::~rglString(v11);
  rglString::~rglString((rglString *)v47);
  v15 = *((_DWORD *)this + 134);
  v16 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v15 + 204);
  rglString::rglString((rglString *)v37, v48);
  v16(v36, v15, v37);
  rglString::~rglString((rglString *)v37);
  v17 = *(_DWORD *)(cur_game + 1736);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v17 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v17 <= 0x2716 )
  {
    v18 = cur_game + 8 * v17;
    if ( *(_DWORD *)(v18 + 2000) == v17 )
      goto LABEL_39;
  }
  v19 = v17 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v17 % 0x2717) + 2000) == v17 )
    goto LABEL_38;
  v20 = 1;
  do
  {
    v21 = v20;
    v19 = (int)(v19 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v19 + 2000) == v17 )
      break;
    ++v20;
  }
  while ( v21 < 1000 );
  v22 = -1;
  if ( v21 < 1000 )
  {
LABEL_38:
    v18 = cur_game + 8 * v19;
LABEL_39:
    v22 = *(_DWORD *)(v18 + 2004);
  }
  v23 = *(float *)(23824 * (v22 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v22 >> 4))
                 + 512);
  if ( v23 >= 0.1 )
  {
    rglString::rglString((rglString *)v35, "ui_starving");
    v24 = v23 * 100.0;
    v25 = floorf(v24);
    v26 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v35);
    v27 = rglString::char_p((rglString *)v26);
    v28 = (int)v25;
    if ( (float)(v24 - v25) > 0.5 )
      ++v28;
    rgl_snprintf(v48, 0x200u, v27, v28);
    rglString::~rglString((rglString *)v35);
    v29 = *((_DWORD *)this + 134);
    rglString::rglString((rglString *)v34, " (");
    rglString::append((rglString *)(v29 + 504), (const rglString *)v34);
    rglString::~rglString((rglString *)v34);
    v30 = *((_DWORD *)this + 134);
    rglString::rglString((rglString *)v33, v48);
    rglString::append((rglString *)(v30 + 504), (const rglString *)v33);
    rglString::~rglString((rglString *)v33);
    rglString::append((rglString *)(*((_DWORD *)this + 134) + 504), 41);
    (*(void (__fastcall **)(_BYTE *))(**((_DWORD **)this + 134) + 188))(v32);
  }
  return _stack_chk_guard;
}

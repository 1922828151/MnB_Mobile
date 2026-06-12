/*
 * func-name: _ZN16Inventory_window17update_armor_infoEPP14rglWidget_basei
 * func-address: 0x3031e8
 * export-type: decompile
 * callers: 0x302ea4
 * callees: 0x512bc, 0x513d0, 0x76c44, 0x76c70, 0x20ddf0, 0x20df1c, 0x20dff4
 */

int __fastcall Inventory_window::update_armor_info(Inventory_window *this, rglWidget_base **a2, int a3)
{
  int v3; // r8
  float v4; // s16
  int v5; // r5
  int v6; // r4
  int v7; // r7
  float v8; // s20
  float v9; // r0
  float v10; // s0
  int v11; // r0
  int v12; // r0
  int v13; // r7
  int v14; // r1
  float v15; // s22
  float v16; // r0
  float v17; // s0
  int v18; // r0
  int v19; // r10
  int v20; // r0
  _DWORD *v21; // r2
  int v22; // r3
  int v23; // r3
  int v24; // r3
  int v25; // r2
  int v26; // r3
  int v27; // r1
  unsigned int v28; // r2
  int v29; // r11
  char *text; // r0
  char *v31; // r0
  _BYTE *v32; // r7
  void (__fastcall *v33)(_BYTE *, _BYTE *, _BYTE *); // r5
  char *v34; // r0
  char *v35; // r0
  rglWidget_base *v36; // r6
  void (__fastcall *v37)(_BYTE *, rglWidget_base *, _BYTE *); // r5
  char *v38; // r0
  char *v39; // r0
  rglWidget_base *v40; // r5
  void (__fastcall *v41)(_BYTE *, rglWidget_base *, _BYTE *); // r6
  char *v42; // r0
  char *v43; // r0
  int v44; // r3
  rglWidget_base *v45; // r5
  void (__fastcall *v46)(_BYTE *, rglWidget_base *, _BYTE *); // r6
  int v49; // [sp+14h] [bp-704h]
  int v50; // [sp+18h] [bp-700h]
  int v51; // [sp+1Ch] [bp-6FCh]
  _BYTE v52[8]; // [sp+20h] [bp-6F8h] BYREF
  _BYTE v53[144]; // [sp+28h] [bp-6F0h] BYREF
  _BYTE v54[144]; // [sp+B8h] [bp-660h] BYREF
  _BYTE v55[8]; // [sp+148h] [bp-5D0h] BYREF
  _BYTE v56[144]; // [sp+150h] [bp-5C8h] BYREF
  _BYTE v57[144]; // [sp+1E0h] [bp-538h] BYREF
  _BYTE v58[8]; // [sp+270h] [bp-4A8h] BYREF
  _BYTE v59[144]; // [sp+278h] [bp-4A0h] BYREF
  _BYTE v60[144]; // [sp+308h] [bp-410h] BYREF
  _BYTE v61[8]; // [sp+398h] [bp-380h] BYREF
  _BYTE v62[96]; // [sp+3A0h] [bp-378h] BYREF
  _BYTE v63[148]; // [sp+430h] [bp-2E8h] BYREF
  char v64[512]; // [sp+4C4h] [bp-254h] BYREF

  v3 = -8;
  v4 = 0.0;
  v5 = item_kinds;
  v50 = 0;
  v49 = 0;
  v6 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * a3 + 3948;
  v51 = 0;
  do
  {
    v20 = *(_DWORD *)(v6 - 4);
    if ( v20 >= 0 )
    {
      if ( v3 + 8 >= 4 )
      {
        v21 = (_DWORD *)(v5 + 3120 * v20);
        v7 = 0;
        v22 = v21[766];
        if ( v22 )
        {
          v7 = v21[766];
          switch ( *(_BYTE *)(v6 + 3) )
          {
            case 1:
              v7 = v22 - 4;
              break;
            case 2:
              v7 = v22 - 3;
              break;
            case 3:
            case 4:
            case 6:
            case 8:
            case 9:
            case 0xA:
            case 0xB:
            case 0xC:
            case 0xD:
            case 0xE:
            case 0xF:
            case 0x10:
            case 0x11:
            case 0x13:
            case 0x14:
            case 0x17:
            case 0x1C:
              break;
            case 5:
              v7 = v22 - 2;
              break;
            case 7:
              v7 = v22 - 1;
              break;
            case 0x12:
            case 0x1A:
              v7 = v22 + 3;
              break;
            case 0x15:
              v7 = v22 - 3;
              break;
            case 0x16:
              v7 = v22 - 2;
              break;
            case 0x18:
              v7 = v22 + 1;
              break;
            case 0x19:
              v7 = v22 + 2;
              break;
            case 0x1B:
              v7 = v22 + 4;
              break;
            case 0x1D:
              v7 = v22 + 6;
              break;
            default:
              v7 = v21[766];
              break;
          }
        }
        v23 = v49;
        if ( v7 >= 0 )
          v23 = v49 + v7;
        v49 = v23;
        v24 = v21[767];
        v14 = 0;
        v13 = 0;
        if ( v24 )
        {
          v13 = v21[767];
          switch ( *(_BYTE *)(v6 + 3) )
          {
            case 1:
              v13 = v24 - 4;
              break;
            case 2:
              v13 = v24 - 3;
              break;
            case 3:
            case 4:
            case 6:
            case 8:
            case 9:
            case 0xA:
            case 0xB:
            case 0xC:
            case 0xD:
            case 0xE:
            case 0xF:
            case 0x10:
            case 0x11:
            case 0x13:
            case 0x14:
            case 0x17:
            case 0x1C:
              break;
            case 5:
              v13 = v24 - 2;
              break;
            case 7:
              v13 = v24 - 1;
              break;
            case 0x12:
            case 0x1A:
              v13 = v24 + 3;
              break;
            case 0x15:
              v13 = v24 - 3;
              break;
            case 0x16:
              v13 = v24 - 2;
              break;
            case 0x18:
              v13 = v24 + 1;
              break;
            case 0x19:
              v13 = v24 + 2;
              break;
            case 0x1B:
              v13 = v24 + 4;
              break;
            case 0x1D:
              v13 = v24 + 6;
              break;
            default:
              v13 = v21[767];
              break;
          }
        }
        v25 = v21[768];
        v26 = v50;
        if ( v13 >= 0 )
          v26 = v50 + v13;
        v50 = v26;
        if ( v25 )
        {
          v14 = v25;
          switch ( *(_BYTE *)(v6 + 3) )
          {
            case 1:
              v14 = v25 - 4;
              break;
            case 2:
              v14 = v25 - 3;
              break;
            case 3:
            case 4:
            case 6:
            case 8:
            case 9:
            case 0xA:
            case 0xB:
            case 0xC:
            case 0xD:
            case 0xE:
            case 0xF:
            case 0x10:
            case 0x11:
            case 0x13:
            case 0x14:
            case 0x17:
            case 0x1C:
              break;
            case 5:
              v14 = v25 - 2;
              break;
            case 7:
              v14 = v25 - 1;
              break;
            case 0x12:
            case 0x1A:
              v14 = v25 + 3;
              break;
            case 0x15:
              v14 = v25 - 3;
              break;
            case 0x16:
              v14 = v25 - 2;
              break;
            case 0x18:
              v14 = v25 + 1;
              break;
            case 0x19:
              v14 = v25 + 2;
              break;
            case 0x1B:
              v14 = v25 + 4;
              break;
            case 0x1D:
              v14 = v25 + 6;
              break;
            default:
              v14 = v25;
              break;
          }
        }
        if ( v14 < 0 )
          v14 = 0;
        v51 += v14;
      }
      v8 = *(float *)(v5 + 3120 * v20 + 3076);
      v27 = v5 + 3120 * v20;
      v28 = *(unsigned __int8 *)(v27 + 3016);
      if ( v28 <= 0x12 )
      {
        if ( ((unsigned int)"eam" & (1 << v28)) != 0 )
        {
          v19 = *(_DWORD *)(v27 + 3084);
          v29 = *(_DWORD *)v6;
          if ( v19 )
          {
            if ( (v29 & 0xFF000000) == 0x2A000000 )
            {
              v9 = floorf((float)v19 * 0.13);
              v10 = (float)((float)v19 * 0.13) - v9;
              v11 = (int)v9;
              if ( v10 > 0.5 )
                ++v11;
              if ( v11 < 1 )
                v11 = 1;
              v12 = v11 + v19 - (unsigned __int8)v29;
            }
            else
            {
              v12 = v19 - (unsigned __int8)v29;
            }
            v15 = (float)v12;
            if ( (v29 & 0xFF000000) == 0x2A000000 )
            {
              v16 = floorf((float)v19 * 0.13);
              v17 = (float)((float)v19 * 0.13) - v16;
              v18 = (int)v16;
              if ( v17 > 0.5 )
                ++v18;
              if ( v18 < 1 )
                v18 = 1;
              v19 += v18;
            }
          }
          else
          {
            v19 = 0;
            v15 = (float)-(unsigned __int8)v29;
          }
          v8 = v8 * (float)(v15 / (float)v19);
        }
        else if ( v28 == 7 && !*(_WORD *)v6 )
        {
          v8 = 0.0;
        }
      }
      v4 = v4 + v8;
    }
    ++v3;
    v6 += 8;
  }
  while ( v3 );
  *((_BYTE *)*a2 + 499) = 1;
  *((_BYTE *)a2[1] + 499) = 1;
  *((_BYTE *)a2[2] + 499) = 1;
  *((_BYTE *)a2[3] + 499) = 1;
  rglString::rglString((rglString *)v63, "ui_head_armor");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v63);
  v31 = rglString::char_p((rglString *)text);
  rgl_snprintf(v64, 0x200u, v31, v49);
  rglString::~rglString((rglString *)v63);
  v32 = *a2;
  v33 = *(void (__fastcall **)(_BYTE *, _BYTE *, _BYTE *))(*(_DWORD *)*a2 + 204);
  rglString::rglString((rglString *)v62, v64);
  v33(v61, v32, v62);
  rglString::~rglString((rglString *)v62);
  rglString::rglString((rglString *)v60, "ui_body_armor");
  v34 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v60);
  v35 = rglString::char_p((rglString *)v34);
  rgl_snprintf(v64, 0x200u, v35, v50);
  rglString::~rglString((rglString *)v60);
  v36 = a2[1];
  v37 = *(void (__fastcall **)(_BYTE *, rglWidget_base *, _BYTE *))(*(_DWORD *)v36 + 204);
  rglString::rglString((rglString *)v59, v64);
  v37(v58, v36, v59);
  rglString::~rglString((rglString *)v59);
  rglString::rglString((rglString *)v57, "ui_leg_armor");
  v38 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v57);
  v39 = rglString::char_p((rglString *)v38);
  rgl_snprintf(v64, 0x200u, v39, v51);
  rglString::~rglString((rglString *)v57);
  v40 = a2[2];
  v41 = *(void (__fastcall **)(_BYTE *, rglWidget_base *, _BYTE *))(*(_DWORD *)v40 + 204);
  rglString::rglString((rglString *)v56, v64);
  v41(v55, v40, v56);
  rglString::~rglString((rglString *)v56);
  rglString::rglString((rglString *)v54, "ui_encumbrance");
  v42 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v54);
  v43 = rglString::char_p((rglString *)v42);
  rgl_snprintf(v64, 0x200u, v43, v44, v4);
  rglString::~rglString((rglString *)v54);
  v45 = a2[3];
  v46 = *(void (__fastcall **)(_BYTE *, rglWidget_base *, _BYTE *))(*(_DWORD *)v45 + 204);
  rglString::rglString((rglString *)v53, v64);
  v46(v52, v45, v53);
  rglString::~rglString((rglString *)v53);
  return _stack_chk_guard;
}

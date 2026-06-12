/*
 * func-name: _ZN18Terrain_gen_window14update_buttonsEv
 * func-address: 0x296c58
 * export-type: decompile
 * callers: 0x293808, 0x295acc
 * callees: 0x512bc, 0x76c44, 0x20ddf0, 0x20df1c
 */

int __fastcall Terrain_gen_window::update_buttons(Terrain_gen_window *this)
{
  int v2; // r5
  int v3; // r0
  void (__fastcall *v4)(_BYTE *, int, char *); // r7
  char *v5; // r6
  _BYTE *v6; // r0
  int v7; // r5
  int v8; // r0
  void (__fastcall *v9)(_BYTE *, int, char *); // r7
  char *v10; // r6
  _BYTE *v11; // r0
  int v12; // r5
  int v13; // r0
  void (__fastcall *v14)(_BYTE *, int, char *); // r7
  char *v15; // r6
  _BYTE *v16; // r0
  int v17; // r5
  int v18; // r0
  void (__fastcall *v19)(_BYTE *, int, char *); // r7
  char *v20; // r6
  _BYTE *v21; // r0
  int i; // r2
  int v23; // r1
  int v24; // r5
  void (__fastcall *v25)(_BYTE *, int, char *); // r6
  int v26; // r5
  void (__fastcall *v27)(_BYTE *, int, char *); // r6
  int v28; // r5
  void (__fastcall *v29)(_BYTE *, int, char *); // r6
  _BYTE v31[8]; // [sp+8h] [bp-2D8h] BYREF
  _BYTE v32[8]; // [sp+10h] [bp-2D0h] BYREF
  char v33[144]; // [sp+18h] [bp-2C8h] BYREF
  char v34[516]; // [sp+A8h] [bp-238h] BYREF

  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 235) + 68))(
    *((_DWORD *)this + 235),
    *((_DWORD *)this + 112));
  v2 = *((_DWORD *)this + 235);
  v3 = (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 72))(v2);
  v4 = *(void (__fastcall **)(_BYTE *, int, char *))(*(_DWORD *)v2 + 204);
  if ( v3 )
  {
    v5 = v34;
    rglString::rglString((rglString *)v34, "Enabled");
    v6 = v32;
  }
  else
  {
    v5 = v33;
    rglString::rglString((rglString *)v33, "Disabled");
    v6 = v31;
  }
  v4(v6, v2, v5);
  rglString::~rglString((rglString *)v5);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 236) + 68))(
    *((_DWORD *)this + 236),
    *((_DWORD *)this + 113));
  v7 = *((_DWORD *)this + 236);
  v8 = (*(int (__fastcall **)(int))(*(_DWORD *)v7 + 72))(v7);
  v9 = *(void (__fastcall **)(_BYTE *, int, char *))(*(_DWORD *)v7 + 204);
  if ( v8 )
  {
    v10 = v34;
    rglString::rglString((rglString *)v34, "Enabled");
    v11 = v32;
  }
  else
  {
    v10 = v33;
    rglString::rglString((rglString *)v33, "Disabled");
    v11 = v31;
  }
  v9(v11, v7, v10);
  rglString::~rglString((rglString *)v10);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 237) + 68))(
    *((_DWORD *)this + 237),
    *((_DWORD *)this + 110));
  v12 = *((_DWORD *)this + 237);
  v13 = (*(int (__fastcall **)(int))(*(_DWORD *)v12 + 72))(v12);
  v14 = *(void (__fastcall **)(_BYTE *, int, char *))(*(_DWORD *)v12 + 204);
  if ( v13 )
  {
    v15 = v34;
    rglString::rglString((rglString *)v34, "Enabled");
    v16 = v32;
  }
  else
  {
    v15 = v33;
    rglString::rglString((rglString *)v33, "Disabled");
    v16 = v31;
  }
  v14(v16, v12, v15);
  rglString::~rglString((rglString *)v15);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 238) + 68))(
    *((_DWORD *)this + 238),
    *((_DWORD *)this + 111));
  v17 = *((_DWORD *)this + 238);
  v18 = (*(int (__fastcall **)(int))(*(_DWORD *)v17 + 72))(v17);
  v19 = *(void (__fastcall **)(_BYTE *, int, char *))(*(_DWORD *)v17 + 204);
  if ( v18 )
  {
    v20 = v34;
    rglString::rglString((rglString *)v34, "Enabled");
    v21 = v32;
  }
  else
  {
    v20 = v33;
    rglString::rglString((rglString *)v33, "Disabled");
    v21 = v31;
  }
  v19(v21, v17, v20);
  rglString::~rglString((rglString *)v20);
  for ( i = 0; i < 8; ++i )
  {
    v23 = i;
    if ( dword_3B2C80[i] != *((_DWORD *)this + 123) )
      v23 = -1;
    if ( v23 != -1 )
      break;
  }
  if ( v23 >= 0 )
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 239) + 68))(*((_DWORD *)this + 239));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 240) + 68))(
    *((_DWORD *)this + 240),
    *((_DWORD *)this + 124));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 213) + 76))(
    *((_DWORD *)this + 213),
    (float)(*((float *)this + 114) + -140.0) / 700.0);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 214) + 76))(
    *((_DWORD *)this + 214),
    (float)(*((float *)this + 115) + -140.0) / 700.0);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 215) + 76))(
    *((_DWORD *)this + 215),
    (float)(*((float *)this + 116) + -10.0) / 100.0);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 216) + 76))(
    *((_DWORD *)this + 216),
    *((_DWORD *)this + 117));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 217) + 76))(
    *((_DWORD *)this + 217),
    (float)*((int *)this + 119) / 100.0);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 218) + 76))(
    *((_DWORD *)this + 218),
    *((_DWORD *)this + 118));
  rgl_snprintf(v34, 0x200u, "%d", *((_DWORD *)this + 120));
  v24 = *((_DWORD *)this + 229);
  v25 = *(void (__fastcall **)(_BYTE *, int, char *))(*(_DWORD *)v24 + 204);
  rglString::rglString((rglString *)v33, v34);
  v25(v32, v24, v33);
  rglString::~rglString((rglString *)v33);
  rgl_snprintf(v34, 0x200u, "%d", *((_DWORD *)this + 121));
  v26 = *((_DWORD *)this + 230);
  v27 = *(void (__fastcall **)(_BYTE *, int, char *))(*(_DWORD *)v26 + 204);
  rglString::rglString((rglString *)v33, v34);
  v27(v32, v26, v33);
  rglString::~rglString((rglString *)v33);
  rgl_snprintf(v34, 0x200u, "%d", *((_DWORD *)this + 122));
  v28 = *((_DWORD *)this + 231);
  v29 = *(void (__fastcall **)(_BYTE *, int, char *))(*(_DWORD *)v28 + 204);
  rglString::rglString((rglString *)v33, v34);
  v29(v32, v28, v33);
  rglString::~rglString((rglString *)v33);
  return _stack_chk_guard;
}

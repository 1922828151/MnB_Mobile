/*
 * func-name: _ZN11Application16OneTimeSceneInitEv
 * func-address: 0x25799c
 * export-type: decompile
 * callers: 0x25798c
 * callees: 0x51034, 0x512bc, 0x51574, 0x51760, 0x519b8, 0x51c7c, 0x51cc4, 0x12e458, 0x1d6fe0, 0x1f42e4, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e270, 0x20e70c, 0x21d904, 0x244348, 0x251540, 0x251c9c, 0x25f4d0, 0x264a50, 0x265518, 0x352b90
 */

int __fastcall Application::OneTimeSceneInit(Application *this)
{
  int v1; // r9
  const char *v2; // r6
  char *v3; // r8
  char *v4; // r0
  rglString *v5; // r0
  int v6; // r4
  int v7; // r2
  _QWORD *v8; // r3
  float v9; // s0
  int v10; // r4
  rglFont *v11; // r6
  int v12; // r0
  _BYTE v14[144]; // [sp+10h] [bp-8C0h] BYREF
  _BYTE v15[144]; // [sp+A0h] [bp-830h] BYREF
  _BYTE v16[144]; // [sp+130h] [bp-7A0h] BYREF
  _BYTE v17[144]; // [sp+1C0h] [bp-710h] BYREF
  _BYTE v18[144]; // [sp+250h] [bp-680h] BYREF
  _BYTE v19[144]; // [sp+2E0h] [bp-5F0h] BYREF
  _BYTE v20[144]; // [sp+370h] [bp-560h] BYREF
  _BYTE v21[144]; // [sp+400h] [bp-4D0h] BYREF
  struct stat buf; // [sp+490h] [bp-440h] BYREF
  char v23[516]; // [sp+690h] [bp-240h] BYREF

  vc_rand_seed = get_time_ms();
  rglRenderer::init((rglRenderer *)rgl_renderer);
  rglString::operator=(dword_3E5FF4, mod_dir);
  rglString::operator=(dword_3E6084, dword_3E5FF4);
  v1 = 0;
  byte_3E6114 = dword_4511BC != 0;
  byte_3E6115 = dword_4511BC != 0;
  do
  {
    rglString::rglString((rglString *)v23, "Resource/");
    v2 = off_3D0DF8[v1];
    rglString::rglString((rglString *)v21, v2);
    rglString::append((rglString *)v23, (const rglString *)v21);
    rglString::~rglString((rglString *)v21);
    rglString::rglString((rglString *)v20, ".brf");
    rglString::append((rglString *)v23, (const rglString *)v20);
    rglString::~rglString((rglString *)v20);
    v3 = rglString::char_p((rglString *)v23);
    byte_2787008 = 0;
    v4 = rglString::char_p((rglString *)mod_dir);
    strncpy(&byte_2787008, v4, 0xFFu);
    strncat(&byte_2787008, v3, 0xFFu);
    if ( stat(&byte_2787008, &buf) == -1 )
    {
      if ( *(_DWORD *)_errno() == 2 )
      {
        rglString::rglString((rglString *)v18, off_3D0DF8[v1]);
        rglResource_manager::process_stream((rglResource_manager *)rgl_rm, (const rglString *)v18, 0, 0);
        v5 = (rglString *)v18;
        goto LABEL_7;
      }
      v2 = off_3D0DF8[v1];
    }
    rglString::rglString((rglString *)v19, v2);
    rglResource_manager::process_stream((rglResource_manager *)rgl_rm, (const rglString *)v19, 1, 0);
    v5 = (rglString *)v19;
LABEL_7:
    rglString::~rglString(v5);
    rglString::~rglString((rglString *)v23);
    ++v1;
  }
  while ( v1 != 5 );
  std::vector<rglTexture *>::operator=(&dword_3E6118, &dword_3E5F30);
  Language_Manager::load_csv_file((Language_Manager *)language_manager, (const rglString *)mod_dir);
  v6 = operator new(0x385Cu);
  *(_QWORD *)(v6 + 52) = 0;
  *(_QWORD *)(v6 + 60) = 0;
  *(_QWORD *)(v6 + 40) = 0;
  *(_QWORD *)(v6 + 48) = 0;
  __gnu_cxx::hash_map<int,rglSymbol_data,__gnu_cxx::hash<int>,std::equal_to<int>,std::allocator<rglSymbol_data>>::hash_map(v6 + 68);
  v7 = 0;
  do
  {
    v8 = (_QWORD *)(v6 + 88 + v7);
    v7 += 28;
    *v8 = 0;
    v8[1] = 0;
    v8 = (_QWORD *)((char *)v8 + 12);
    *v8 = 0;
    v8[1] = 0;
  }
  while ( v7 != 14336 );
  *(_DWORD *)(v6 + 14424) = 1065353216;
  rgl_default_font = v6;
  if ( rglString::operator==((int)&unk_44F230, "cns") )
  {
    v9 = 0.65;
  }
  else if ( rglString::operator==((int)&unk_44F230, "cnt") )
  {
    v9 = 0.3;
  }
  else
  {
    v9 = 1.0;
    if ( rglString::operator==((int)&unk_44F230, "ja") )
      v9 = 0.5;
  }
  *(float *)(rgl_default_font + 14424) = v9;
  strcpy(v23, patch_folder_path);
  strcat(v23, "Data/languages/");
  rglString::rglString((rglString *)v17, v23);
  rglString::rglString((rglString *)v16, (const rglString *)&unk_44F230);
  rglString::append((rglString *)v17, (const rglString *)v16);
  rglString::~rglString((rglString *)v16);
  rglString::rglString((rglString *)v15, "/font_data.xml");
  rglString::append((rglString *)v17, (const rglString *)v15);
  rglString::~rglString((rglString *)v15);
  strcpy((char *)&buf, patch_folder_path);
  v10 = 0;
  strcat((char *)&buf, "Data/font_data.xml");
  v11 = (rglFont *)rgl_default_font;
  rglString::rglString((rglString *)v14, (const char *)&buf);
  rglFont::read_font_data(v11, (const rglString *)mod_dir, (const rglString *)v17, (const rglString *)v14);
  rglString::~rglString((rglString *)v14);
  rglWindow_manager::init((rglWindow_manager *)rgl_window_manager);
  init_game_windows();
  rgl_full_mode_activated7 = rgl_full_mode_activated;
  Game_screen::set_active_window((Game_screen *)game_screen, 2);
  v12 = dword_4511FC;
  if ( dword_4511FC <= 1 )
    v12 = 0;
  else
    v10 = 1;
  dword_451204 = v10;
  if ( dword_3E5A88 != v12 )
  {
    dword_3E5A88 = v12;
    if ( !dword_3E4F68 )
      dword_3E4F68 = 2;
  }
  rglString::~rglString((rglString *)v17);
  return _stack_chk_guard;
}

/*
 * func-name: _ZN4Site18load_scene_objectsERKiRKb
 * func-address: 0x232c68
 * export-type: decompile
 * callers: 0xc12f0, 0xd6e20, 0x14fcb4, 0x1506ec, 0x2230f0, 0x2290f8
 * callees: 0x51034, 0x512bc, 0x51574, 0x51760, 0x519e8, 0x51c7c, 0x76c44, 0xb36ac, 0xc4224, 0xc4468, 0xca9dc, 0x1ff1b4, 0x1ff448, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20df40, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e70c, 0x2136b8, 0x2331f4, 0x233834, 0x34e5e0
 */

int __fastcall Site::load_scene_objects(Site *this, const int *a2, const bool *a3)
{
  char *v6; // r0
  int v7; // r5
  char *v8; // r0
  unsigned int *v9; // r2
  char *v10; // r4
  FILE *v11; // r0
  size_t v12; // r0
  unsigned int v13; // r0
  int v14; // r1
  _DWORD *v15; // r6
  void (__fastcall ***v16)(_DWORD); // r4
  unsigned int v17; // r2
  void (__fastcall ***v18)(_DWORD); // r5
  void (__fastcall ***v19)(_DWORD); // r0
  void (__fastcall ***v20)(_DWORD); // r7
  int v21; // r7
  int i; // r5
  int v23; // r0
  int v24; // r0
  int v26; // [sp+8h] [bp-778h] BYREF
  int v27; // [sp+Ch] [bp-774h] BYREF
  int v28; // [sp+10h] [bp-770h] BYREF
  int v29; // [sp+14h] [bp-76Ch] BYREF
  _BYTE v30[144]; // [sp+18h] [bp-768h] BYREF
  _BYTE v31[144]; // [sp+A8h] [bp-6D8h] BYREF
  int v32[37]; // [sp+138h] [bp-648h] BYREF
  int v33; // [sp+1CCh] [bp-5B4h] BYREF
  int v34[36]; // [sp+1D0h] [bp-5B0h] BYREF
  struct stat buf; // [sp+260h] [bp-520h] BYREF
  char v36[144]; // [sp+2C8h] [bp-4B8h] BYREF
  char file[168]; // [sp+358h] [bp-428h] BYREF
  _DWORD v38[38]; // [sp+558h] [bp-228h] BYREF
  char v39; // [sp+5F0h] [bp-190h]
  int v40; // [sp+5F4h] [bp-18Ch]
  char v41; // [sp+5F8h] [bp-188h]
  _BYTE v42[144]; // [sp+5FCh] [bp-184h] BYREF
  FILE *stream; // [sp+68Ch] [bp-F4h]
  bool v44; // [sp+690h] [bp-F0h]

  rglString::rglString((rglString *)v34);
  v6 = rglString::char_p((Site *)((char *)this + 32));
  rgl_snprintf(file, 0x200u, "%s.sco", v6);
  v33 = 512;
  Basic_game::fill_personal_scenes_filename((Basic_game *)&basic_game, file, &v33);
  if ( !*a3 || stat(file, &buf) == -1 && *(_DWORD *)_errno() == 2 )
  {
    v7 = cur_game;
    strcpy((char *)v38, patch_folder_path);
    strcat((char *)v38, "Modules/");
    rglString::rglString((rglString *)v32, (const char *)v38);
    rglString::append((rglString *)v32, (const rglString *)(v7 + 160));
    rglString::rglString((rglString *)v36, "/");
    rglString::append((rglString *)v32, (const rglString *)v36);
    rglString::~rglString((rglString *)v36);
    rglString::operator=(v34, v32);
    rglString::~rglString((rglString *)v32);
    rglString::rglString((rglString *)v31, "SceneObj/");
    rglString::append((rglString *)v34, (const rglString *)v31);
    rglString::~rglString((rglString *)v31);
    rglString::append((rglString *)v34, (Site *)((char *)this + 32));
    rglString::rglString((rglString *)v30, ".sco");
    rglString::append((rglString *)v34, (const rglString *)v30);
    rglString::~rglString((rglString *)v30);
  }
  else
  {
    rglString::operator=(v34, file);
  }
  v8 = rglString::char_p((rglString *)v34);
  CCrc32Static::FileCrc32Win32((CCrc32Static *)v8, (char *)this + 24, v9);
  v38[0] = off_3D1998;
  rglString::rglString((rglString *)&v38[1]);
  rglString::rglString((rglString *)v42);
  v39 = 0;
  v40 = 0;
  v44 = 1;
  stream = 0;
  v38[37] = 0;
  v41 = 1;
  v38[0] = off_3D3318;
  v10 = rglString::char_p((rglString *)v34);
  rglString::operator=(&v38[1], v10);
  v11 = (FILE *)Curl_ssl_config_matches(v10, "rb");
  stream = v11;
  v44 = v11 == 0;
  if ( v11 )
  {
    v12 = rgl_file_size(v11);
    rglString::read_file((int)v42, stream, v12);
    fclose(stream);
    if ( !v44 )
    {
      v29 = 0;
      v27 = 0;
      (*(void (__fastcall **)(int, _BYTE *))((char *)&dword_40 + v38[0]))((int)v38, &v28);
      v13 = v28;
      if ( v28 == -717 )
      {
        (*(void (__fastcall **)(int, _BYTE *))((char *)&dword_40 + v38[0]))((int)v38, &v29);
        (*(void (__fastcall **)(int, _BYTE *))((char *)&dword_40 + v38[0]))((int)v38, &v27);
        v13 = v27;
      }
      else
      {
        v27 = v28;
      }
      v15 = (_DWORD *)((char *)this + 916);
      v14 = *((_DWORD *)this + 229);
      v16 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 230);
      v17 = 724452315 * (((int)v16 - v14) >> 3);
      if ( v17 >= v13 )
      {
        if ( v17 > v13 )
        {
          v18 = (void (__fastcall ***)(_DWORD))(v14 + 664 * v13);
          if ( v16 != v18 )
          {
            v19 = (void (__fastcall ***)(_DWORD))(v14 + 664 * v13);
            do
            {
              v20 = v19 + 166;
              (**v19)(v19);
              v19 = v20;
            }
            while ( v16 != v20 );
          }
          *((_DWORD *)this + 230) = v18;
        }
      }
      else
      {
        std::vector<Mission_object>::_M_default_append((char *)this + 916, v13 - v17);
      }
      if ( v27 >= 1 )
      {
        v21 = 0;
        for ( i = 0; i < v27; ++i )
        {
          Mission_object::read((Mission_object *)(*v15 + v21), (rglIO_Stream *)v38, v29);
          *(_DWORD *)(*v15 + v21 + 16) = *a2;
          v23 = *v15 + v21;
          v21 += 664;
          *(_DWORD *)(v23 + 8) = i;
        }
      }
      if ( v29 >= 4 )
      {
        (**((void (__fastcall ***)(char *))this + 4277))((char *)this + 17108);
        (*(void (__fastcall **)(int, void (__fastcall ***)(_DWORD)))((char *)&dword_58 + v38[0]))(
          (int)v38,
          (void (__fastcall ***)(_DWORD))this + 4277);
      }
      if ( !(*(bool (__fastcall **)(rglIO_Stream *))((char *)&dword_5C + v38[0]))((rglIO_Stream *)v38) )
      {
        (*(void (__fastcall **)(int, _BYTE *))((char *)&dword_40 + v38[0]))((int)v38, &v26);
        if ( v26 == -11873882 )
        {
          (**((void (__fastcall ***)(char *))this + 4200))((char *)this + 16800);
          (*(void (__fastcall **)(_DWORD *, char *))((char *)&dword_58 + v38[0]))(v38, (char *)this + 16800);
        }
        else
        {
          v24 = (*(int (**)(void))(rgl_log + 16))();
          (*(void (__fastcall **)(int, char *))(*(_DWORD *)v24 + 12))(v24, (char *)this + 176);
        }
      }
      *((_BYTE *)this + 776) = 1;
      (*(void (__fastcall **)(int))((char *)&dword_84 + v38[0]))((int)v38);
    }
  }
  v38[0] = off_3D1998;
  rglString::~rglString((rglString *)v42);
  rglString::~rglString((rglString *)&v38[1]);
  rglString::~rglString((rglString *)v34);
  return _stack_chk_guard;
}

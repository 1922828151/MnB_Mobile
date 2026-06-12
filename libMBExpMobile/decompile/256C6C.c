/*
 * func-name: _ZN27Multiplayer_profile_manager10load_stateEv
 * func-address: 0x256c6c
 * export-type: decompile
 * callers: 0x2561d4
 * callees: 0x512bc, 0x76c44, 0xb3514, 0x1ff1b4, 0x1ff370, 0x1ff440, 0x20ddcc, 0x20df1c, 0x263898, 0x263e50, 0x263ec4, 0x264044
 */

int __fastcall Multiplayer_profile_manager::load_state(Multiplayer_profile_manager *this)
{
  rglString *v2; // r6
  rglString *v3; // r7
  rglString *v4; // r4
  int v5; // r0
  int i; // r8
  int v7; // r0
  int v8; // r1
  _BYTE v10[144]; // [sp+10h] [bp-388h] BYREF
  int v11; // [sp+A0h] [bp-2F8h]
  int v12; // [sp+A4h] [bp-2F4h]
  __int64 v13; // [sp+C8h] [bp-2D0h] BYREF
  __int64 v14; // [sp+D0h] [bp-2C8h] BYREF
  int v15; // [sp+D8h] [bp-2C0h]
  int v16; // [sp+DCh] [bp-2BCh]
  __int64 v17; // [sp+E0h] [bp-2B8h]
  __int64 v18; // [sp+E8h] [bp-2B0h]
  __int64 v19; // [sp+F0h] [bp-2A8h]
  __int64 v20; // [sp+F8h] [bp-2A0h]
  int v21; // [sp+100h] [bp-298h]
  int v22; // [sp+10Ch] [bp-28Ch] BYREF
  int v23; // [sp+110h] [bp-288h] BYREF
  int v24; // [sp+114h] [bp-284h] BYREF
  _DWORD (**v25)(rglIO_Stream *__hidden); // [sp+118h] [bp-280h] BYREF
  _DWORD v26[37]; // [sp+11Ch] [bp-27Ch] BYREF
  char v27; // [sp+1B0h] [bp-1E8h]
  int v28; // [sp+1B4h] [bp-1E4h]
  char v29; // [sp+1B8h] [bp-1E0h]
  _DWORD v30[37]; // [sp+1BCh] [bp-1DCh] BYREF
  char v31; // [sp+250h] [bp-148h]
  char v32[260]; // [sp+258h] [bp-140h] BYREF

  rglString::rglString((rglString *)v26);
  rglString::rglString((rglString *)v30);
  v27 = 0;
  v28 = 0;
  v31 = 1;
  v30[36] = 0;
  v26[36] = 0;
  v29 = 1;
  v25 = off_3D3318;
  rgl_snprintf(v32, 0x104u, "profiles.dat");
  v24 = 260;
  Basic_game::_fill_local_application_filename((Basic_game *)&basic_game, v32, &v24);
  (*(void (__fastcall **)(rglIO_Input_binary_file_stream *, char *))((char *)&dword_78 + (_DWORD)v25))(
    (rglIO_Input_binary_file_stream *)&v25,
    v32);
  if ( !(*(int (__fastcall **)(rglIO_Input_binary_file_stream *))((char *)&dword_80 + (_DWORD)v25))((rglIO_Input_binary_file_stream *)&v25) )
  {
    (*(void (__fastcall **)(int, _BYTE *))((char *)&dword_40 + (_DWORD)v25))((int)&v25, &v23);
    if ( v23 <= 10 )
    {
      ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), Multiplayer_profile_manager *))v25[16])(&v25, this);
      ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v25[16])(&v25, &v22);
      v2 = (rglString *)*((_DWORD *)this + 1);
      v3 = (rglString *)*((_DWORD *)this + 2);
      if ( v3 != v2 )
      {
        v4 = (rglString *)*((_DWORD *)this + 1);
        do
        {
          std::vector<Server_info>::~vector((char *)v4 + 196);
          std::vector<Server_info>::~vector((char *)v4 + 184);
          rglString::~rglString(v4);
          v4 = (rglString *)((char *)v4 + 248);
        }
        while ( v3 != v4 );
      }
      *((_DWORD *)this + 2) = v2;
      v5 = v22;
      if ( v22 >= 1 )
      {
        for ( i = 0; i < v22; ++i )
        {
          rglString::rglString((rglString *)v10);
          v13 = 0;
          v14 = 0;
          v15 = 0;
          v16 = 0;
          v12 = -1;
          v11 = 0;
          v19 = 0;
          v20 = 0;
          v17 = 0;
          v18 = 0;
          v21 = 0;
          Multiplayer_profile::read(v10, &v25, &v23);
          v7 = *((_DWORD *)this + 2);
          if ( v7 == *((_DWORD *)this + 3) )
          {
            std::vector<Multiplayer_profile>::_M_emplace_back_aux<Multiplayer_profile const&>((char *)this + 4, v10);
          }
          else
          {
            v8 = 0;
            if ( v7 )
            {
              Multiplayer_profile::Multiplayer_profile(v7, v10);
              v8 = *((_DWORD *)this + 2);
            }
            *((_DWORD *)this + 2) = v8 + 248;
          }
          std::vector<Server_info>::~vector((char *)&v14 + 4);
          std::vector<Server_info>::~vector(&v13);
          rglString::~rglString((rglString *)v10);
          v5 = v22;
        }
      }
      if ( v5 <= *(_DWORD *)this )
        *(_DWORD *)this = v5 - 1;
    }
  }
  v25[33]((rglIO_Stream *)&v25);
  v25 = off_3D1998;
  rglString::~rglString((rglString *)v30);
  rglString::~rglString((rglString *)v26);
  return _stack_chk_guard;
}

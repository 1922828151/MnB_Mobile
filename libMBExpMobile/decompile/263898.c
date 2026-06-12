/*
 * func-name: _ZN19Multiplayer_profile4readER27rglInput_binary_file_streamRKi
 * func-address: 0x263898
 * export-type: decompile
 * callers: 0x256c6c
 * callees: 0x512bc, 0xc3e98, 0xc4030, 0x1318e0, 0x20ddcc, 0x20df1c, 0x264228, 0x352e0c
 */

int __fastcall Multiplayer_profile::read(int *a1, int a2, int *a3)
{
  int v6; // r6
  _DWORD *v7; // r7
  _DWORD *v8; // r4
  void *v9; // r0
  int i; // r11
  int v11; // r0
  int v12; // r1
  int v13; // r6
  _DWORD *v14; // r7
  _DWORD *v15; // r4
  void *v16; // r0
  int j; // r11
  int *v18; // r2
  int v19; // r0
  int v20; // r1
  int *v22; // [sp+10h] [bp-688h]
  int v23; // [sp+14h] [bp-684h]
  _BYTE v25[144]; // [sp+20h] [bp-678h] BYREF
  int v26; // [sp+B0h] [bp-5E8h]
  int v27; // [sp+B4h] [bp-5E4h]
  int v28; // [sp+B8h] [bp-5E0h]
  int v29; // [sp+BCh] [bp-5DCh]
  int v30; // [sp+C0h] [bp-5D8h]
  int v31; // [sp+C4h] [bp-5D4h]
  _BYTE v32[144]; // [sp+C8h] [bp-5D0h] BYREF
  _BYTE v33[144]; // [sp+158h] [bp-540h] BYREF
  _BYTE v34[144]; // [sp+1E8h] [bp-4B0h] BYREF
  _BYTE v35[160]; // [sp+278h] [bp-420h] BYREF
  int v36; // [sp+318h] [bp-380h]
  int v37; // [sp+31Ch] [bp-37Ch]
  void *v38; // [sp+320h] [bp-378h]
  int v39; // [sp+324h] [bp-374h]
  int v40; // [sp+328h] [bp-370h]
  int v41; // [sp+32Ch] [bp-36Ch]
  int v42; // [sp+330h] [bp-368h]
  int v43; // [sp+33Ch] [bp-35Ch] BYREF
  _BYTE v44[144]; // [sp+340h] [bp-358h] BYREF
  int v45; // [sp+3D0h] [bp-2C8h]
  int v46; // [sp+3D4h] [bp-2C4h]
  int v47; // [sp+3D8h] [bp-2C0h]
  int v48; // [sp+3DCh] [bp-2BCh]
  int v49; // [sp+3E0h] [bp-2B8h]
  int v50; // [sp+3E4h] [bp-2B4h]
  _BYTE v51[24]; // [sp+3E8h] [bp-2B0h] BYREF
  _BYTE v52[144]; // [sp+478h] [bp-220h] BYREF
  _BYTE v53[144]; // [sp+508h] [bp-190h] BYREF
  _BYTE v54[160]; // [sp+598h] [bp-100h] BYREF
  int v55; // [sp+638h] [bp-60h]
  int v56; // [sp+63Ch] [bp-5Ch]
  void *v57; // [sp+640h] [bp-58h]
  int v58; // [sp+644h] [bp-54h]
  int v59; // [sp+648h] [bp-50h]
  int v60; // [sp+64Ch] [bp-4Ch]
  int v61; // [sp+650h] [bp-48h]
  int v62; // [sp+658h] [bp-40h] BYREF

  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 56))(a2, a1);
  if ( *a3 >= 6 )
  {
    (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 64))(a2, a1 + 36);
    if ( *a3 >= 7 )
      (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 64))(a2, a1 + 37);
  }
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 72))(a2, a1 + 38);
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 72))(a2, a1 + 40);
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 72))(a2, a1 + 42);
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 72))(a2, a1 + 44);
  if ( *a3 >= 2 )
  {
    v23 = a2;
    (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 64))(a2, &v62);
    v6 = a1[46];
    v7 = (_DWORD *)a1[47];
    if ( v7 != (_DWORD *)v6 )
    {
      v8 = (_DWORD *)a1[46];
      do
      {
        v9 = (void *)v8[192];
        if ( v9 )
          operator delete(v9);
        rglString::~rglString((rglString *)(v8 + 150));
        rglString::~rglString((rglString *)(v8 + 114));
        rglString::~rglString((rglString *)(v8 + 78));
        rglString::~rglString((rglString *)(v8 + 42));
        rglString::~rglString((rglString *)v8);
        v8 += 198;
      }
      while ( v7 != v8 );
    }
    a1[47] = v6;
    if ( v62 >= 1 )
    {
      for ( i = 0; i < v62; ++i )
      {
        rglString::rglString((rglString *)v44);
        rglString::rglString((rglString *)v51);
        rglString::rglString((rglString *)v52);
        rglString::rglString((rglString *)v53);
        rglString::rglString((rglString *)v54);
        v57 = 0;
        v58 = 0;
        v59 = 0;
        v45 = 0;
        v46 = -1;
        v47 = -1;
        v49 = 0;
        v50 = 0;
        v48 = -1;
        v60 = 0;
        v61 = 0;
        memset(&v54[144], 0, 16);
        v55 = 0;
        v56 = 0;
        v11 = a1[47];
        if ( v11 == a1[48] )
        {
          std::vector<Server_info>::_M_emplace_back_aux<Server_info>(a1 + 46, (int)v44);
        }
        else
        {
          v12 = 0;
          if ( v11 )
          {
            Server_info::Server_info(v11, (int)v44);
            v12 = a1[47];
          }
          a1[47] = v12 + 792;
        }
        if ( v57 )
          operator delete(v57);
        rglString::~rglString((rglString *)v54);
        rglString::~rglString((rglString *)v53);
        rglString::~rglString((rglString *)v52);
        rglString::~rglString((rglString *)v51);
        rglString::~rglString((rglString *)v44);
        Server_info::read(a1[47] - 792, v23, a3);
      }
    }
    if ( *a3 >= 3 )
    {
      (*(void (__fastcall **)(int, int *))(*(_DWORD *)v23 + 64))(v23, a1 + 52);
      (*(void (__fastcall **)(int, int *))(*(_DWORD *)v23 + 64))(v23, &v43);
      v22 = a1;
      v13 = a1[49];
      v14 = (_DWORD *)a1[50];
      if ( v14 != (_DWORD *)v13 )
      {
        v15 = (_DWORD *)a1[49];
        do
        {
          v16 = (void *)v15[192];
          if ( v16 )
            operator delete(v16);
          rglString::~rglString((rglString *)(v15 + 150));
          rglString::~rglString((rglString *)(v15 + 114));
          rglString::~rglString((rglString *)(v15 + 78));
          rglString::~rglString((rglString *)(v15 + 42));
          rglString::~rglString((rglString *)v15);
          v15 += 198;
        }
        while ( v14 != v15 );
      }
      a1[50] = v13;
      if ( v43 >= 1 )
      {
        for ( j = 0; j < v43; ++j )
        {
          rglString::rglString((rglString *)v25);
          rglString::rglString((rglString *)v32);
          rglString::rglString((rglString *)v33);
          rglString::rglString((rglString *)v34);
          rglString::rglString((rglString *)v35);
          v38 = 0;
          v39 = 0;
          v40 = 0;
          v26 = 0;
          v27 = -1;
          v28 = -1;
          v30 = 0;
          v31 = 0;
          v29 = -1;
          v41 = 0;
          v42 = 0;
          memset(&v35[144], 0, 16);
          v36 = 0;
          v37 = 0;
          Server_info::read(v25, v23, a3);
          v18 = v22;
          v19 = v22[50];
          if ( v19 == v22[51] )
          {
            std::vector<Server_info>::_M_emplace_back_aux<Server_info const&>(a1 + 49, (int)v25);
          }
          else
          {
            v20 = 0;
            if ( v19 )
            {
              Server_info::Server_info(v19, (int)v25);
              v18 = v22;
              v20 = v22[50];
            }
            v22 = v18;
            v18[50] = v20 + 792;
          }
          if ( v38 )
            operator delete(v38);
          rglString::~rglString((rglString *)v35);
          rglString::~rglString((rglString *)v34);
          rglString::~rglString((rglString *)v33);
          rglString::~rglString((rglString *)v32);
          rglString::~rglString((rglString *)v25);
        }
      }
      if ( *a3 >= 9 )
      {
        (*(void (__fastcall **)(int, int *))(*(_DWORD *)v23 + 64))(v23, v22 + 53);
        (*(void (__fastcall **)(int, int *))(*(_DWORD *)v23 + 64))(v23, v22 + 54);
        (*(void (__fastcall **)(int, int *))(*(_DWORD *)v23 + 64))(v23, v22 + 55);
        (*(void (__fastcall **)(int, int *))(*(_DWORD *)v23 + 64))(v23, v22 + 56);
        (*(void (__fastcall **)(int, int *))(*(_DWORD *)v23 + 64))(v23, v22 + 57);
        (*(void (__fastcall **)(int, int *))(*(_DWORD *)v23 + 64))(v23, v22 + 58);
        (*(void (__fastcall **)(int, int *))(*(_DWORD *)v23 + 64))(v23, v22 + 59);
        (*(void (__fastcall **)(int, int *))(*(_DWORD *)v23 + 64))(v23, v22 + 60);
      }
    }
  }
  return _stack_chk_guard;
}

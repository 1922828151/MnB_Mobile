/*
 * func-name: _ZN16Language_Manager13load_csv_fileERK9rglString
 * func-address: 0x251540
 * export-type: decompile
 * callers: 0x2505ac, 0x25281c, 0x2561d4, 0x25799c
 * callees: 0x50f08, 0x512bc, 0x519e8, 0x76c44, 0xb39bc, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e020, 0x20e07c, 0x20e0d8, 0x20e1a0, 0x20e270, 0x20e318, 0x210340, 0x26599c, 0x34e5e0, 0x352e0c
 */

int __fastcall Language_Manager::load_csv_file(Language_Manager *this, const rglString *a2)
{
  rglString *v2; // r5
  int *v3; // r9
  char *v4; // r4
  char *v5; // r0
  rglString *v6; // r7
  rglString *v7; // r4
  rglString *v8; // r8
  rglString *v9; // r4
  rglString *v10; // r0
  rglString *v11; // r5
  rglString *v12; // r6
  int v13; // r0
  char *v14; // r5
  int v15; // r4
  char *v16; // r10
  char *v17; // r5
  char *v18; // r7
  char *v19; // r0
  const char *v20; // r3
  FILE *v21; // r6
  int v22; // r7
  signed int v23; // r5
  int v24; // r0
  int v25; // r1
  int v26; // r1
  unsigned int v27; // r1
  _BYTE *v28; // r0
  unsigned int v29; // r10
  unsigned int v30; // r7
  unsigned int v31; // r5
  unsigned __int8 *v32; // r0
  unsigned int v33; // r0
  unsigned int v34; // r6
  unsigned __int8 *v35; // r0
  int v36; // r5
  int *v37; // r4
  char *v38; // r7
  int v39; // r6
  int v40; // r8
  int v41; // r9
  int v42; // r6
  _BOOL4 v43; // r0
  int *v44; // r0
  _DWORD *v45; // r5
  rglString *v46; // r0
  int *v47; // r6
  int v48; // r1
  rglString *v49; // r0
  int *v50; // r6
  int v51; // r1
  rglString *v52; // r4
  rglString *v54; // [sp+1Ch] [bp-1C84h]
  unsigned int v55; // [sp+20h] [bp-1C80h]
  rglString *v56; // [sp+24h] [bp-1C7Ch]
  rglString *v57; // [sp+28h] [bp-1C78h]
  FILE *stream; // [sp+30h] [bp-1C70h]
  int v60; // [sp+34h] [bp-1C6Ch]
  int v62[36]; // [sp+40h] [bp-1C60h] BYREF
  int v63[36]; // [sp+D0h] [bp-1BD0h] BYREF
  int v64; // [sp+160h] [bp-1B40h] BYREF
  int v65; // [sp+164h] [bp-1B3Ch] BYREF
  int v66; // [sp+168h] [bp-1B38h] BYREF
  int v67; // [sp+16Ch] [bp-1B34h] BYREF
  int v68[36]; // [sp+170h] [bp-1B30h] BYREF
  int v69[36]; // [sp+200h] [bp-1AA0h] BYREF
  int v70[36]; // [sp+290h] [bp-1A10h] BYREF
  _BYTE v71[144]; // [sp+320h] [bp-1980h] BYREF
  _BYTE v72[80]; // [sp+3B0h] [bp-18F0h] BYREF
  _BYTE v73[144]; // [sp+440h] [bp-1860h] BYREF
  rglString *v74; // [sp+4D0h] [bp-17D0h] BYREF
  rglString *v75; // [sp+4D4h] [bp-17CCh]
  rglString *v76; // [sp+4D8h] [bp-17C8h]
  char v77[4894]; // [sp+4E2h] [bp-17BEh] BYREF
  char v78[512]; // [sp+1874h] [bp-42Ch] BYREF
  char v79; // [sp+1A74h] [bp-22Ch] BYREF

  v2 = (Language_Manager *)((char *)this + 128700);
  if ( *((int *)this + 32178) <= 1 )
    rglString::operator=((_DWORD *)this + 32175, "en");
  v3 = &v64;
  if ( rglString::operator==((int)v2, "ru") )
    *((_BYTE *)this + 128844) = 1;
  v4 = rglString::char_p(a2);
  v57 = v2;
  v5 = rglString::char_p(v2);
  rgl_snprintf(&v79, 0x200u, "%slanguages/%s/*", v4, v5);
  v6 = 0;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  rglString::rglString((rglString *)v73, "hints.csv");
  std::vector<rglString>::_M_emplace_back_aux<rglString>((int)&v74, (rglString *)v73);
  v7 = v75;
  v8 = v76;
  rglString::~rglString((rglString *)v73);
  rglString::rglString((rglString *)v72, "ui.csv");
  if ( v7 == v8 )
  {
    std::vector<rglString>::_M_emplace_back_aux<rglString>((int)&v74, (rglString *)v72);
    v9 = v75;
    v8 = v76;
  }
  else
  {
    if ( v7 )
    {
      rglString::rglString(v7, (const rglString *)v72);
      v6 = v7;
    }
    v9 = (rglString *)((char *)v6 + 144);
    v75 = (rglString *)((char *)v6 + 144);
  }
  rglString::~rglString((rglString *)v72);
  rglString::rglString((rglString *)v71, "uimain.csv");
  if ( v9 == v8 )
  {
    std::vector<rglString>::_M_emplace_back_aux<rglString>((int)&v74, (rglString *)v71);
    v11 = v75;
  }
  else
  {
    v10 = 0;
    if ( v9 )
    {
      rglString::rglString(v9, (const rglString *)v71);
      v10 = v9;
    }
    v11 = (rglString *)((char *)v10 + 144);
    v75 = (rglString *)((char *)v10 + 144);
  }
  rglString::~rglString((rglString *)v71);
  v12 = v74;
  v56 = v74;
  if ( v11 != v74 )
  {
    v54 = v11;
    v13 = 954437177 * ((v11 - v74) >> 4);
    v14 = v77;
    v15 = 0;
    v55 = v13;
    while ( 1 )
    {
      v16 = v14;
      v17 = rglString::char_p(a2);
      v18 = rglString::char_p(v57);
      v19 = rglString::char_p((rglString *)((char *)v12 + 144 * v15));
      v20 = v17;
      v14 = v16;
      rgl_snprintf(v78, 0x200u, "%slanguages/%s/%s", v20, v18, v19);
      v21 = (FILE *)Curl_ssl_config_matches(v78, "r");
      if ( v21 )
      {
        v60 = v15;
        rglString::rglString((rglString *)v70);
        rglString::rglString((rglString *)v69);
        rglString::rglString((rglString *)v68);
        if ( fgets(v16, 5000, v21) )
        {
          rglString::operator=(v70, v16);
          v22 = v3[79];
          if ( v22 >= 3 )
          {
            rglString::operator[]((int)v70, 0);
            goto LABEL_22;
          }
          while ( 1 )
          {
            stream = v21;
            if ( v22 < 1 )
              goto LABEL_63;
            v23 = 0;
            while ( *(_BYTE *)rglString::operator[]((int)v70, v23) != 124 )
            {
              if ( ++v23 >= v22 )
                goto LABEL_63;
            }
            v24 = 0;
            *v3 = v22 - 1;
            v3[1] = v23 + 1;
            v3[2] = v23;
            v3[3] = 0;
            if ( v23 >= 2 )
            {
              v25 = *(unsigned __int8 *)rglString::operator[]((int)v70, 0);
              v24 = v3[3];
              if ( v25 == 34 )
                v3[3] = ++v24;
            }
            v26 = v3[2];
            if ( v26 - v24 >= 2 && *(_BYTE *)rglString::operator[]((int)v70, v26 - 1) == 34 )
              --v3[2];
            v27 = v3[1];
            if ( (int)(*v3 - v27) >= 2 )
            {
              v28 = (_BYTE *)rglString::operator[]((int)v70, v27);
              v27 = v3[1];
              if ( *v28 == 34 )
                v3[1] = ++v27;
            }
            if ( (int)(*v3 - v27) >= 2 && *(_BYTE *)rglString::operator[]((int)v70, *v3 - 1) == 34 )
              --*v3;
            rglString::get_substring((rglString *)v63, v70, &v67, &v66);
            rglString::operator=(v69, v63);
            rglString::~rglString((rglString *)v63);
            rglString::get_substring((rglString *)v62, v70, &v65, &v64);
            rglString::operator=(v68, v62);
            rglString::~rglString((rglString *)v62);
            v29 = 0;
            v30 = 0;
            v31 = 0;
            if ( v3[43] )
            {
              do
              {
                v32 = (unsigned __int8 *)rglString::operator[]((int)v69, v29++);
                v30 = (*v32 + 59 * v30) % 0xDF3;
                v33 = v3[43];
              }
              while ( v29 < v33 );
              v31 = 0;
              v34 = 0;
              if ( v33 )
              {
                do
                {
                  v35 = (unsigned __int8 *)rglString::operator[]((int)v69, v31++);
                  v34 = (*v35 + 59 * v34) % 0xDF3;
                }
                while ( v31 < v3[43] );
                v29 = v30;
                v31 = v34;
              }
              else
              {
                v29 = v30;
              }
            }
            v36 = 3 * v31;
            v37 = v3;
            v38 = (char *)this + 4 * v36;
            v39 = *((_DWORD *)v38 + 1) - *(_DWORD *)v38;
            if ( v39 >= 1 )
            {
              v40 = 0;
              if ( rglString::same_as(*(rglString **)v38, (const rglString *)v69) )
              {
LABEL_51:
                v44 = (int *)(*((_DWORD *)this + v36 + 10713) + 144 * v40);
                if ( v44 )
                {
                  rglString::operator=(v44, v68);
                  v3 = v37;
                  goto LABEL_63;
                }
              }
              else
              {
                v41 = 144;
                v42 = 954437177 * (v39 >> 4);
                while ( ++v40 < v42 )
                {
                  v43 = rglString::same_as((rglString *)(*(_DWORD *)v38 + v41), (const rglString *)v69);
                  v41 += 144;
                  if ( v43 )
                    goto LABEL_51;
                }
              }
            }
            v45 = (_DWORD *)((char *)this + 12 * v29);
            v47 = v45 + 1;
            v46 = (rglString *)v45[1];
            if ( v46 == (rglString *)v45[2] )
            {
              std::vector<rglString>::_M_emplace_back_aux<rglString const&>((int)this + 12 * v29, (rglString *)v69);
            }
            else
            {
              v48 = 0;
              if ( v46 )
              {
                rglString::rglString(v46, (const rglString *)v69);
                v48 = *v47;
              }
              *v47 = v48 + 144;
            }
            v50 = v45 + 10714;
            v49 = (rglString *)v45[10714];
            v3 = v37;
            if ( v49 == (rglString *)v45[10715] )
            {
              std::vector<rglString>::_M_emplace_back_aux<rglString const&>((int)(v45 + 10713), (rglString *)v68);
            }
            else
            {
              v51 = 0;
              if ( v49 )
              {
                rglString::rglString(v49, (const rglString *)v68);
                v51 = *v50;
              }
              *v50 = v51 + 144;
            }
LABEL_63:
            v21 = stream;
            v14 = v77;
            if ( !fgets(v77, 5000, stream) )
              break;
            rglString::operator=(v70, v77);
LABEL_22:
            v22 = v3[79];
          }
        }
        fclose(v21);
        rglString::~rglString((rglString *)v68);
        rglString::~rglString((rglString *)v69);
        rglString::~rglString((rglString *)v70);
        v15 = v60;
      }
      v12 = v56;
      if ( ++v15 >= v55 )
      {
        v11 = v54;
        if ( v56 != v54 )
        {
          v52 = v56;
          do
          {
            rglString::~rglString(v52);
            v52 = (rglString *)((char *)v52 + 144);
          }
          while ( v54 != v52 );
          v11 = v56;
        }
        break;
      }
    }
  }
  if ( v11 )
    operator delete(v11);
  return _stack_chk_guard;
}

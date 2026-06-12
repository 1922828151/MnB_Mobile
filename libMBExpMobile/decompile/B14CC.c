/*
 * func-name: _ZN10Basic_game13process_tokenER9rglStringS1_
 * func-address: 0xb14cc
 * export-type: decompile
 * callers: 0xb14cc, 0xb26a0
 * callees: 0x512bc, 0x76c44, 0xa5254, 0xb14cc, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e020, 0x20e0d8, 0x20e270, 0x20ea94, 0x21012c, 0x210340, 0x210ad0, 0x23f668, 0x23f800, 0x23fb60, 0x23fea4, 0x23ff2c, 0x24034c, 0x240400, 0x240610, 0x2406c4, 0x240800, 0x24093c, 0x240a44, 0x240c10, 0x240ddc, 0x240ec0, 0x240f48, 0x24100c, 0x2410f4, 0x24117c, 0x241298, 0x24197c, 0x241a08
 */

int __fastcall Basic_game::process_token(Basic_game *this, rglString *a2, rglString *a3, const rglString *a4)
{
  int v6; // r0
  int v7; // r7
  int v8; // r11
  int v9; // r0
  int v10; // r8
  char *v11; // r0
  int v12; // r1
  int v13; // r7
  int v14; // r6
  rglString *v15; // r4
  int v16; // r0
  unsigned int v17; // r4
  char *v18; // r5
  int v19; // r4
  unsigned int v20; // r6
  int v21; // r0
  int v22; // r4
  rglString *v23; // r4
  const char *v24; // r3
  unsigned int v25; // r4
  int v26; // r3
  char *v27; // r1
  char *name; // r0
  const char *v29; // r2
  int v30; // r4
  const char *v31; // r0
  const rglString *v32; // r1
  rglString *v33; // r1
  Basic_game *v35; // [sp+10h] [bp-Ch]
  int v38; // [sp+24h] [bp+8h] BYREF
  _BYTE v39[148]; // [sp+28h] [bp+Ch] BYREF
  int v40; // [sp+BCh] [bp+A0h] BYREF
  _BYTE v41[148]; // [sp+C0h] [bp+A4h] BYREF
  int v42; // [sp+154h] [bp+138h]
  _BYTE v43[144]; // [sp+158h] [bp+13Ch] BYREF
  int v44; // [sp+1E8h] [bp+1CCh]
  int v45; // [sp+1ECh] [bp+1D0h] BYREF
  _BYTE v46[144]; // [sp+1F0h] [bp+1D4h] BYREF
  int v47; // [sp+280h] [bp+264h]
  int v48; // [sp+284h] [bp+268h] BYREF
  _BYTE v49[144]; // [sp+288h] [bp+26Ch] BYREF
  _BYTE v50[144]; // [sp+318h] [bp+2FCh] BYREF
  _BYTE v51[88]; // [sp+3A8h] [bp+38Ch] BYREF
  _BYTE v52[144]; // [sp+438h] [bp+41Ch] BYREF
  _BYTE v53[144]; // [sp+4C8h] [bp+4ACh] BYREF
  _BYTE v54[144]; // [sp+558h] [bp+53Ch] BYREF
  _BYTE v55[144]; // [sp+5E8h] [bp+5CCh] BYREF
  _BYTE v56[144]; // [sp+678h] [bp+65Ch] BYREF
  _BYTE v57[144]; // [sp+708h] [bp+6ECh] BYREF
  _BYTE v58[104]; // [sp+798h] [bp+77Ch] BYREF
  _BYTE v59[144]; // [sp+828h] [bp+80Ch] BYREF
  _BYTE v60[144]; // [sp+8B8h] [bp+89Ch] BYREF
  _BYTE v61[144]; // [sp+948h] [bp+92Ch] BYREF
  _BYTE v62[144]; // [sp+9D8h] [bp+9BCh] BYREF
  _BYTE v63[144]; // [sp+A68h] [bp+A4Ch] BYREF
  _BYTE v64[144]; // [sp+AF8h] [bp+ADCh] BYREF
  _BYTE v65[120]; // [sp+B88h] [bp+B6Ch] BYREF
  _BYTE v66[144]; // [sp+C18h] [bp+BFCh] BYREF
  _BYTE v67[144]; // [sp+CA8h] [bp+C8Ch] BYREF
  _BYTE v68[144]; // [sp+D38h] [bp+D1Ch] BYREF
  int v69; // [sp+DC8h] [bp+DACh] BYREF
  int v70; // [sp+DCCh] [bp+DB0h] BYREF
  _BYTE v71[12]; // [sp+DD0h] [bp+DB4h] BYREF
  int v72; // [sp+DDCh] [bp+DC0h]
  _BYTE v73[144]; // [sp+E60h] [bp+E44h] BYREF
  _BYTE v74[148]; // [sp+EF0h] [bp+ED4h] BYREF
  int v75; // [sp+F84h] [bp+F68h] BYREF
  _BYTE v76[120]; // [sp+F88h] [bp+F6Ch] BYREF
  int v77; // [sp+1018h] [bp+FFCh] BYREF
  char v78[65544]; // [sp+101Ch] [bp+1000h] BYREF

  v78[0] = 0;
  v6 = *((_DWORD *)a3 + 3);
  if ( v6 == 3 )
  {
    if ( rglString::operator==(a3, &unk_3A3620) == 1 )
    {
LABEL_6:
      rglString::rglString(this, "");
      return _stack_chk_guard;
    }
    v6 = *((_DWORD *)a3 + 3);
  }
  if ( v6 == 1 )
  {
    if ( rglString::operator==(a3, "!") )
      goto LABEL_6;
    v6 = *((_DWORD *)a3 + 3);
  }
  v35 = this;
  v77 = 1;
  if ( v6 >= 2 )
  {
    do
    {
      if ( *(_BYTE *)rglString::operator[](a3) == 123 )
      {
        rglString::rglString((rglString *)v76, "");
        v7 = v77;
        v8 = 0;
        v9 = v77 + 1;
        if ( v77 + 1 < *((_DWORD *)a3 + 3) )
        {
          while ( 1 )
          {
            v10 = v7 + 1;
            if ( *(_BYTE *)rglString::operator[](a3) == 125 && v8 < 1 )
              break;
            if ( *(_BYTE *)rglString::operator[](a3) == 123 )
            {
              ++v8;
            }
            else if ( *(_BYTE *)rglString::operator[](a3) == 125 )
            {
              --v8;
            }
            v11 = (char *)rglString::operator[](a3);
            rglString::append((rglString *)v76, *v11);
            v12 = v7 + 2;
            ++v7;
            if ( v12 >= *((_DWORD *)a3 + 3) )
            {
              v9 = v10 + 1;
              v7 = v10;
              goto LABEL_20;
            }
          }
          v9 = v7 + 1;
        }
LABEL_20:
        if ( v7 >= v77 && v9 < *((_DWORD *)a3 + 3) )
        {
          v75 = v7 + 2;
          rglString::remove(a3, &v77, &v75);
          v13 = v77;
          Basic_game::process_token((Basic_game *)v74, a2, (rglString *)v76);
          rglString::insert(a3, v13, (const rglString *)v74);
          rglString::~rglString((rglString *)v74);
        }
        rglString::~rglString((rglString *)v76);
      }
      ++v77;
    }
    while ( v77 < *((_DWORD *)a3 + 3) );
  }
  if ( *(_BYTE *)rglString::operator[](a3) == 46 )
  {
    rglString::rglString((rglString *)v73, (const rglString *)&unk_44F230);
    v14 = rglString::operator==(v73, "tr");
    rglString::~rglString((rglString *)v73);
    if ( v14 == 1 )
    {
      rglString::rglString((rglString *)v76);
      rglString::rglString((rglString *)v71, a4);
      if ( v72 >= 1 && *(_BYTE *)rglString::operator[](v71) == 39 )
      {
        v69 = v72;
        v70 = v72 - 1;
        rglString::remove((rglString *)v71, &v70, &v69);
      }
      if ( rglString::operator==(a3, &unk_3A3624) == 1 )
      {
        v15 = (rglString *)v68;
        TurkceEkler::eklehal_i((TurkceEkler *)v68, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, &unk_3A3627) == 1 )
      {
        v15 = (rglString *)v67;
        TurkceEkler::eklehal_e((TurkceEkler *)v67, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, &unk_3A362A) == 1 )
      {
        v15 = (rglString *)v66;
        TurkceEkler::eklehal_de((TurkceEkler *)v66, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".den") == 1 )
      {
        v15 = (rglString *)v65;
        TurkceEkler::eklehal_den((TurkceEkler *)v65, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".nin") == 1 )
      {
        v15 = (rglString *)v64;
        TurkceEkler::ekle_ait((TurkceEkler *)v64, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".ler") == 1 )
      {
        v15 = (rglString *)v63;
        TurkceEkler::ekle_cogul((TurkceEkler *)v63, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".ce") == 1 )
      {
        v15 = (rglString *)v62;
        TurkceEkler::eklehal_ce((TurkceEkler *)v62, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".le") == 1 )
      {
        v15 = (rglString *)v61;
        TurkceEkler::eklehal_le((TurkceEkler *)v61, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".m") == 1 )
      {
        v15 = (rglString *)v60;
        TurkceEkler::ekle_iyelik1_tekil((TurkceEkler *)v60, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".n") == 1 )
      {
        v15 = (rglString *)v59;
        TurkceEkler::ekle_iyelik2_tekil((TurkceEkler *)v59, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".si") == 1 )
      {
        v15 = (rglString *)v58;
        TurkceEkler::ekle_iyelik3_tekil((TurkceEkler *)v58, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".miz") == 1 )
      {
        v15 = (rglString *)v57;
        TurkceEkler::ekle_iyelik1_cogul((TurkceEkler *)v57, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".niz") == 1 )
      {
        v15 = (rglString *)v56;
        TurkceEkler::ekle_iyelik2_cogul((TurkceEkler *)v56, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".leri") == 1 )
      {
        v15 = (rglString *)v55;
        TurkceEkler::ekle_iyelik3_cogul((TurkceEkler *)v55, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".im") == 1 )
      {
        v15 = (rglString *)v54;
        TurkceEkler::ekle_sahis1_tekil((TurkceEkler *)v54, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".sin") == 1 )
      {
        v15 = (rglString *)v53;
        TurkceEkler::ekle_sahis2_tekil((TurkceEkler *)v53, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".dir") == 1 )
      {
        v15 = (rglString *)v52;
        TurkceEkler::ekle_sahis3_tekil((TurkceEkler *)v52, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".iz") == 1 )
      {
        v15 = (rglString *)v51;
        TurkceEkler::ekle_sahis1_cogul((TurkceEkler *)v51, (const rglString *)v71);
      }
      else if ( rglString::operator==(a3, ".siniz") == 1 )
      {
        v15 = (rglString *)v50;
        TurkceEkler::ekle_sahis2_cogul((TurkceEkler *)v50, (const rglString *)v71);
      }
      else
      {
        if ( rglString::operator==(a3, ".dirler") != 1 )
        {
LABEL_131:
          v31 = (const char *)rglString::char_p((rglString *)v76);
          v18 = v78;
          rgl_snprintf(v78, 0x10000u, "%s", v31);
          if ( TurkceEkler::unlu_ile_baslar((TurkceEkler *)v76, v32) == 1 )
            TurkceEkler::sonu_yumusat(a4, v33);
          rglString::~rglString((rglString *)v71);
          rglString::~rglString((rglString *)v76);
          goto LABEL_137;
        }
        v15 = (rglString *)v49;
        TurkceEkler::ekle_sahis3_cogul((TurkceEkler *)v49, (const rglString *)v71);
      }
      rglString::operator=(v76, v15);
      rglString::~rglString(v15);
      goto LABEL_131;
    }
  }
  v16 = *((_DWORD *)a3 + 3);
  if ( (unsigned int)(v16 - 4) > 1 )
  {
LABEL_43:
    if ( v16 >= 6 )
    {
      if ( *(_BYTE *)rglString::operator[](a3) == 114
        && *(_BYTE *)rglString::operator[](a3) == 101
        && *(_BYTE *)rglString::operator[](a3) == 103
        && *(unsigned __int8 *)rglString::operator[](a3) >= 0x30u
        && *(unsigned __int8 *)rglString::operator[](a3) <= 0x39u
        && (*(_BYTE *)rglString::operator[](a3) == 63 || *(_BYTE *)rglString::operator[](a3) == 63) )
      {
        v19 = *(unsigned __int8 *)rglString::operator[](a3);
        v48 = 5;
        v20 = v19 - 48;
        if ( *(unsigned __int8 *)rglString::operator[](a3) >= 0x30u
          && *(unsigned __int8 *)rglString::operator[](a3) <= 0x39u )
        {
          v21 = *(unsigned __int8 *)rglString::operator[](a3);
          v48 = 6;
          v20 = v21 + 10 * v20 - 48;
        }
        if ( v20 > 0x7F )
          goto LABEL_101;
        v47 = -1;
        if ( *((int *)a3 + 3) >= 1 )
        {
          v22 = 0;
          do
          {
            if ( *(_BYTE *)rglString::operator[](a3) == 58 )
              v47 = v22;
            ++v22;
          }
          while ( v22 < *((_DWORD *)a3 + 3) );
          if ( v47 >= 0 )
          {
            if ( *((_QWORD *)a2 + v20 + 259) )
            {
              v23 = (rglString *)v43;
              rglString::get_substring((rglString *)v43, (const int *)a3, &v48);
              v24 = (const char *)rglString::char_p((rglString *)v43);
            }
            else
            {
              v23 = (rglString *)v46;
              v44 = *((_DWORD *)a3 + 3);
              v45 = v47 + 1;
              rglString::get_substring((rglString *)v46, (const int *)a3, &v45);
              v24 = (const char *)rglString::char_p((rglString *)v46);
            }
LABEL_88:
            v18 = v78;
            rgl_snprintf(v78, 0x10000u, "%s", v24);
            rglString::~rglString(v23);
            goto LABEL_137;
          }
        }
        goto LABEL_82;
      }
      v16 = *((_DWORD *)a3 + 3);
    }
    if ( (unsigned int)(v16 - 2) <= 1
      && *(_BYTE *)rglString::operator[](a3) == 115
      && *(unsigned __int8 *)rglString::operator[](a3) >= 0x30u
      && *(unsigned __int8 *)rglString::operator[](a3) <= 0x39u )
    {
      v25 = *(unsigned __int8 *)rglString::operator[](a3) - 48;
      if ( *((int *)a3 + 3) >= 3 )
        v25 = *(unsigned __int8 *)rglString::operator[](a3) + 10 * v25 - 48;
      if ( v25 > 0x7F )
        goto LABEL_101;
      v26 = rglString::char_p((rglString *)((char *)a2 + 144 * v25 + 11288));
      v27 = "%s";
LABEL_83:
      v29 = v27;
      goto LABEL_84;
    }
    if ( rglString::operator==(a3, "playername") == 1 )
    {
      name = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756)));
      v26 = rglString::char_p((rglString *)name);
      v29 = "%s";
LABEL_84:
      v18 = v78;
      rgl_snprintf(v78, 0x10000u, v29, v26);
      goto LABEL_137;
    }
    v42 = -1;
    if ( *((int *)a3 + 3) >= 1 )
    {
      v30 = 0;
      do
      {
        if ( *(_BYTE *)rglString::operator[](a3) == 47 )
          v42 = v30;
        ++v30;
      }
      while ( v30 < *((_DWORD *)a3 + 3) );
      if ( v42 >= 0 )
      {
        if ( (*(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) + 584) & 0xF) != 1 )
        {
          v23 = (rglString *)v41;
          v40 = 0;
          rglString::get_substring((rglString *)v41, (const int *)a3, &v40);
          v24 = (const char *)rglString::char_p((rglString *)v41);
        }
        else
        {
          v23 = (rglString *)v39;
          v38 = v42 + 1;
          rglString::get_substring((rglString *)v39, (const int *)a3, &v38);
          v24 = (const char *)rglString::char_p((rglString *)v39);
        }
        goto LABEL_88;
      }
    }
LABEL_82:
    v26 = rglString::char_p(a3);
    v27 = "UNRECOGNIZED TOKEN <%s>";
    goto LABEL_83;
  }
  if ( *(_BYTE *)rglString::operator[](a3) != 114
    || *(_BYTE *)rglString::operator[](a3) != 101
    || *(_BYTE *)rglString::operator[](a3) != 103
    || *(unsigned __int8 *)rglString::operator[](a3) < 0x30u
    || *(unsigned __int8 *)rglString::operator[](a3) > 0x39u )
  {
    v16 = *((_DWORD *)a3 + 3);
    goto LABEL_43;
  }
  v17 = *(unsigned __int8 *)rglString::operator[](a3) - 48;
  if ( *((int *)a3 + 3) >= 5 )
    v17 = *(unsigned __int8 *)rglString::operator[](a3) + 10 * v17 - 48;
  if ( v17 > 0x7F )
  {
LABEL_101:
    v26 = rglString::char_p(a3);
    v27 = "TOKEN EXCEEDS MAX REGISTERS: <%s>";
    goto LABEL_83;
  }
  v18 = v78;
  rgl_snprintf(v78, 0x10000u, "%lld", *((_QWORD *)a2 + v17 + 259));
LABEL_137:
  while ( *v18 )
  {
    if ( *v18 == 94 )
      *v18 = 10;
    ++v18;
  }
  rglString::rglString((rglString *)v76, v78);
  rglString::rglString(v35, (const rglString *)v76);
  rglString::~rglString((rglString *)v76);
  return _stack_chk_guard;
}

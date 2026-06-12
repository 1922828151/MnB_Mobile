/*
 * func-name: _ZN7Mission21start_new_mission_auxEv
 * func-address: 0x13d6f0
 * export-type: decompile
 * callers: 0x12e674, 0x276d4c, 0x2779a0, 0x277bd8
 * callees: 0x50dac, 0xc5a0c, 0x13e560, 0x20baa0, 0x20e1a0, 0x352b90, 0x352e0c, 0x3890b0
 */

void *__fastcall Mission::start_new_mission_aux(Mission *this)
{
  int *v1; // r7
  unsigned int *v2; // r0
  unsigned int **v3; // r3
  unsigned int **v4; // r8
  char **v5; // r6
  unsigned int v6; // r4
  unsigned int *v7; // r0
  unsigned int *v8; // r5
  char *v9; // r6
  int v10; // r1
  char *v11; // r9
  signed int v12; // r7
  int v13; // r0
  unsigned int v14; // r10
  char *v15; // r11
  char *v16; // r0
  unsigned int *v17; // r1
  char **v18; // r4
  int v19; // r0
  void **v20; // r3
  unsigned int v21; // r8
  char **v22; // r7
  char *v23; // r0
  void *v24; // r5
  char *v25; // r6
  int v26; // r1
  void **v27; // r11
  signed int v28; // r7
  int v29; // r0
  unsigned int v30; // r10
  char *v31; // r9
  char *v32; // r1
  int v33; // r0
  int v34; // r0
  int v35; // r1
  void *result; // r0
  int v37; // r6
  int v38; // r4
  int v39; // r2
  int v40; // r5
  int v41; // r4
  int v42; // r2
  int v43; // r5
  int v44; // r4
  int v45; // r2
  _DWORD *v46; // [sp+4h] [bp-3Ch]
  char **v47; // [sp+8h] [bp-38h]
  _DWORD *v48; // [sp+Ch] [bp-34h]
  int *v50; // [sp+10h] [bp-30h]
  int v51; // [sp+14h] [bp-2Ch] BYREF
  int v52; // [sp+18h] [bp-28h] BYREF

  v1 = (int *)this;
  *((_BYTE *)this + 47392) = 0;
  v3 = (unsigned int **)((char *)this + 49964);
  v2 = (unsigned int *)*((_DWORD *)this + 12491);
  v4 = v3 + 1;
  if ( v3[1] != v2 )
    *v4 = v2;
  if ( *((int *)this + 12490) >= 1 )
  {
    v5 = (char **)(v1 + 12493);
    v6 = 0;
    v47 = (char **)(v1 + 12493);
    v46 = v1 + 12494;
    do
    {
      *(_DWORD *)(664 * (v6 & 0xF) + *(_DWORD *)(*v46 + ((v6 >> 2) & 0x3FFFFFFC)) + 4) = 0;
      v7 = *v4;
      if ( *v4 == (unsigned int *)*v5 )
      {
        v8 = *v3;
        v9 = 0;
        v10 = 1;
        v11 = (char *)v3;
        v12 = (char *)v7 - (char *)*v3;
        v13 = 1;
        if ( v12 >> 2 )
          v13 = v12 >> 2;
        v14 = v13 + (v12 >> 2);
        if ( !(v14 >> 30) )
          v10 = v14 >> 30;
        if ( (v14 < v12 >> 2) | v10 )
          v14 = 0x3FFFFFFF;
        if ( v14 )
        {
          if ( v14 >= 0x40000000 )
LABEL_64:
            sub_3890B0();
          v9 = (char *)operator new(4 * v14);
        }
        v15 = &v9[4 * (v12 >> 2)];
        if ( v15 )
          *(_DWORD *)v15 = v6;
        if ( v12 >> 2 )
          memmove(v9, v8, v12);
        if ( v8 )
          operator delete(v8);
        v3 = (unsigned int **)v11;
        v16 = &v9[4 * v14];
        *(_DWORD *)v11 = v9;
        *v4 = (unsigned int *)(v15 + 4);
        v5 = v47;
        v1 = (int *)this;
        *v47 = v16;
      }
      else
      {
        v17 = 0;
        if ( v7 )
        {
          *v7 = v6;
          v17 = *v4;
        }
        *v4 = v17 + 1;
      }
      ++v6;
    }
    while ( (signed int)v6 < *((_DWORD *)this + 12490) );
  }
  v1[12498] = 0;
  v1[12497] = 0;
  v1[12489] = 0;
  v18 = (char **)(v1 + 12482);
  v20 = (void **)(v1 + 12481);
  v19 = v1[12481];
  v50 = v1;
  if ( v1[12482] != v19 )
    *v18 = (char *)v19;
  v48 = v1 + 12480;
  if ( v1[12480] >= 1 )
  {
    v21 = 0;
    v22 = (char **)(v1 + 12483);
    do
    {
      *(_DWORD *)(*(_DWORD *)(v50[12484] + ((v21 >> 2) & 0x3FFFFFFC)) + 48 * (v21 & 0xF) + 4) = 0;
      v23 = *v18;
      if ( *v18 == *v22 )
      {
        v24 = *v20;
        v25 = 0;
        v26 = 1;
        v27 = v20;
        v28 = v23 - (_BYTE *)*v20;
        v29 = 1;
        if ( v28 >> 2 )
          v29 = v28 >> 2;
        v30 = v29 + (v28 >> 2);
        if ( !(v30 >> 30) )
          v26 = v30 >> 30;
        if ( (v30 < v28 >> 2) | v26 )
          v30 = 0x3FFFFFFF;
        if ( v30 )
        {
          if ( v30 >= 0x40000000 )
            goto LABEL_64;
          v25 = (char *)operator new(4 * v30);
        }
        v31 = &v25[4 * (v28 >> 2)];
        if ( v31 )
          *(_DWORD *)v31 = v21;
        if ( v28 >> 2 )
          memmove(v25, v24, v28);
        if ( v24 )
          operator delete(v24);
        v20 = v27;
        *v27 = v25;
        *v18 = v31 + 4;
        v22 = (char **)(v50 + 12483);
        v50[12483] = (int)&v25[4 * v30];
      }
      else
      {
        v32 = 0;
        if ( v23 )
        {
          *(_DWORD *)v23 = v21;
          v32 = *v18;
        }
        *v18 = v32 + 4;
      }
      ++v21;
    }
    while ( (signed int)v21 < *v48 );
  }
  v33 = 0;
  v50[12488] = 0;
  v50[12487] = 0;
  v50[12479] = 0;
  v50[12389] = *(_DWORD *)(mission_templates + 472 * v50[11508] + 288);
  *((_BYTE *)v50 + 49601) = 1;
  *((_BYTE *)v50 + 49600) = 0;
  *(unsigned __int32 *)((char *)&stru_14348.st_size + cur_game) = -1;
  *(_DWORD *)(cur_game + 82772) = -1;
  *(_DWORD *)(cur_game + 82776) = 0;
  *(_DWORD *)(cur_game + 82780) = 0;
  *(_BYTE *)(cur_game + 82796) = 0;
  *(_BYTE *)(cur_game + 82797) = 0;
  v50[12457] = -1;
  v50[30] = -1;
  v50[31] = -1;
  *((_BYTE *)v50 + 1128) = 0;
  v52 = 0;
  do
  {
    Agent_team::reset((Agent_team *)&v50[12 * v33 + 11408], &v52);
    v33 = v52 + 1;
    v52 = v33;
  }
  while ( v33 < 8 );
  v34 = 0;
  v51 = 0;
  do
  {
    Agent_group::reset((Agent_group *)&v50[4 * v34 + 10404], &v51);
    v34 = v51 + 1;
    v51 = v34;
  }
  while ( v34 < 251 );
  v50[12458] = 1065353216;
  v50[12459] = 0;
  v50[12460] = 0;
  v50[12462] = 0;
  v50[12463] = 1065353216;
  v50[12464] = 0;
  v50[12466] = 0;
  v50[12467] = 0;
  v50[12468] = 1065353216;
  v50[12470] = 0;
  v50[12471] = 0;
  v50[12472] = 0;
  *(_QWORD *)&algn_177BE60[144] = 0;
  *(_QWORD *)&algn_177BE60[152] = 0;
  dword_177BF00 = 0;
  dword_177BF04 = 1065353216;
  unk_2730C9C = 0;
  unk_2730C8C = 0;
  unk_2730C94 = 0;
  unk_2730C7C = 0;
  unk_2730C84 = 0;
  unk_2730C6C = 0;
  unk_2730C74 = 0;
  unk_2730C5C = 0;
  unk_2730C64 = 0;
  unk_2730C4C = 0;
  unk_2730C54 = 0;
  unk_2730C3C = 0;
  unk_2730C44 = 0;
  unk_177BF98 = 0;
  unk_177BFA0 = 0;
  dword_177BFA8 = 0;
  dword_177BFAC = 1065353216;
  unk_2730D00 = 0;
  unk_2730CF0 = 0;
  unk_2730CF8 = 0;
  unk_2730CE0 = 0;
  unk_2730CE8 = 0;
  unk_2730CD0 = 0;
  unk_2730CD8 = 0;
  unk_2730CC0 = 0;
  unk_2730CC8 = 0;
  unk_2730CB0 = 0;
  unk_2730CB8 = 0;
  unk_2730CA0 = 0;
  unk_2730CA8 = 0;
  unk_177C040 = 0;
  unk_177C048 = 0;
  dword_177C050 = 0;
  dword_177C054 = 1065353216;
  unk_2730D64 = 0;
  unk_2730D54 = 0;
  unk_2730D5C = 0;
  unk_2730D44 = 0;
  unk_2730D4C = 0;
  unk_2730D34 = 0;
  unk_2730D3C = 0;
  unk_2730D24 = 0;
  unk_2730D2C = 0;
  unk_2730D14 = 0;
  unk_2730D1C = 0;
  unk_2730D04 = 0;
  unk_2730D0C = 0;
  unk_177C0E8 = 0;
  unk_177C0F0 = 0;
  dword_177C0F8 = 0;
  dword_177C0FC = 1065353216;
  unk_2730DC8 = 0;
  unk_2730DB8 = 0;
  unk_2730DC0 = 0;
  unk_2730DA8 = 0;
  unk_2730DB0 = 0;
  unk_2730D98 = 0;
  unk_2730DA0 = 0;
  unk_2730D88 = 0;
  unk_2730D90 = 0;
  unk_2730D78 = 0;
  unk_2730D80 = 0;
  unk_2730D68 = 0;
  unk_2730D70 = 0;
  unk_177C190 = 0;
  unk_177C198 = 0;
  dword_177C1A0 = 0;
  dword_177C1A4 = 1065353216;
  unk_2730E2C = 0;
  unk_2730E1C = 0;
  unk_2730E24 = 0;
  unk_2730E0C = 0;
  unk_2730E14 = 0;
  unk_2730DFC = 0;
  unk_2730E04 = 0;
  unk_2730DEC = 0;
  unk_2730DF4 = 0;
  unk_2730DDC = 0;
  unk_2730DE4 = 0;
  unk_2730DCC = 0;
  unk_2730DD4 = 0;
  unk_177C238 = 0;
  unk_177C240 = 0;
  dword_177C248 = 0;
  dword_177C24C = 1065353216;
  unk_2730E90 = 0;
  unk_2730E80 = 0;
  unk_2730E88 = 0;
  unk_2730E70 = 0;
  unk_2730E78 = 0;
  unk_2730E60 = 0;
  unk_2730E68 = 0;
  unk_2730E50 = 0;
  unk_2730E58 = 0;
  unk_2730E40 = 0;
  unk_2730E48 = 0;
  unk_2730E30 = 0;
  unk_2730E38 = 0;
  unk_177C2E0 = 0;
  unk_177C2E8 = 0;
  dword_177C2F0 = 0;
  dword_177C2F4 = 1065353216;
  unk_2730EF4 = 0;
  unk_2730EE4 = 0;
  unk_2730EEC = 0;
  unk_2730ED4 = 0;
  unk_2730EDC = 0;
  unk_2730EC4 = 0;
  unk_2730ECC = 0;
  unk_2730EB4 = 0;
  unk_2730EBC = 0;
  unk_2730EA4 = 0;
  unk_2730EAC = 0;
  unk_2730E94 = 0;
  unk_2730E9C = 0;
  unk_177C388 = 0;
  unk_177C390 = 0;
  dword_177C398 = 0;
  dword_177C39C = 1065353216;
  unk_2730F58 = 0;
  unk_2730F48 = 0;
  unk_2730F50 = 0;
  unk_2730F38 = 0;
  unk_2730F40 = 0;
  unk_2730F28 = 0;
  unk_2730F30 = 0;
  unk_2730F18 = 0;
  unk_2730F20 = 0;
  unk_2730F08 = 0;
  unk_2730F10 = 0;
  unk_2730EF8 = 0;
  unk_2730F00 = 0;
  unk_177C430 = 0;
  unk_177C438 = 0;
  dword_177C440 = 0;
  dword_177C444 = 1065353216;
  unk_2730FBC = 0;
  unk_2730FAC = 0;
  unk_2730FB4 = 0;
  unk_2730F9C = 0;
  unk_2730FA4 = 0;
  unk_2730F8C = 0;
  unk_2730F94 = 0;
  unk_2730F7C = 0;
  unk_2730F84 = 0;
  unk_2730F6C = 0;
  unk_2730F74 = 0;
  unk_2730F5C = 0;
  unk_2730F64 = 0;
  unk_177C4D8 = 0;
  unk_177C4E0 = 0;
  dword_177C4E8 = 0;
  dword_177C4EC = 1065353216;
  unk_2731020 = 0;
  unk_2731010 = 0;
  unk_2731018 = 0;
  unk_2731000 = 0;
  unk_2731008 = 0;
  unk_2730FF0 = 0;
  unk_2730FF8 = 0;
  unk_2730FE0 = 0;
  unk_2730FE8 = 0;
  unk_2730FD0 = 0;
  unk_2730FD8 = 0;
  unk_2730FC0 = 0;
  unk_2730FC8 = 0;
  unk_177C580 = 0;
  unk_177C588 = 0;
  dword_177C590 = 0;
  dword_177C594 = 1065353216;
  unk_2731084 = 0;
  unk_2731074 = 0;
  unk_273107C = 0;
  unk_2731064 = 0;
  unk_273106C = 0;
  unk_2731054 = 0;
  unk_273105C = 0;
  unk_2731044 = 0;
  unk_273104C = 0;
  unk_2731034 = 0;
  unk_273103C = 0;
  unk_2731024 = 0;
  unk_273102C = 0;
  unk_177C628 = 0;
  unk_177C630 = 0;
  dword_177C638 = 0;
  dword_177C63C = 1065353216;
  unk_27310E8 = 0;
  unk_27310D8 = 0;
  unk_27310E0 = 0;
  unk_27310C8 = 0;
  unk_27310D0 = 0;
  unk_27310B8 = 0;
  unk_27310C0 = 0;
  unk_27310A8 = 0;
  unk_27310B0 = 0;
  unk_2731098 = 0;
  unk_27310A0 = 0;
  unk_2731088 = 0;
  unk_2731090 = 0;
  unk_177C6D0 = 0;
  unk_177C6D8 = 0;
  dword_177C6E0 = 0;
  dword_177C6E4 = 1065353216;
  unk_273114C = 0;
  unk_273113C = 0;
  unk_2731144 = 0;
  unk_273112C = 0;
  unk_2731134 = 0;
  unk_273111C = 0;
  unk_2731124 = 0;
  unk_273110C = 0;
  unk_2731114 = 0;
  unk_27310FC = 0;
  unk_2731104 = 0;
  unk_27310EC = 0;
  unk_27310F4 = 0;
  unk_177C778 = 0;
  unk_177C780 = 0;
  dword_177C788 = 0;
  dword_177C78C = 1065353216;
  unk_27311B0 = 0;
  unk_27311A0 = 0;
  unk_27311A8 = 0;
  unk_2731190 = 0;
  unk_2731198 = 0;
  unk_2731180 = 0;
  unk_2731188 = 0;
  unk_2731170 = 0;
  unk_2731178 = 0;
  unk_2731160 = 0;
  unk_2731168 = 0;
  unk_2731150 = 0;
  unk_2731158 = 0;
  unk_177C820 = 0;
  unk_177C828 = 0;
  dword_177C830 = 0;
  dword_177C834 = 1065353216;
  unk_2731214 = 0;
  unk_2731204 = 0;
  unk_273120C = 0;
  unk_27311F4 = 0;
  unk_27311FC = 0;
  unk_27311E4 = 0;
  unk_27311EC = 0;
  unk_27311D4 = 0;
  unk_27311DC = 0;
  unk_27311C4 = 0;
  unk_27311CC = 0;
  unk_27311B4 = 0;
  unk_27311BC = 0;
  unk_2730C38 = 0;
  unk_2730C28 = 0;
  unk_2730C30 = 0;
  unk_2730C18 = 0;
  unk_2730C20 = 0;
  unk_2730C08 = 0;
  unk_2730C10 = 0;
  unk_2730BF8 = 0;
  unk_2730C00 = 0;
  unk_2730BE8 = 0;
  unk_2730BF0 = 0;
  unk_2730BD8 = 0;
  unk_2730BE0 = 0;
  unk_270E6AC = 0;
  unk_270E6B8 = 0;
  unk_270DE8C = 0;
  unk_270DE98 = 0;
  unk_270E29C = 0;
  unk_270E2A8 = 0;
  unk_270EABC = 0;
  unk_270EAC8 = 0;
  dbl_2730B60 = 0.0;
  rglSound_manager::stop_all_sounds((rglSound_manager *)&rgl_sound_manager, 0);
  v35 = v50[11882];
  if ( v50[11883] != v35 )
    v50[11883] = v35;
  *((_BYTE *)v50 + 49901) = 0;
  *((_BYTE *)v50 + 49900) = 0;
  rglString::operator=((int)(v50 + 88378), "");
  v50[88464] = 0;
  result = off_7B8FDC;
  if ( !off_7B8FDC )
  {
    result = (void *)*((unsigned __int8 *)v50 + 49558);
    if ( ((unsigned __int8)result & 1) != 0 )
    {
      result = 0;
      v37 = 0;
      do
      {
        if ( v37 <= 9 )
        {
          v38 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) - (_DWORD)result;
          v39 = (char *)v50 - (_BYTE *)result;
          v40 = *(_DWORD *)(v38 + 3944);
          v41 = *(_DWORD *)(v38 + 3948);
          *(_DWORD *)(v39 + 896) = v40;
          *(_DWORD *)(v39 + 900) = v41;
        }
        ++v37;
        v42 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) - (_DWORD)result;
        v43 = *(_DWORD *)(v42 + 720);
        v44 = *(_DWORD *)(v42 + 724);
        v45 = (char *)v50 - (_BYTE *)result;
        result = (char *)result - 8;
        *(_DWORD *)(v45 + 128) = v43;
        *(_DWORD *)(v45 + 132) = v44;
      }
      while ( result != (void *)-768 );
    }
  }
  return result;
}

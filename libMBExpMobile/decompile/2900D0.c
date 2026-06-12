/*
 * func-name: _ZN4Game16import_characterER11rglIni_file
 * func-address: 0x2900d0
 * export-type: decompile
 * callers: 0x28e84c
 * callees: 0x512bc, 0x5167c, 0x51c64, 0x20ddcc, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e270, 0x20e318, 0x20fe30, 0x20fe6c, 0x20feec
 */

int __fastcall Game::import_character(Game *this, rglIni_file *a2)
{
  int v2; // r4
  int v3; // r6
  int v4; // r5
  _DWORD *v5; // r1
  int *v6; // r7
  rglString *v7; // r4
  _DWORD *v8; // r11
  int *v9; // r0
  int v10; // r1
  rglString *v11; // r9
  int v12; // r5
  int *v13; // r7
  float *v14; // r5
  int v15; // r7
  char *v16; // kr00_4
  __int64 v17; // d17
  char *v18; // r2
  __int64 v19; // d16
  char *v20; // r0
  int v21; // r0
  int v22; // r2
  rglString *v23; // r12
  int v24; // r3
  float *v25; // r6
  int v26; // r1
  _DWORD *v27; // r0
  int *v28; // r0
  int v29; // r7
  unsigned int v30; // t1
  unsigned int v31; // r2
  int v32; // r4
  int v33; // r2
  float v34; // s0
  char *v35; // r0
  int v36; // r0
  float v37; // s0
  int v38; // r5
  int *v39; // r9
  char *v40; // r0
  int v41; // r0
  int v42; // r1
  int v43; // r0
  char *v44; // r0
  char *v45; // r0
  char *v46; // r0
  char *v47; // r0
  char *v48; // r0
  char *v49; // r0
  char *v50; // r0
  char *v51; // r0
  char *v52; // r0
  int *v54; // [sp+14h] [bp-454h]
  int *v55; // [sp+18h] [bp-450h]
  _DWORD *v56; // [sp+1Ch] [bp-44Ch]
  int *v57; // [sp+20h] [bp-448h]
  int *v58; // [sp+24h] [bp-444h]
  int *v59; // [sp+28h] [bp-440h]
  int *v60; // [sp+2Ch] [bp-43Ch]
  int *v61; // [sp+30h] [bp-438h]
  int *v62; // [sp+34h] [bp-434h]
  int *v63; // [sp+38h] [bp-430h]
  _DWORD *v64; // [sp+3Ch] [bp-42Ch]
  float *v65; // [sp+40h] [bp-428h]
  _DWORD *v66; // [sp+44h] [bp-424h]
  int v67; // [sp+48h] [bp-420h]
  _DWORD *v68; // [sp+4Ch] [bp-41Ch]
  int v70; // [sp+54h] [bp-414h]
  _DWORD *v71; // [sp+58h] [bp-410h]
  int *v72; // [sp+5Ch] [bp-40Ch]
  float *v73; // [sp+60h] [bp-408h]
  char v74; // [sp+68h] [bp-400h] BYREF
  int v75[36]; // [sp+F8h] [bp-370h] BYREF
  int v76[36]; // [sp+188h] [bp-2E0h] BYREF
  _BYTE v77[144]; // [sp+218h] [bp-250h] BYREF
  int v78[36]; // [sp+2A8h] [bp-1C0h] BYREF
  __int64 v79; // [sp+338h] [bp-130h] BYREF
  __int64 v80; // [sp+340h] [bp-128h]
  char v81[4]; // [sp+348h] [bp-120h] BYREF

  v2 = *((_DWORD *)this + 20533);
  v3 = *((_DWORD *)a2 + 294912);
  v4 = *((_DWORD *)this + 439);
  v67 = v3;
  v68 = (_DWORD *)((char *)a2 + 1179648);
  rglString::rglString((rglString *)v78);
  rglString::rglString((rglString *)v77);
  if ( v3 >= 1 )
  {
    v5 = (_DWORD *)(v2 + 4040 * v4);
    v6 = (int *)v77;
    v7 = (rglString *)&v74;
    v66 = v5;
    v71 = v5 + 378;
    v65 = (float *)(v5 + 166);
    v64 = v5 + 164;
    v73 = (float *)(v5 + 174);
    v63 = v5 + 159;
    v62 = v5 + 158;
    v61 = v5 + 157;
    v72 = v5 + 156;
    v60 = v5 + 177;
    v59 = v5 + 175;
    v58 = v5 + 176;
    v57 = v5 + 372;
    v8 = v5 + 178;
    v55 = v5 + 173;
    v9 = v5 + 1;
    v10 = 0;
    v56 = v8;
    v54 = v9;
    do
    {
      v38 = v10;
      if ( *v68 > v10 )
      {
        v39 = (int *)((char *)a2 + 288 * v10);
        rglString::operator=(v78, v39);
        rglString::operator=(v6, v39 + 36);
      }
      v70 = v38;
      if ( rglString::operator==((int)v78, "name") )
      {
        rglString::replace_underscores_with_spaces((int)v6);
        rglString::rglString((rglString *)v76, (const rglString *)v6);
        rglString::operator=(v54, v76);
        rglString::~rglString((rglString *)v76);
      }
      else if ( rglString::operator==((int)v78, "xp") )
      {
        v40 = rglString::char_p((rglString *)v6);
        v41 = atoi(v40);
        v42 = 0;
        if ( v41 >= 0 )
        {
          if ( v41 > 644045999 )
            v41 = 644045999;
          v42 = v41;
        }
        *v55 = v42;
        v43 = 1;
        *v8 = 1;
        do
        {
          if ( v42 <= dword_3B2B80[v43] )
            break;
          *v8 = v43++;
        }
        while ( v43 < 64 );
      }
      else if ( rglString::operator==((int)v78, "money") )
      {
        v44 = rglString::char_p((rglString *)v6);
        *v57 = atoi(v44);
      }
      else if ( rglString::operator==((int)v78, "attribute_points") )
      {
        v45 = rglString::char_p((rglString *)v6);
        *v58 = atoi(v45);
      }
      else if ( rglString::operator==((int)v78, "skill_points") )
      {
        v46 = rglString::char_p((rglString *)v6);
        *v59 = atoi(v46);
      }
      else if ( rglString::operator==((int)v78, "weapon_points") )
      {
        v47 = rglString::char_p((rglString *)v6);
        *v60 = atoi(v47);
      }
      else if ( rglString::operator==((int)v78, "strength") )
      {
        v48 = rglString::char_p((rglString *)v6);
        *v72 = atoi(v48);
      }
      else if ( rglString::operator==((int)v78, "agility") )
      {
        v49 = rglString::char_p((rglString *)v6);
        *v61 = atoi(v49);
      }
      else if ( rglString::operator==((int)v78, "intelligence") )
      {
        v50 = rglString::char_p((rglString *)v6);
        *v62 = atoi(v50);
      }
      else if ( rglString::operator==((int)v78, "charisma") )
      {
        v51 = rglString::char_p((rglString *)v6);
        *v63 = atoi(v51);
      }
      else if ( rglString::operator==((int)v78, "face_key_1") || rglString::operator==((int)v78, "face_key_2") )
      {
        v52 = rglString::char_p((rglString *)v6);
        sscanf(v52, "%llx", v71);
      }
      else
      {
        v11 = (rglString *)v6;
        rglString::convert_to_lowercase((int)v78);
        rglString::rglString((rglString *)v75);
        v12 = -1;
        v13 = &skills[109];
        do
        {
          rglString::operator=(v75, v13 - 73);
          rglString::replace_spaces_with_underscores((int)v75);
          rglString::convert_to_lowercase((int)v75);
          if ( rglString::same_as((rglString *)v75, (const rglString *)v78) )
          {
            v20 = rglString::char_p(v11);
            v21 = atoi(v20);
            v22 = v12 + 1;
            v23 = v7;
            if ( v21 >= 0 )
            {
              v24 = *v13;
              v25 = v73;
              if ( v21 > 10 )
                v21 = 10;
            }
            else
            {
              v24 = *v13;
              v21 = 0;
              v25 = v73;
            }
            if ( v24 < v21 )
              v21 = v24;
            v26 = v21;
            v27 = &v66[v22 / 8];
            v30 = v27[160];
            v28 = v27 + 160;
            v29 = v30;
            v31 = 4 * (v22 - ((v22 + ((unsigned int)(v22 >> 31) >> 29)) & 0x3FFFFFF8));
            v32 = (v30 >> v31) & 0xF;
            if ( v32 > v24 )
              v32 = v24;
            if ( v26 > v32 && v12 == 35 )
            {
              *v25 = (float)(2 * (v26 - v32)) + *v25;
              v29 = *v28;
            }
            v7 = v23;
            *v28 = v29 & ~(15 << v31) | ((v26 & 0xF) << v31);
            v73 = v25;
            v33 = *((_WORD *)v64 + 1) & 0xF;
            if ( v33 > dword_2784EF4 )
              v33 = dword_2784EF4;
            v34 = (float)(*v72 + 2 * v33 + 35);
            if ( *v25 > v34 )
              *v25 = v34;
            rglString::rglString(v23);
            goto LABEL_42;
          }
          ++v12;
          v13 += 113;
        }
        while ( v12 <= 40 );
        rglString::rglString(v7);
        v14 = v65;
        v15 = -1;
        while ( 1 )
        {
          switch ( ++v15 )
          {
            case 0:
              v16 = "one_handed_weapons";
              goto LABEL_10;
            case 1:
              v16 = "two_handed_weapons";
LABEL_10:
              v17 = *((_QWORD *)v16 + 1);
              v79 = *(_QWORD *)v16;
              v80 = v17;
              strcpy(v81, "ns");
              break;
            case 2:
              v18 = "polearms";
              goto LABEL_16;
            case 3:
              strcpy((char *)&v79, "archery");
              break;
            case 4:
              v19 = *(_QWORD *)"crossbows";
              LOWORD(v80) = 115;
              goto LABEL_17;
            case 5:
              v18 = "throwing";
              goto LABEL_16;
            case 6:
              v18 = "firearms";
LABEL_16:
              v19 = *(_QWORD *)v18;
              LOBYTE(v80) = 0;
LABEL_17:
              v79 = v19;
              break;
            default:
              break;
          }
          rglString::operator=(v7, (char *)&v79);
          rglString::replace_spaces_with_underscores((int)v7);
          if ( rglString::same_as(v7, (const rglString *)v78) )
            break;
          ++v14;
          if ( v15 >= 6 )
            goto LABEL_42;
        }
        v35 = rglString::char_p(v11);
        v36 = atoi(v35);
        if ( v36 >= 0 )
        {
          v37 = (float)v36;
          if ( v36 >= 700 )
            v37 = 699.0;
          *v14 = v37;
        }
        else
        {
          *v14 = 0.0;
        }
LABEL_42:
        rglString::~rglString(v7);
        rglString::~rglString((rglString *)v75);
        v8 = v56;
        v6 = (int *)v11;
      }
      v10 = v70 + 1;
    }
    while ( v70 + 1 != v67 );
  }
  rglString::~rglString((rglString *)v77);
  rglString::~rglString((rglString *)v78);
  return _stack_chk_guard;
}

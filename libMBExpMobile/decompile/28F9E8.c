/*
 * func-name: _ZN4Game29export_character_data_to_fileER12rglIO_Stream
 * func-address: 0x28f9e8
 * export-type: decompile
 * callers: 0x28e84c
 * callees: 0x512bc, 0x76c44, 0x20ddcc, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20fe6c, 0x20feec
 */

int __fastcall Game::export_character_data_to_file(Game *this, rglIO_Stream *a2)
{
  int v3; // r4
  int v4; // r5
  char *v5; // r0
  int v6; // r7
  int *v7; // r5
  char *v8; // r3
  int v9; // r1
  int v10; // t1
  int v11; // r0
  rglIO_Stream *v12; // r4
  int v13; // r10
  float *v14; // r7
  char *v15; // kr00_4
  __int64 v16; // d17
  char *v17; // r1
  __int64 v18; // d16
  char *v19; // r0
  _DWORD *v20; // r5
  int v22; // [sp+Ch] [bp-2C8h]
  int v23; // [sp+10h] [bp-2C4h]
  _DWORD *v24; // [sp+14h] [bp-2C0h]
  _DWORD v25[36]; // [sp+20h] [bp-2B4h] BYREF
  int v26[36]; // [sp+B0h] [bp-224h] BYREF
  _BYTE v27[144]; // [sp+140h] [bp-194h] BYREF
  char s[8]; // [sp+1D0h] [bp-104h] BYREF
  __int64 v29; // [sp+1D8h] [bp-FCh]
  char v30[244]; // [sp+1E0h] [bp-F4h] BYREF
  char v31[1032]; // [sp+2D4h] [bp+0h] BYREF

  v3 = *((_DWORD *)this + 439);
  v4 = *((_DWORD *)this + 20533);
  v23 = v4;
  v22 = v3;
  rgl_snprintf(v31, 0x400u, "%s = %ld\n", " charfile_version", 1);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, v31);
  v24 = (_DWORD *)(v4 + 4040 * v3);
  rglString::rglString((rglString *)v27, (const rglString *)(v24 + 1));
  rglString::replace_spaces_with_underscores((int)v27);
  v5 = rglString::char_p((rglString *)v27);
  rgl_snprintf(v31, 0x400u, "%s = %s\n", "name", v5);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, v31);
  rgl_snprintf(v31, 0x400u, "%s = %ld\n", "xp", v24[173]);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, v31);
  rgl_snprintf(v31, 0x400u, "%s = %ld\n", "money", v24[372]);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, v31);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, "\n");
  rgl_snprintf(v31, 0x400u, "%s = %ld\n", "attribute_points", v24[176]);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, v31);
  rgl_snprintf(v31, 0x400u, "%s = %ld\n", "skill_points", v24[175]);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, v31);
  rgl_snprintf(v31, 0x400u, "%s = %ld\n", "weapon_points", v24[177]);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, v31);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, "\n");
  rgl_snprintf(v31, 0x400u, "%s = %ld\n", "strength", v24[156]);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, v31);
  rgl_snprintf(v31, 0x400u, "%s = %ld\n", "agility", v24[157]);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, v31);
  rgl_snprintf(v31, 0x400u, "%s = %ld\n", "intelligence", v24[158]);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, v31);
  rgl_snprintf(v31, 0x400u, "%s = %ld\n", "charisma", v24[159]);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, v31);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, "\n");
  rglString::rglString((rglString *)v26);
  v6 = 0;
  v7 = &skills[109];
  do
  {
    rglString::operator=(v26, v7 - 73);
    rglString::replace_spaces_with_underscores((int)v26);
    rglString::convert_to_lowercase((int)v26);
    v8 = rglString::char_p((rglString *)v26);
    v10 = *v7;
    v7 += 113;
    v9 = v10;
    v11 = (v24[v6 / 8 + 160] >> (4 * (v6 % 8))) & 0xF;
    if ( v11 > v10 )
      v11 = v9;
    rgl_snprintf(v31, 0x400u, "%s = %ld\n", v8, v11);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, v31);
    ++v6;
  }
  while ( v6 != 42 );
  v12 = a2;
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, "\n");
  rglString::rglString((rglString *)v25);
  v13 = 0;
  v14 = (float *)(v23 + 4040 * v22 + 664);
  do
  {
    switch ( v13 )
    {
      case 0:
        v15 = "one_handed_weapons";
        goto LABEL_9;
      case 1:
        v15 = "two_handed_weapons";
LABEL_9:
        v16 = *((_QWORD *)v15 + 1);
        *(_QWORD *)s = *(_QWORD *)v15;
        v29 = v16;
        strcpy(v30, "ns");
        break;
      case 2:
        v17 = "polearms";
        goto LABEL_15;
      case 3:
        strcpy(s, "archery");
        break;
      case 4:
        v18 = *(_QWORD *)"crossbows";
        LOWORD(v29) = 115;
        goto LABEL_16;
      case 5:
        v17 = "throwing";
        goto LABEL_15;
      case 6:
        v17 = "firearms";
LABEL_15:
        v18 = *(_QWORD *)v17;
        LOBYTE(v29) = 0;
LABEL_16:
        *(_QWORD *)s = v18;
        break;
      default:
        break;
    }
    rglString::operator=(v25, s);
    rglString::replace_spaces_with_underscores((int)v25);
    v19 = rglString::char_p((rglString *)v25);
    rgl_snprintf(v31, 0x400u, "%s = %ld\n", v19, (unsigned int)*v14);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)v12 + 16))(v12, v31);
    ++v13;
    ++v14;
  }
  while ( v13 != 7 );
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)v12 + 16))(v12, "\n");
  v20 = (_DWORD *)(v23 + 4040 * v22);
  rgl_snprintf(v31, 0x400u, "%s = %I64x\n", "face_key_1", v20[376], v20[377]);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)v12 + 16))(v12, v31);
  rgl_snprintf(v31, 0x400u, "%s = %I64x\n", "face_key_2", v20[378], v20[379]);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)v12 + 16))(v12, v31);
  rglString::~rglString((rglString *)v25);
  rglString::~rglString((rglString *)v26);
  rglString::~rglString((rglString *)v27);
  return _stack_chk_guard;
}

/*
 * func-name: _ZN8Sentence4readER12rglIO_StreamRKi
 * func-address: 0xc9668
 * export-type: decompile
 * callers: 0xc949c
 * callees: 0x51034, 0x512bc, 0x51760, 0x517fc, 0x76c44, 0xca808, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e270, 0x20fe30
 */

int __fastcall Sentence::read(Sentence *this, rglIO_Stream *a2, const int *a3)
{
  rglString *v6; // r7
  int v7; // r0
  const char *v8; // r0
  const char *v9; // r0
  char *v10; // r1
  char *v11; // r0
  const char *v12; // r6
  const char *v13; // r0
  const char *v14; // r6
  const char *v15; // r5
  const char *v16; // r0
  _BYTE v18[144]; // [sp+10h] [bp-D60h] BYREF
  _BYTE v19[144]; // [sp+A0h] [bp-CD0h] BYREF
  _BYTE v20[144]; // [sp+130h] [bp-C40h] BYREF
  _BYTE v21[144]; // [sp+1C0h] [bp-BB0h] BYREF
  _BYTE v22[144]; // [sp+250h] [bp-B20h] BYREF
  struct stat buf; // [sp+2E0h] [bp-A90h] BYREF
  char v24[180]; // [sp+34Ch] [bp-A24h] BYREF
  char v25[180]; // [sp+74Ch] [bp-624h] BYREF
  char v26[512]; // [sp+B4Ch] [bp-224h] BYREF

  v6 = (Sentence *)((char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 144);
  v7 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 288);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v7 + 64))(v7, (char *)this + 292);
  Statement_block::read((Sentence *)((char *)this + 296), a2);
  v8 = (const char *)rglString::char_p(v6);
  snprintf(v26, 0x200u, "dialog condition: %s", v8);
  rglString::rglString((rglString *)v22, v26);
  rglString::operator=((char *)this + 308, v22);
  rglString::~rglString((rglString *)v22);
  (*(void (__fastcall **)(rglIO_Stream *, Sentence *))(*(_DWORD *)a2 + 56))(a2, this);
  rglString::replace_underscores_with_spaces(this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 752);
  Statement_block::read((Sentence *)((char *)this + 452), a2);
  v9 = (const char *)rglString::char_p(v6);
  snprintf(v26, 0x200u, "dialog consequence: %s", v9);
  rglString::rglString((rglString *)v21, v26);
  rglString::operator=((char *)this + 464, v21);
  rglString::~rglString((rglString *)v21);
  if ( *a3 >= 2 )
  {
    rglString::rglString((rglString *)v20);
    (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v20);
    if ( rglString::operator==(v20, "NO_VOICEOVER") != 1 )
    {
      rglString::rglString((rglString *)v19, (const rglString *)&unk_44F230);
      v12 = (const char *)rglString::char_p((rglString *)v19);
      v13 = (const char *)rglString::char_p((rglString *)v20);
      rgl_snprintf(v25, 0x400u, "Sounds\\Voiceovers\\%s\\%s", v12, v13);
      rglString::~rglString((rglString *)v19);
      v14 = (const char *)rglString::char_p((rglString *)&mod_dir);
      rglString::rglString((rglString *)v18, (const rglString *)&unk_44F230);
      v15 = (const char *)rglString::char_p((rglString *)v18);
      v16 = (const char *)rglString::char_p((rglString *)v20);
      rgl_snprintf(v24, 0x400u, "%sSounds\\Voiceovers\\%s\\%s", v14, v15, v16);
      rglString::~rglString((rglString *)v18);
      if ( stat(v24, &buf) != -1 || *(_DWORD *)_errno() != 2 )
      {
        v11 = (char *)this + 608;
        v10 = v24;
        goto LABEL_11;
      }
      if ( stat(v25, &buf) != -1 || *(_DWORD *)_errno() != 2 )
      {
        v11 = (char *)this + 608;
        v10 = v25;
        goto LABEL_11;
      }
    }
    v10 = "";
    v11 = (char *)this + 608;
LABEL_11:
    rglString::operator=((int)v11, v10);
    rglString::~rglString((rglString *)v20);
  }
  return _stack_chk_guard;
}

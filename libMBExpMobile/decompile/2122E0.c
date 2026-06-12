/*
 * func-name: _ZN10rglTexture8init_ImpEiRK9rglString
 * func-address: 0x2122e0
 * export-type: decompile
 * callers: 0x1f6528, 0x213064, 0x25a1a4
 * callees: 0x51034, 0x512bc, 0x51574, 0x51760, 0x51be0, 0x76c44, 0x1dc0fc, 0x20de90, 0x20df1c, 0x20dff4, 0x352714
 */

int __fastcall rglTexture::init_Imp(rglTexture *this, int a2, const rglString *a3)
{
  rglTexture *v3; // r5
  int v4; // r8
  float v5; // s2
  float v6; // s0
  int v7; // r6
  unsigned int v8; // r7
  void *v9; // r0
  rglString *v10; // r10
  int v11; // r6
  int v12; // r8
  char *v13; // r0
  rglString *v14; // r6
  char *v15; // r10
  char *v16; // r0
  const char *v17; // r3
  char *v18; // r5
  char *v19; // r0
  rglString *v20; // r0
  char *v21; // r5
  char *v22; // r0
  char *v23; // r5
  char *v24; // r0
  char *v25; // r0
  int v27; // [sp+2Ch] [bp-F04h]
  unsigned int v28; // [sp+30h] [bp-F00h]
  int texture_from_file; // [sp+34h] [bp-EFCh]
  int v30; // [sp+38h] [bp-EF8h]
  _BYTE v34[144]; // [sp+48h] [bp-EE8h] BYREF
  _BYTE v35[144]; // [sp+D8h] [bp-E58h] BYREF
  struct stat v36; // [sp+168h] [bp-DC8h] BYREF
  struct stat buf; // [sp+1D0h] [bp-D60h] BYREF
  struct stat v38; // [sp+238h] [bp-CF8h] BYREF
  struct stat v39; // [sp+2A0h] [bp-C90h] BYREF
  char file[248]; // [sp+308h] [bp-C28h] BYREF
  char v41[248]; // [sp+708h] [bp-828h] BYREF
  char v42[1024]; // [sp+B08h] [bp-428h] BYREF

  v3 = this;
  texture_from_file = 0;
  if ( !*((_BYTE *)this + 160) )
  {
    if ( (v4 = *((_DWORD *)this + 43), (v4 & 4) == 0) && (v4 & 0x40) == 0 || rgl_HLSL_mode )
    {
      if ( rgl_HDR_mode_selected )
      {
        if ( (v4 & 0x10) != 0 )
          return texture_from_file;
      }
      else if ( (v4 & 0x20) != 0 )
      {
        return texture_from_file;
      }
      texture_from_file = 0;
      if ( !*((_DWORD *)this + 42) )
      {
        v5 = (float)dword_4511A4;
        v6 = (float)(rgl_hash[(unsigned __int8)(*((_DWORD *)this + 41) - 29)] & 0xF) * 0.0625;
        if ( dword_4511A4 < 25 )
        {
          v7 = 1;
          if ( v6 < (float)((float)(25.0 - v5) / 25.0) )
            v7 = 2;
        }
        else
        {
          v7 = v6 < (float)((float)(100.0 - v5) / 75.0);
        }
        v8 = 1;
        v27 = v4 & 0xF000000;
        if ( (v4 & 0xF000000) != 0 )
          v8 = (v4 & 0xF000000u) >> 22;
        *((_DWORD *)this + 44) = v8;
        v9 = (void *)operator new[](4 * v8);
        texture_from_file = 0;
        *((_DWORD *)v3 + 51) = v9;
        memset(v9, 0, 4 * v8);
        if ( (v4 & 3) != 0 )
          v7 = 0;
        v28 = v7;
        if ( v8 )
        {
          v10 = (rglTexture *)((char *)v3 + 4);
          v11 = 0;
          v12 = 0;
          texture_from_file = 0;
          do
          {
            v30 = v11;
            v13 = rglString::char_p(v10);
            if ( v27 )
            {
              rgl_snprintf(v42, 0x400u, "Textures/%s_%d.dds", v13, v12);
              v14 = v10;
              v15 = rglString::char_p(a3);
              v16 = rglString::char_p(v14);
              v17 = v15;
              v10 = v14;
              rgl_snprintf(v41, 0x400u, "%sTextures/%s_%d.dds", v17, v16, v12);
              if ( (*((_BYTE *)this + 172) & 8) == 0 )
                goto LABEL_26;
              rglString::rglString((rglString *)v35, (const rglString *)&unk_44F230);
              v18 = rglString::char_p((rglString *)v35);
              v19 = rglString::char_p(v14);
              rgl_snprintf(file, 0x400u, "Textures/languages/%s/%s_%d.dds", v18, v19, v12);
              v20 = (rglString *)v35;
            }
            else
            {
              rgl_snprintf(v42, 0x400u, "Textures/%s", v13);
              v21 = rglString::char_p(a3);
              v22 = rglString::char_p(v10);
              rgl_snprintf(v41, 0x400u, "%sTextures/%s", v21, v22);
              if ( (*((_BYTE *)this + 172) & 8) == 0 )
                goto LABEL_26;
              rglString::rglString((rglString *)v34, (const rglString *)&unk_44F230);
              v23 = rglString::char_p((rglString *)v34);
              v24 = rglString::char_p(v10);
              rgl_snprintf(file, 0x400u, "Textures/languages/%s/%s", v23, v24);
              v20 = (rglString *)v34;
            }
            rglString::~rglString(v20);
LABEL_26:
            v3 = this;
            *((_DWORD *)this + 55) = 0;
            if ( a2 )
            {
              if ( (*((_BYTE *)this + 172) & 8) != 0 && (stat(file, &buf) != -1 || *(_DWORD *)_errno() != 2) )
                strcpy(v42, file);
              if ( stat(v41, &v38) == -1 && *(_DWORD *)_errno() == 2 )
              {
                if ( a2 != 2 )
                  goto LABEL_41;
                v25 = rglString::char_p(v10);
                rgl_snprintf(v41, 0x400u, "%s", v25);
                if ( stat(v41, &v36) == -1 && *(_DWORD *)_errno() == 2 )
                  goto LABEL_41;
              }
              else if ( stat(v42, &v39) != -1 || *(_DWORD *)_errno() != 2 )
              {
                *((_DWORD *)this + 55) = 1;
              }
              strcpy(v42, v41);
            }
LABEL_41:
            if ( (*((_BYTE *)this + 172) & 0x40) == 0 )
              texture_from_file = rglGraphics_context::d3dx_create_texture_from_file(
                                    (int)&rgl_gc,
                                    v42,
                                    -1,
                                    -1,
                                    -3,
                                    0,
                                    0,
                                    1,
                                    (int)&off_80004,
                                    v28,
                                    0,
                                    (GLuint *)(*((_DWORD *)this + 51) + v30));
            v11 = v30 + 4;
            ++v12;
          }
          while ( v12 < *((_DWORD *)this + 44) );
        }
      }
      *((_BYTE *)v3 + 160) = 1;
    }
  }
  return texture_from_file;
}

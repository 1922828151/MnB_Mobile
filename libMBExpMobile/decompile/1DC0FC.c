/*
 * func-name: _ZN19rglGraphics_context29d3dx_create_texture_from_fileEPKcjjjm10_D3DFORMAT8_D3DPOOLmmjPj
 * func-address: 0x1dc0fc
 * export-type: decompile
 * callers: 0x2122e0
 * callees: 0x51268, 0x512bc, 0x51394, 0x51574, 0x515ec, 0x517a8, 0x519c4, 0x51afc, 0x1d70c0, 0x1d70c8, 0x1d70d0, 0x1d70d8, 0x1d7d5c, 0x1d7d64, 0x1d7d6c, 0x1d7d78, 0x20ddf0, 0x20df1c, 0x20e70c, 0x37e0a8, 0x3873cc, 0x3885c8, 0x388f90
 */

int __fastcall rglGraphics_context::d3dx_create_texture_from_file(
        int a1,
        const char *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        unsigned int a10,
        int a11,
        GLuint *a12)
{
  int v13; // r4
  void *v14; // r5
  void *v15; // r5
  int result; // r0
  GLsizei width; // r10
  GLsizei height; // r7
  unsigned int v19; // r4
  const GLvoid *pixels; // r0
  unsigned int v22; // r0
  signed int v23; // r8
  GLsizei byte_width; // r4
  const GLvoid *v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r0
  int internalformat; // [sp+20h] [bp-270h]
  int format; // [sp+28h] [bp-268h]
  int mipmap_levels; // [sp+2Ch] [bp-264h]
  int v33; // [sp+30h] [bp-260h] BYREF
  GLuint textures; // [sp+34h] [bp-25Ch] BYREF
  _BYTE v35[8]; // [sp+38h] [bp-258h] BYREF
  _DWORD v36[2]; // [sp+40h] [bp-250h] BYREF
  _BYTE v37[144]; // [sp+48h] [bp-248h] BYREF
  _DWORD v38[36]; // [sp+D8h] [bp-1B8h] BYREF
  char dest[256]; // [sp+168h] [bp-128h] BYREF

  strcpy(dest, main_folder_path);
  strcat(dest, a2);
  sub_388F90(v36, dest, v35);
  sub_3885C8(v38, v36);
  v13 = rglDDS_loader::load_from_file((int)&dds_loader_, v38);
  v14 = (void *)(v38[0] - 12);
  if ( (int *)(v38[0] - 12) != &dword_2788890 && sub_37E0A8(v38[0] - 4, -1) <= 0 )
    operator delete(v14);
  v15 = (void *)(v36[0] - 12);
  if ( (int *)(v36[0] - 12) != &dword_2788890 && sub_37E0A8(v36[0] - 4, -1) <= 0 )
    operator delete(v15);
  result = 1;
  if ( v13 == 1 )
  {
    mipmap_levels = rglDDS_loader::get_mipmap_levels((rglDDS_loader *)&dds_loader_);
    format = rglDDS_loader::get_format((rglDDS_loader *)&dds_loader_);
    internalformat = rglDDS_loader::get_internal_format((rglDDS_loader *)&dds_loader_);
    width = rglDDS_loader::get_width((rglDDS_loader *)&dds_loader_);
    height = rglDDS_loader::get_height((rglDDS_loader *)&dds_loader_);
    glGenTextures(1, &textures);
    glBindTexture(0xDE1u, textures);
    glPixelStorei(0xCF5u, 1);
    if ( mipmap_levels >= 0 )
    {
      if ( format == 2 )
      {
        v19 = 0;
        do
        {
          if ( !(height | width) )
            break;
          if ( width )
          {
            if ( !height )
              height = 1;
          }
          else
          {
            width = 1;
          }
          if ( v19 >= a10 )
          {
            v33 = v19 - a10;
            pixels = (const GLvoid *)rglDDS_loader::get_pixels((rglDDS_loader *)&dds_loader_, v19);
            glTexImage2D(0xDE1u, v19 - a10, 6408, width, height, 0, 0x1908u, 0x1401u, pixels);
          }
          height /= 2;
          width /= 2;
        }
        while ( (int)v19++ < mipmap_levels );
      }
      else
      {
        v22 = 0;
        do
        {
          v23 = v22;
          if ( !(height | width) )
            break;
          if ( width )
          {
            if ( !height )
              height = 1;
          }
          else
          {
            width = 1;
          }
          if ( v22 >= a10 )
          {
            v33 = v22 - a10;
            if ( format == 14 )
            {
              byte_width = rglDDS_loader::get_byte_width((rglDDS_loader *)&dds_loader_, v22);
              v25 = (const GLvoid *)rglDDS_loader::get_pixels((rglDDS_loader *)&dds_loader_, v23);
              glCompressedTexImage2D(0xDE1u, v23 - a10, internalformat, width, height, 0, byte_width, v25);
            }
            else
            {
              rglString::rglString((rglString *)v38, "Texture format is not DDS_FORMAT_YCOCG for mipmap level ");
              rglString::append((rglString *)&unk_44F7A4, (const rglString *)v38);
              rglString::~rglString((rglString *)v38);
              rglString::rglString((rglString *)v37, " ");
              rglString::append((rglString *)&unk_44F7A4, (const rglString *)v37);
              rglString::~rglString((rglString *)v37);
              if ( byte_44F798 )
                (*(void (**)(void))(rgl_debug + 104))();
              v26 = (*(int (__fastcall **)(int *, int *))(rgl_debug + 24))(&rgl_debug, &v33);
              v27 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v26 + 16))(v26, " on texture: ");
              v28 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v27 + 16))(v27, a2);
              (*(void (__fastcall **)(int, char *))(*(_DWORD *)v28 + 16))(v28, "\n");
            }
          }
          v22 = v23 + 1;
          height /= 2;
          width /= 2;
        }
        while ( v23 < mipmap_levels );
      }
    }
    *a12 = textures;
    return 0;
  }
  return result;
}

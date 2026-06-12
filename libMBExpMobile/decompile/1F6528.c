/*
 * func-name: _ZN19rglResource_manager25get_dynamic_image_textureERK9rglStringS2_i
 * func-address: 0x1f6528
 * export-type: decompile
 * callers: none
 * callees: 0x50e24, 0x51034, 0x512bc, 0x512f8, 0x51760, 0x1f4d50, 0x1f57ec, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e318, 0x20e70c, 0x2122e0, 0x352714, 0x352b90, 0x354e20
 */

rglTexture *__fastcall rglResource_manager::get_dynamic_image_texture(
        rglResource_manager *this,
        const rglString *a2,
        const rglString *a3,
        int a4)
{
  const char *v7; // r0
  rglTexture *texture; // r7
  rglTexture **v9; // r4
  rglTexture **v10; // r7
  unsigned int v11; // r0
  unsigned int v12; // r0
  unsigned int v13; // r0
  int v14; // r6
  _DWORD *v15; // r0
  unsigned int v16; // r2
  int v19; // [sp+Ch] [bp-94h] BYREF
  _BYTE v20[144]; // [sp+10h] [bp-90h] BYREF
  _DWORD v21[2]; // [sp+A0h] [bp+0h] BYREF
  struct stat buf; // [sp+130h] [bp+90h] BYREF

  rglString::rglString((rglString *)v21, a3);
  rglString::append((rglString *)v21, a2);
  v7 = (const char *)rglString::char_p((rglString *)v21);
  if ( stat(v7, &buf) == -1 && *(_DWORD *)_errno() == 2 )
  {
    texture = (rglTexture *)rglResource_manager::get_texture((rglResource_manager *)&rgl_rm, a2, 1);
  }
  else
  {
    v9 = (rglTexture **)*((_DWORD *)this + 272);
    if ( v9 == *((rglTexture ***)this + 273) )
    {
LABEL_7:
      __dmb(0xBu);
      do
        v11 = __ldrex(directx_buffer_cs);
      while ( __strex(v11 + 1, directx_buffer_cs) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
      pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
      __dmb(0xBu);
      do
        v12 = __ldrex(directx_cs);
      while ( __strex(v12 - 1, directx_cs) );
      __dmb(0xBu);
      pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
      __dmb(0xBu);
      do
        v13 = __ldrex(directx_buffer_cs);
      while ( __strex(v13 - 1, directx_buffer_cs) );
      __dmb(0xBu);
      v14 = operator new[](0xF4u);
      *(_DWORD *)v14 = 236;
      *(_DWORD *)(v14 + 4) = 1;
      *(_DWORD *)(v14 + 8) = off_3D1898;
      texture = (rglTexture *)(v14 + 8);
      rglString::rglString((rglString *)(v14 + 12));
      *(_DWORD *)(v14 + 156) = 0;
      *(_DWORD *)(v14 + 160) = -1;
      *(_DWORD *)(v14 + 164) = 0;
      *(_DWORD *)(v14 + 8) = off_3D3428;
      *(_BYTE *)(v14 + 168) = 0;
      *(_DWORD *)(v14 + 172) = -1;
      *(_DWORD *)(v14 + 176) = 0;
      *(_DWORD *)(v14 + 184) = 0;
      *(_QWORD *)(v14 + 212) = 0;
      *(_QWORD *)(v14 + 220) = 0;
      *(_DWORD *)(v14 + 188) = 128;
      *(_DWORD *)(v14 + 192) = 128;
      *(_DWORD *)(v14 + 204) = 0;
      *(_DWORD *)(v14 + 200) = 0;
      *(_DWORD *)(v14 + 236) = 0;
      *(_DWORD *)(v14 + 240) = -1;
      *(_DWORD *)(v14 + 196) = 0;
      *(_DWORD *)(v14 + 208) = 0;
      *(_DWORD *)(v14 + 228) = 0;
      *(_DWORD *)(v14 + 180) = 0;
      v15 = (_DWORD *)operator new(0xCu);
      if ( v15 )
      {
        *v15 = 0;
        v15[1] = 0;
        v15[2] = texture;
      }
      sub_354E20();
      rglString::operator=(v14 + 12, v21);
      *(_DWORD *)(v14 + 180) = a4;
      rglString::rglString((rglString *)v20, "");
      rglTexture::init_Imp(texture, 2, (const rglString *)v20);
      rglString::~rglString((rglString *)v20);
      v19 = 0;
      rglResource_manager::register_resource(this, texture, a3, &v19);
      __dmb(0xBu);
      do
        v16 = __ldrex(directx_cs);
      while ( __strex(v16 + 1, directx_cs) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
    }
    else
    {
      while ( 1 )
      {
        v10 = v9 + 1;
        if ( rglString::same_as((rglTexture *)((char *)*v9 + 4), (const rglString *)v21) == 1 )
          break;
        ++v9;
        if ( v10 == *((rglTexture ***)this + 273) )
          goto LABEL_7;
      }
      texture = *v9;
    }
  }
  rglString::~rglString((rglString *)v21);
  return texture;
}

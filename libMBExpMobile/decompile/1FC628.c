/*
 * func-name: _ZN19rglResource_manager19init_image_texturesEb
 * func-address: 0x1fc628
 * export-type: decompile
 * callers: 0x1e9028, 0x1ebec4, 0x2a5000
 * callees: 0x212158
 */

int __fastcall rglResource_manager::init_image_textures(rglResource_manager *this, bool a2)
{
  rglTexture **v3; // r6
  rglTexture **i; // r1

  v3 = (rglTexture **)*((_DWORD *)this + 272);
  for ( i = (rglTexture **)*((_DWORD *)this + 273); v3 != i; ++v3 )
  {
    if ( !*((_DWORD *)*v3 + 42) )
    {
      rglTexture::init(*v3, 2, (rglResource_manager *)((char *)this + 1284));
      i = (rglTexture **)*((_DWORD *)this + 273);
    }
  }
  return 0;
}

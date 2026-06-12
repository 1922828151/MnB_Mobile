/*
 * func-name: _ZN19rglResource_manager21delete_image_texturesEv
 * func-address: 0x1fc7fc
 * export-type: decompile
 * callers: none
 * callees: 0x212ec0
 */

int __fastcall rglResource_manager::delete_image_textures(rglResource_manager *this)
{
  rglTexture **v2; // r5
  rglTexture **v3; // r1

  v2 = (rglTexture **)*((_DWORD *)this + 272);
  v3 = (rglTexture **)*((_DWORD *)this + 273);
  while ( v2 != v3 )
  {
    if ( !*((_DWORD *)*v2 + 42) )
    {
      rglTexture::_delete(*v2);
      v3 = (rglTexture **)*((_DWORD *)this + 273);
    }
    ++v2;
  }
  return 0;
}

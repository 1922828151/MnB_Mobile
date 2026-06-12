/*
 * func-name: _ZN19rglResource_manager35delete_image_textures_for_newconfigEbb
 * func-address: 0x1fc754
 * export-type: decompile
 * callers: 0x1e9028, 0x1ebec4, 0x2a5000
 * callees: 0x212ec0
 */

int __fastcall rglResource_manager::delete_image_textures_for_newconfig(rglResource_manager *this, int a2, int a3)
{
  rglTexture **v5; // r7
  rglTexture *v7; // r0
  bool v8; // zf
  int v9; // r1

  v5 = (rglTexture **)*((_DWORD *)this + 272);
  if ( v5 != *((rglTexture ***)this + 273) )
  {
    while ( 1 )
    {
      v7 = *v5;
      if ( *((_DWORD *)*v5 + 42) )
        goto LABEL_14;
      v8 = a2 == 1;
      if ( a2 == 1 )
        v8 = (*((_BYTE *)v7 + 172) & 2) == 0;
      if ( v8 )
        rglTexture::_delete(v7);
      if ( a3 != 1 )
        goto LABEL_14;
      v9 = *((_DWORD *)*v5 + 43);
      if ( !rgl_HDR_mode_selected )
        break;
      if ( (v9 & 0x10) != 0 )
        goto LABEL_13;
LABEL_14:
      if ( ++v5 == *((rglTexture ***)this + 273) )
        return 0;
    }
    if ( (v9 & 0x20) == 0 )
      goto LABEL_14;
LABEL_13:
    rglTexture::_delete(*v5);
    goto LABEL_14;
  }
  return 0;
}

/*
 * func-name: _ZN19rglResource_manager38garbage_collect_render_target_texturesEb
 * func-address: 0x1f54cc
 * export-type: decompile
 * callers: 0xcb44c, 0x1e9028, 0x1ebec4, 0x25b004
 * callees: 0x1f5034
 */

int __fastcall rglResource_manager::garbage_collect_render_target_textures(rglResource_manager *this, int a2)
{
  rglTexture **v4; // r0
  int v5; // r4
  rglTexture **i; // r2
  rglTexture *v7; // r1
  int v8; // r3
  bool v9; // zf

  v4 = (rglTexture **)*((_DWORD *)this + 275);
  v5 = 0;
  for ( i = (rglTexture **)*((_DWORD *)this + 276); v4 != i; i = (rglTexture **)*((_DWORD *)this + 276) )
  {
    if ( a2 == 1 )
    {
      while ( 1 )
      {
        v7 = *v4;
        if ( (unsigned int)(*((_DWORD *)*v4 + 42) - 1) <= 1 && !*((_DWORD *)v7 + 37) )
          break;
        if ( i == ++v4 )
          return v5;
      }
    }
    else
    {
      while ( 1 )
      {
        v7 = *v4;
        if ( (unsigned int)(*((_DWORD *)*v4 + 42) - 1) <= 1 && !*((_DWORD *)v7 + 37) )
        {
          v8 = *((_DWORD *)v7 + 48);
          v9 = v8 == 36;
          if ( v8 != 36 )
            v9 = v8 == 113;
          if ( !v9 )
            break;
        }
        if ( i == ++v4 )
          return v5;
      }
    }
    rglResource_manager::delete_render_target_texture(this, v7);
    v4 = (rglTexture **)*((_DWORD *)this + 275);
    ++v5;
  }
  return v5;
}

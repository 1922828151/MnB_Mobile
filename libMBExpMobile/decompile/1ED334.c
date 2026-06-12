/*
 * func-name: _ZN11rglRenderer23prepare_render_contextsERKj
 * func-address: 0x1ed334
 * export-type: decompile
 * callers: 0x1ec694
 * callees: 0x1ebec4, 0x1f08ac, 0x1f0d60
 */

int *__fastcall rglRenderer::prepare_render_contexts(int *this, unsigned int *a2)
{
  rglRenderer *v2; // r11
  unsigned int v3; // r9
  char *v4; // r4
  int v5; // r0
  bool v6; // zf
  int v7; // r10
  int v8; // r0
  int v9; // r1
  unsigned int v10; // r6
  _DWORD *v11; // r2
  _DWORD *i; // r3
  int v13; // r1
  int v14; // r0
  int *v15; // [sp+8h] [bp-38h]
  _DWORD *v16; // [sp+Ch] [bp-34h]
  _DWORD *v17; // [sp+10h] [bp-30h]
  rglRender_context **v19; // [sp+18h] [bp-28h]

  v2 = (rglRenderer *)this;
  if ( *a2 )
  {
    v17 = this + 11608;
    v16 = this + 11938;
    v15 = this + 11226;
    v3 = 0;
    while ( 1 )
    {
      v4 = (char *)v2 + 676 * v3;
      if ( *((_DWORD *)v4 + 520) != *((_DWORD *)v4 + 519) )
      {
        v5 = *((_DWORD *)v4 + 529);
        v6 = v5 == 0;
        if ( v5 )
          v6 = *(_BYTE *)(v5 + 844) == 0;
        if ( !v6 )
        {
          rglRender_context::update_sun_visibility(*((rglRender_context **)v4 + 534));
          *((_DWORD *)v4 + 533) = *(_DWORD *)(*((_DWORD *)v4 + 534) + 540);
        }
      }
      v7 = *((_DWORD *)v4 + 534);
      v19 = (rglRender_context **)(v4 + 2136);
      v8 = *(_DWORD *)(v7 + 528);
      v9 = *(_DWORD *)(v7 + 532);
      if ( v9 != v8 )
      {
        v10 = 0;
        do
        {
          v11 = *(_DWORD **)(v8 + 4 * v10);
          for ( i = v11; !*((_BYTE *)i + 400); i = (_DWORD *)i[40] )
            ;
          if ( i[98] != i[97] )
          {
            v13 = *(_DWORD *)(*(_DWORD *)(v11[77] + 332) + 160);
            v14 = 0;
            if ( (v13 & 0x20000000) != 0 )
            {
              if ( v13 < 0 )
                v14 = ((unsigned int)v13 >> 30) | 2;
              else
                v14 = (v13 & 0x40000000) != 0;
            }
            v11[128] = v14;
            v11[130] = 1;
            v11[138] = 1;
            rglRenderer::add_mesh_to_render(
              v2,
              (rglRender_context *)(v4 + 1592),
              *(rglMesh **)(*(_DWORD *)(v7 + 528) + 4 * v10));
            v8 = *(_DWORD *)(v7 + 528);
            v9 = *(_DWORD *)(v7 + 532);
          }
          ++v10;
        }
        while ( v10 < (v9 - v8) >> 2 );
      }
      if ( !v4[1636] )
        goto LABEL_25;
      if ( __PAIR16__(rgl_DOF_mode_selected, rgl_HDR_mode_selected) && !*(_DWORD *)*v19 )
        break;
      if ( *v15 >= 1 )
        goto LABEL_24;
LABEL_25:
      ++v3;
      this = (int *)*a2;
      if ( v3 >= *a2 )
        return this;
    }
    *v15 = 2;
LABEL_24:
    rglRenderer::restore_PostFX_Pipeline(v2, *v19, v16);
    *v17 = 0;
    goto LABEL_25;
  }
  return this;
}

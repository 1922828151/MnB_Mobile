/*
 * func-name: _ZN17rglRender_context28set_as_active_render_contextEv
 * func-address: 0x1edc24
 * export-type: decompile
 * callers: 0x1ec694
 * callees: 0x51d90, 0x1ef404, 0x1f1034, 0x352714
 */

int __fastcall rglRender_context::set_as_active_render_context(rglRender_context *this)
{
  int v2; // r12
  GLsizei v3; // r2
  GLsizei v4; // r3
  GLint v5; // r0
  int v6; // r1
  int v7; // r1
  int v8; // r0
  int v9; // r0
  int result; // r0
  bool v11; // zf
  unsigned int v12; // r0
  float v13; // s6
  float v14; // s0
  float v15; // s4
  float v16; // s8
  float v17; // s16
  float v18; // s18
  float v19; // s20
  float v20; // s22
  unsigned int v21; // r0
  float v22; // s6
  float v23; // s0
  float v24; // s4
  float v25; // s8
  char v26; // [sp+10h] [bp-68h] BYREF

  if ( !*((_BYTE *)this + 44) || !__PAIR16__(rgl_DOF_mode_selected, rgl_HDR_mode_selected) )
  {
    if ( *((_BYTE *)this + 497) )
    {
      v2 = *((_DWORD *)this + 24);
      v3 = *((_DWORD *)this + 25);
      v4 = *((_DWORD *)this + 26);
      v5 = *((_DWORD *)this + 23);
      v6 = *((_DWORD *)this + 29);
    }
    else
    {
      v2 = *((_DWORD *)this + 17);
      v3 = *((_DWORD *)this + 18);
      v4 = *((_DWORD *)this + 19);
      v5 = *((_DWORD *)this + 16);
      v6 = *((_DWORD *)this + 22);
    }
    glViewport(v5, v6 - v4 - v2, v3, v4);
  }
  if ( ((*((_DWORD *)this + 119) >> 8) & 3) != 0 )
    rglGraphics_context::clear(&rgl_gc);
  if ( (!*((_BYTE *)this + 44) || !__PAIR16__(rgl_DOF_mode_selected, rgl_HDR_mode_selected)) && *((_BYTE *)this + 497) )
    glViewport(
      *((_DWORD *)this + 16),
      *((_DWORD *)this + 22) - *((_DWORD *)this + 19) - *((_DWORD *)this + 17),
      *((_DWORD *)this + 18),
      *((_DWORD *)this + 19));
  rglCamera::get_projection_matrix((rglCamera *)&v26);
  if ( *((_BYTE *)this + 424) )
  {
    if ( *((_BYTE *)this + 121) )
      goto LABEL_18;
LABEL_17:
    v7 = 3;
    goto LABEL_19;
  }
  if ( *((_BYTE *)this + 121) )
    goto LABEL_17;
LABEL_18:
  v7 = 2;
LABEL_19:
  dword_450A38 = v7;
  v8 = *((_DWORD *)this + 127);
  if ( v8 )
  {
    v9 = *(unsigned __int8 *)(v8 + 16);
    byte_4509B9 = v9;
    if ( v9 )
      goto LABEL_24;
  }
  else
  {
    byte_4509B9 = 0;
  }
  dword_450CC8 = 0;
LABEL_24:
  result = *((_DWORD *)this + 127);
  v11 = result == 0;
  if ( result )
    v11 = *(_BYTE *)(result + 16) == 0;
  if ( !v11 )
  {
    if ( *((float *)this + 94) < *(float *)(result + 36) != (*((_BYTE *)this + 425) != 0)
      && cur_game
      && !*(_DWORD *)(cur_game + 103276) )
    {
      v21 = *(_DWORD *)(result + 32);
      v22 = (float)HIBYTE(v21);
      v23 = (float)(unsigned __int8)v21;
      v24 = (float)BYTE1(v21);
      v25 = (float)BYTE2(v21);
      result = dword_450CB0;
      v17 = v22 / 255.0;
      v18 = v23 / 255.0;
      v19 = v24 / 255.0;
      v20 = v25 / 255.0;
      if ( dword_450CB0 )
        goto LABEL_32;
    }
    else
    {
      v12 = *(_DWORD *)(result + 12);
      v13 = (float)HIBYTE(v12);
      v14 = (float)(unsigned __int8)v12;
      v15 = (float)BYTE1(v12);
      v16 = (float)BYTE2(v12);
      result = dword_450CB0;
      v17 = v13 / 255.0;
      v18 = v14 / 255.0;
      v19 = v15 / 255.0;
      v20 = v16 / 255.0;
      if ( dword_450CB0 )
      {
LABEL_32:
        *(float *)result = v20;
        *(float *)(result + 4) = v19;
        *(float *)(result + 8) = v18;
        *(float *)(result + 12) = v17;
        return result;
      }
    }
    result = operator new[](0x10u);
    dword_450CB0 = result;
    goto LABEL_32;
  }
  return result;
}

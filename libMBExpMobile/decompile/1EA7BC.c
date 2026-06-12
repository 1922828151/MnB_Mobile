/*
 * func-name: _ZN11rglRenderer19update_postFX_nodesEP17rglRender_contextb
 * func-address: 0x1ea7bc
 * export-type: decompile
 * callers: 0x1ebec4
 * callees: 0x1eae00
 */

int *__fastcall rglRenderer::update_postFX_nodes(rglRenderer *this, rglRender_context *a2, int a3)
{
  int v5; // r0
  _DWORD *v6; // r5
  int *v7; // r8
  _DWORD *v8; // r9
  _DWORD *v9; // r7
  int v10; // r0
  int v11; // r1
  _DWORD *v12; // r2
  int v13; // r3
  _DWORD *v14; // r0
  int v15; // r1
  int *v16; // r0
  int v17; // r1
  int v18; // r2
  bool v19; // cc
  int v20; // r0
  int v21; // r0
  int v22; // r0
  _DWORD *v23; // r0
  int v24; // r1
  int *result; // r0
  int v26; // r1
  bool v27; // cc
  int v28; // r2
  bool v29; // cc
  bool v30; // cc
  _DWORD *v31; // [sp+4h] [bp-4Ch]
  _DWORD *v32; // [sp+8h] [bp-48h]
  _DWORD *v33; // [sp+Ch] [bp-44h]
  _DWORD *v34; // [sp+18h] [bp-38h]
  int *v35; // [sp+1Ch] [bp-34h]
  _DWORD *v36; // [sp+20h] [bp-30h]
  int *v38; // [sp+28h] [bp-28h]

  v5 = *((_DWORD *)a2 + 4);
  if ( *((_DWORD *)a2 + 5) != v5 )
    *((_DWORD *)a2 + 5) = v5;
  *((_DWORD *)this + 11515) = -1;
  v38 = (int *)((char *)this + 46060);
  *((_DWORD *)this + 11514) = -1;
  *((_DWORD *)this + 11513) = -1;
  v33 = (_DWORD *)((char *)this + 46052);
  *((_DWORD *)this + 11512) = -1;
  v35 = (int *)((char *)this + 46048);
  *((_DWORD *)this + 11511) = -1;
  v32 = (_DWORD *)((char *)this + 46044);
  *((_DWORD *)this + 11510) = -1;
  v31 = (_DWORD *)((char *)this + 46040);
  *((_DWORD *)this + 11851) = -1;
  *((_DWORD *)this + 11850) = -1;
  *((_DWORD *)this + 11849) = -1;
  v6 = (_DWORD *)((char *)this + 47396);
  *((_DWORD *)this + 11848) = -1;
  v7 = (int *)((char *)this + 47392);
  *((_DWORD *)this + 11847) = -1;
  v8 = (_DWORD *)((char *)this + 47388);
  *((_DWORD *)this + 11846) = -1;
  v9 = (_DWORD *)((char *)this + 47384);
  *((_DWORD *)this + 11852) = 0;
  v36 = (_DWORD *)((char *)this + 47408);
  if ( rgl_HDR_mode_selected )
  {
    *((_DWORD *)this + 11509) = rglRender_context::add_postFX_node(a2, (char *)this + 44908);
    *((_DWORD *)this + 11271) = -1;
    if ( *((int *)this + 11273) <= 4 )
      *((_DWORD *)this + 11273) = 5;
    v34 = (_DWORD *)((char *)this + 46036);
    if ( !dword_451228 )
      goto LABEL_23;
    *v9 = rglRender_context::add_postFX_node(a2, (char *)this + 46252);
    *((_DWORD *)this + 11603) = *v34;
    if ( *((int *)this + 11609) <= 0 )
      *((_DWORD *)this + 11609) = 1;
    *v8 = rglRender_context::add_postFX_node(a2, (char *)this + 46440);
    *((_DWORD *)this + 11650) = *v9;
    if ( *((int *)this + 11656) <= 0 )
      *((_DWORD *)this + 11656) = 1;
    *v7 = rglRender_context::add_postFX_node(a2, (char *)this + 46628);
    *((_DWORD *)this + 11697) = *v8;
    if ( *((int *)this + 11703) <= 0 )
      *((_DWORD *)this + 11703) = 1;
    *v6 = rglRender_context::add_postFX_node(a2, (char *)this + 46816);
    v10 = rglRender_context::add_postFX_node(a2, (char *)this + 47004);
    *((_DWORD *)this + 11850) = v10;
    v11 = *v7;
    *((_DWORD *)this + 11744) = *v7;
    v12 = (_DWORD *)((char *)this + 47000);
    v13 = *((_DWORD *)this + 11750);
    if ( v13 <= 0 )
    {
      *v12 = 1;
      *((_DWORD *)this + 11748) = v10;
    }
    else
    {
      *((_DWORD *)this + 11748) = v10;
      if ( v13 > 4 )
        goto LABEL_18;
    }
    *v12 = 5;
LABEL_18:
    *((_DWORD *)this + 11791) = v11;
    v14 = (_DWORD *)((char *)this + 47188);
    v15 = *((_DWORD *)this + 11797);
    if ( v15 <= 0 )
    {
      *v14 = 1;
      *((_DWORD *)this + 11795) = *v6;
    }
    else
    {
      *((_DWORD *)this + 11795) = *v6;
      if ( v15 > 4 )
      {
LABEL_23:
        *v31 = rglRender_context::add_postFX_node(a2, (char *)this + 45096);
        *((_DWORD *)this + 11314) = *v34;
        v16 = (int *)((char *)this + 45280);
        v17 = *((_DWORD *)this + 11320);
        if ( v17 <= 0 )
        {
          v17 = 1;
          *v16 = 1;
        }
        v18 = -2;
        if ( dword_451228 )
          v18 = *((_DWORD *)this + *v36 + 11849);
        v19 = v17 <= 4;
        if ( v17 <= 4 )
          v17 = 5;
        *((_DWORD *)this + 11318) = v18;
        if ( v19 )
          *v16 = v17;
        *v32 = rglRender_context::add_postFX_node(a2, (char *)this + 45284);
        *((_DWORD *)this + 11361) = *v31;
        if ( *((int *)this + 11367) <= 0 )
          *((_DWORD *)this + 11367) = 1;
        v20 = rglRender_context::add_postFX_node(a2, (char *)this + 45472);
        *v35 = v20;
        *((_DWORD *)this + 11408) = *v32;
        if ( *((int *)this + 11414) <= 0 )
          *((_DWORD *)this + 11414) = 1;
        *v38 = v20;
        if ( HIDWORD(dbl_451220) == 2 )
        {
          *v33 = rglRender_context::add_postFX_node(a2, (char *)this + 45660);
          *((_DWORD *)this + 11455) = *v35;
          if ( *((int *)this + 11461) <= 0 )
            *((_DWORD *)this + 11461) = 1;
          v21 = rglRender_context::add_postFX_node(a2, (char *)this + 45848);
          *((_DWORD *)this + 11514) = v21;
          *((_DWORD *)this + 11502) = *v33;
          if ( *((int *)this + 11508) <= 0 )
            *((_DWORD *)this + 11508) = 1;
          *v38 = v21;
        }
        goto LABEL_41;
      }
    }
    *v14 = 5;
    goto LABEL_23;
  }
LABEL_41:
  if ( a3 != 1 )
    goto LABEL_49;
  *((_DWORD *)this + 11845) = rglRender_context::add_postFX_node(a2, (char *)this + 46064);
  v22 = -1;
  if ( rgl_HDR_mode_selected )
    v22 = *((_DWORD *)this + 11509);
  *((_DWORD *)this + 11556) = v22;
  v23 = (_DWORD *)((char *)this + 46248);
  v24 = *((_DWORD *)this + 11562);
  if ( v24 <= 0 )
  {
    *v23 = 1;
    *((_DWORD *)this + 11557) = -3;
  }
  else
  {
    *((_DWORD *)this + 11557) = -3;
    if ( v24 > 1 )
      goto LABEL_49;
  }
  *v23 = 2;
LABEL_49:
  *((_DWORD *)this + 11838) = -2;
  *((_DWORD *)this + 11839) = -2;
  *((_DWORD *)this + 11840) = -2;
  *((_DWORD *)this + 11841) = -2;
  *((_DWORD *)this + 11842) = -2;
  *((_DWORD *)this + 11851) = rglRender_context::add_postFX_node(a2, (char *)this + 47192);
  *((_DWORD *)this + 11838) = -1;
  result = (int *)((char *)this + 47376);
  v26 = *((_DWORD *)this + 11844);
  if ( v26 <= 0 )
  {
    v26 = 1;
    *result = 1;
  }
  if ( rgl_HDR_mode_selected )
  {
    v27 = v26 <= 1;
    if ( v26 <= 1 )
      v26 = 2;
    *((_DWORD *)this + 11839) = *v38;
    if ( v27 )
      *result = v26;
    v28 = -2;
    if ( dword_451228 )
      v28 = *((_DWORD *)this + *v36 + 11849);
    v29 = v26 <= 2;
    if ( v26 <= 2 )
      v26 = 3;
    *((_DWORD *)this + 11840) = v28;
    if ( v29 )
      *result = v26;
  }
  if ( a3 == 1 )
  {
    v30 = v26 <= 4;
    if ( v26 <= 4 )
      v26 = 5;
    *((_DWORD *)this + 11842) = -3;
    if ( v30 )
      *result = v26;
    result = (int *)*((_DWORD *)this + 11845);
    *((_DWORD *)this + 11841) = result;
  }
  return result;
}

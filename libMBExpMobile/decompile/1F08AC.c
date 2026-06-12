/*
 * func-name: _ZN11rglRenderer18add_mesh_to_renderEP17rglRender_contextP7rglMesh
 * func-address: 0x1f08ac
 * export-type: decompile
 * callers: 0x1ddd80, 0x1ed334
 * callees: 0x50dac, 0x51be0, 0x1f0b90, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall rglRenderer::add_mesh_to_render(char **this, rglRender_context *a2, rglMesh *a3)
{
  _DWORD *v6; // r11
  unsigned int *v7; // r0
  void **v8; // r4
  unsigned int v9; // r1
  unsigned int v10; // r1
  char **v11; // r9
  char *v12; // r6
  int v13; // r3
  char *v14; // r7
  char *v15; // r8
  char *v16; // t1
  char *v17; // r0
  char *v18; // r1
  _BYTE *v19; // r7
  char *v20; // r4
  signed int v21; // r5
  __int64 v22; // r0
  unsigned int v23; // r8
  char *v24; // r10
  int *v25; // r0
  int v26; // r1
  char *result; // r0
  _BYTE *v28; // r8
  char *v29; // r4
  signed int v30; // r6
  __int64 v31; // r0
  unsigned int v32; // r7
  int *v33; // r5
  _DWORD *v34; // r5
  void **v35; // [sp+4h] [bp-34h]
  _DWORD *v36; // [sp+8h] [bp-30h]
  rglRender_context *v37; // [sp+Ch] [bp-2Ch]
  int v38; // [sp+10h] [bp-28h]

  if ( !*((_DWORD *)a2 + 136) )
    rglRenderer::add_render_context_to_this_frame((rglRenderer *)this, a2);
  v37 = a2;
  v6 = this + 11218;
  v7 = (unsigned int *)(this + 11217);
  v8 = (void **)(this + 11214);
  v38 = *(_DWORD *)&this[11214][4 * (_DWORD)this[11217]] + 2104 * (_DWORD)this[11218];
  *(_DWORD *)(v38 + 2100) = a3;
  v9 = (unsigned int)(this[11218] + 1);
  this[11218] = (char *)v9;
  if ( v9 >= 0x100 )
  {
    v10 = *v7 + 1;
    *v7 = v10;
    v11 = this + 11215;
    if ( v10 >= (this[11215] - (_BYTE *)*v8) >> 2 )
    {
      v12 = (char *)operator new(0x83800u);
      memset(v12, 0, 0x83800u);
      v13 = 0;
      do
      {
        v14 = &v12[-v13];
        v13 -= 2104;
        *((_DWORD *)v14 + 14) = 0;
        *((_DWORD *)v14 + 15) = 0;
        *((_DWORD *)v14 + 12) = -1;
        *((_DWORD *)v14 + 13) = 0;
        *((_DWORD *)v14 + 18) = 0;
        *((_DWORD *)v14 + 19) = 0;
        *((_DWORD *)v14 + 16) = -1;
        *((_DWORD *)v14 + 17) = 0;
        *((_DWORD *)v14 + 69) = 0;
      }
      while ( v13 != -538624 );
      v16 = this[11216];
      v15 = (char *)(this + 11216);
      v17 = *v11;
      if ( *v11 == v16 )
      {
        v19 = *v8;
        v35 = v8;
        v20 = 0;
        v21 = v17 - v19;
        v36 = v15;
        v22 = 0x100000001LL;
        if ( v21 >> 2 )
          HIDWORD(v22) = v21 >> 2;
        v23 = HIDWORD(v22) + (v21 >> 2);
        if ( !(v23 >> 30) )
          LODWORD(v22) = v23 >> 30;
        HIDWORD(v22) = v23 < v21 >> 2;
        if ( v22 )
          v23 = 0x3FFFFFFF;
        if ( v23 )
        {
          if ( v23 >= 0x40000000 )
            goto LABEL_48;
          v20 = (char *)operator new(4 * v23);
        }
        v24 = &v20[4 * (v21 >> 2)];
        if ( v24 )
          *(_DWORD *)v24 = v12;
        if ( v21 >> 2 )
          memmove(v20, v19, v21);
        if ( v19 )
          operator delete(v19);
        *v35 = v20;
        *v11 = v24 + 4;
        *v36 = &v20[4 * v23];
      }
      else
      {
        v18 = 0;
        if ( v17 )
        {
          *(_DWORD *)v17 = v12;
          v18 = *v11;
        }
        *v11 = v18 + 4;
      }
    }
    *v6 = 0;
  }
  v25 = (int *)*((_DWORD *)v37 + 129);
  if ( v25 != *((int **)v37 + 130) )
  {
    v26 = 0;
    if ( v25 )
    {
      *v25 = v38;
      v26 = *((_DWORD *)v37 + 129);
    }
    result = (char *)(v26 + 4);
    *((_DWORD *)v37 + 129) = v26 + 4;
    return result;
  }
  v28 = (_BYTE *)*((_DWORD *)v37 + 128);
  v29 = 0;
  v30 = (char *)v25 - v28;
  v31 = 0x100000001LL;
  if ( v30 >> 2 )
    HIDWORD(v31) = v30 >> 2;
  v32 = HIDWORD(v31) + (v30 >> 2);
  if ( !(v32 >> 30) )
    LODWORD(v31) = v32 >> 30;
  HIDWORD(v31) = v32 < v30 >> 2;
  if ( v31 )
    v32 = 0x3FFFFFFF;
  if ( v32 )
  {
    if ( v32 < 0x40000000 )
    {
      v29 = (char *)operator new(4 * v32);
      goto LABEL_41;
    }
LABEL_48:
    sub_3890B0();
  }
LABEL_41:
  v33 = (int *)&v29[4 * (v30 >> 2)];
  if ( v33 )
    *v33 = v38;
  if ( v30 >> 2 )
    memmove(v29, v28, v30);
  v34 = v33 + 1;
  if ( v28 )
    operator delete(v28);
  *((_DWORD *)v37 + 128) = v29;
  result = &v29[4 * v32];
  *((_DWORD *)v37 + 129) = v34;
  *((_DWORD *)v37 + 130) = result;
  return result;
}

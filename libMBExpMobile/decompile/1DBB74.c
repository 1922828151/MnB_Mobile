/*
 * func-name: _ZN19rglGraphics_context22restore_sampler_statesEv
 * func-address: 0x1dbb74
 * export-type: decompile
 * callers: 0x24fc94, 0x2a5000
 * callees: 0x352b90, 0x352e0c
 */

int __fastcall rglGraphics_context::restore_sampler_states(rglGraphics_context *this)
{
  char *v2; // r5
  int i; // r7
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r5
  int v20; // r0
  int v21; // r1
  bool v22; // zf
  int v23; // r0
  int v24; // r0
  int v25; // r3
  int v26; // r2
  int v27; // r0
  int v28; // r2
  int v29; // r2
  int v30; // r0
  int v31; // r2
  int v32; // r2
  int v33; // r0
  int v34; // r0
  int v35; // r1
  int v36; // r1
  int v37; // r0
  int v38; // r0
  int v39; // r0
  int v40; // r0
  int v41; // r0
  int result; // r0

  v2 = (char *)this + 344;
  for ( i = 0; i != 16; ++i )
  {
    v4 = *(void **)&v2[4 * i];
    if ( v4 )
    {
      operator delete(v4);
      *(_DWORD *)&v2[4 * i] = 0;
    }
  }
  v5 = (void *)*((_DWORD *)this + 102);
  if ( v5 )
  {
    operator delete(v5);
    *((_DWORD *)this + 102) = 0;
  }
  v6 = (void *)*((_DWORD *)this + 103);
  if ( v6 )
  {
    operator delete(v6);
    *((_DWORD *)this + 103) = 0;
  }
  v7 = (void *)*((_DWORD *)this + 104);
  if ( v7 )
  {
    operator delete(v7);
    *((_DWORD *)this + 104) = 0;
  }
  v8 = (void *)*((_DWORD *)this + 105);
  if ( v8 )
  {
    operator delete(v8);
    *((_DWORD *)this + 105) = 0;
  }
  v9 = (void *)*((_DWORD *)this + 106);
  if ( v9 )
  {
    operator delete(v9);
    *((_DWORD *)this + 106) = 0;
  }
  v10 = operator new(0x1Cu);
  *(_DWORD *)v10 = 2;
  *(_DWORD *)(v10 + 4) = 2;
  *(_DWORD *)(v10 + 8) = 2;
  *(_DWORD *)(v10 + 12) = 3;
  *(_DWORD *)(v10 + 16) = 0;
  *(_DWORD *)(v10 + 20) = 0;
  *(_BYTE *)(v10 + 24) = 0;
  *((_DWORD *)this + 102) = v10;
  v11 = operator new(0x1Cu);
  *(_DWORD *)v11 = 2;
  *(_DWORD *)(v11 + 4) = 2;
  *(_DWORD *)(v11 + 8) = 2;
  *(_DWORD *)(v11 + 12) = 3;
  *(_DWORD *)(v11 + 16) = 0;
  *(_DWORD *)(v11 + 20) = 0;
  *(_BYTE *)(v11 + 24) = 0;
  *((_DWORD *)this + 103) = v11;
  v12 = operator new(0x1Cu);
  *(_DWORD *)v12 = 2;
  *(_DWORD *)(v12 + 4) = 2;
  *(_DWORD *)(v12 + 8) = 2;
  *(_DWORD *)(v12 + 12) = 3;
  *(_DWORD *)(v12 + 16) = 0;
  *(_DWORD *)(v12 + 20) = 0;
  *(_BYTE *)(v12 + 24) = 0;
  *((_DWORD *)this + 104) = v12;
  v13 = operator new(0x1Cu);
  *(_DWORD *)v13 = 2;
  *(_DWORD *)(v13 + 4) = 2;
  *(_DWORD *)(v13 + 8) = 2;
  *(_DWORD *)(v13 + 12) = 3;
  *(_DWORD *)(v13 + 16) = 0;
  *(_DWORD *)(v13 + 20) = 0;
  *(_BYTE *)(v13 + 24) = 0;
  *((_DWORD *)this + 105) = v13;
  v14 = operator new(0x1Cu);
  *(_DWORD *)v14 = 1;
  *(_DWORD *)(v14 + 4) = 1;
  *(_DWORD *)(v14 + 8) = 1;
  *(_DWORD *)(v14 + 12) = 3;
  *(_DWORD *)(v14 + 16) = 0;
  *(_DWORD *)(v14 + 20) = 0;
  *(_BYTE *)(v14 + 24) = 0;
  *((_DWORD *)this + 106) = v14;
  v15 = operator new(0x1Cu);
  *(_DWORD *)v15 = 1;
  *(_DWORD *)(v15 + 4) = 1;
  *(_DWORD *)(v15 + 8) = 0;
  *(_DWORD *)(v15 + 12) = 3;
  *(_DWORD *)(v15 + 16) = 0;
  *(_DWORD *)(v15 + 20) = 0;
  *(_BYTE *)(v15 + 24) = 0;
  *((_DWORD *)this + 93) = v15;
  v16 = operator new(0x1Cu);
  *(_DWORD *)v16 = 2;
  *(_DWORD *)(v16 + 4) = 2;
  *(_DWORD *)(v16 + 8) = 2;
  *(_DWORD *)(v16 + 12) = 3;
  *(_DWORD *)(v16 + 16) = 0;
  *(_DWORD *)(v16 + 20) = 0;
  *(_BYTE *)(v16 + 24) = 1;
  *((_DWORD *)this + 96) = v16;
  v17 = operator new(0x1Cu);
  *(_DWORD *)v17 = 2;
  *(_DWORD *)(v17 + 4) = 2;
  *(_DWORD *)(v17 + 8) = 2;
  *(_DWORD *)(v17 + 12) = 1;
  *(_DWORD *)(v17 + 16) = 0;
  *(_DWORD *)(v17 + 20) = 0;
  *(_BYTE *)(v17 + 24) = 1;
  *((_DWORD *)this + 97) = v17;
  v18 = operator new(0x1Cu);
  v19 = 4;
  *(_DWORD *)v18 = 2;
  *(_DWORD *)(v18 + 4) = 2;
  *(_DWORD *)(v18 + 8) = 0;
  *(_DWORD *)(v18 + 12) = 4;
  *(_DWORD *)(v18 + 16) = 0;
  *(_DWORD *)(v18 + 20) = 0;
  *(_BYTE *)(v18 + 24) = 0;
  *((_DWORD *)this + 98) = v18;
  v20 = operator new(0x1Cu);
  v21 = dword_45113C;
  *(_DWORD *)v20 = 3;
  *(_DWORD *)(v20 + 4) = 2;
  v22 = v21 == 0;
  *(_DWORD *)(v20 + 8) = 2;
  if ( v21 )
    v22 = *((_BYTE *)this + 244) == 0;
  if ( v22 )
  {
    v19 = 0;
    *(_DWORD *)v20 = 2;
  }
  *(_DWORD *)(v20 + 12) = 1;
  *(_DWORD *)(v20 + 16) = v19;
  *(_DWORD *)(v20 + 20) = 0;
  *(_BYTE *)(v20 + 24) = 1;
  *((_DWORD *)this + 95) = v20;
  v23 = operator new(0x1Cu);
  *(_DWORD *)v23 = 0;
  *(_DWORD *)(v23 + 4) = 0;
  *(_DWORD *)(v23 + 8) = 0;
  *(_DWORD *)(v23 + 12) = 1;
  *(_DWORD *)(v23 + 16) = 0;
  *(_DWORD *)(v23 + 20) = 0;
  *(_BYTE *)(v23 + 24) = 1;
  *((_DWORD *)this + 99) = v23;
  v24 = operator new(0x1Cu);
  v25 = dword_45113C;
  *(_DWORD *)v24 = 3;
  *(_DWORD *)(v24 + 4) = 2;
  *(_DWORD *)(v24 + 8) = 2;
  if ( !v25 || (v26 = 4, !*((_BYTE *)this + 244)) )
  {
    v26 = 0;
    *(_DWORD *)v24 = 2;
  }
  *(_DWORD *)(v24 + 12) = 3;
  *(_DWORD *)(v24 + 16) = v26;
  *(_DWORD *)(v24 + 20) = 0;
  *(_BYTE *)(v24 + 24) = 1;
  *((_DWORD *)this + 100) = v24;
  v27 = operator new(0x1Cu);
  v28 = dword_45113C;
  *(_DWORD *)v27 = 3;
  *(_DWORD *)(v27 + 4) = 2;
  *(_DWORD *)(v27 + 8) = 2;
  if ( !v28 || (v29 = 4, !*((_BYTE *)this + 244)) )
  {
    v29 = 0;
    *(_DWORD *)v27 = 2;
  }
  *(_DWORD *)(v27 + 12) = 3;
  *(_DWORD *)(v27 + 16) = v29;
  *(_DWORD *)(v27 + 20) = -1082130432;
  *(_BYTE *)(v27 + 24) = 1;
  *((_DWORD *)this + 101) = v27;
  v30 = operator new(0x1Cu);
  v31 = dword_45113C;
  *(_DWORD *)v30 = 3;
  *(_DWORD *)(v30 + 4) = 2;
  *(_DWORD *)(v30 + 8) = 2;
  if ( !v31 || (v32 = 4, !*((_BYTE *)this + 244)) )
  {
    v32 = 0;
    *(_DWORD *)v30 = 2;
  }
  *(_DWORD *)(v30 + 12) = 1;
  *(_DWORD *)(v30 + 16) = v32;
  *(_DWORD *)(v30 + 20) = 0;
  *(_BYTE *)(v30 + 24) = 1;
  *((_DWORD *)this + 88) = v30;
  v33 = operator new(0x1Cu);
  *(_DWORD *)v33 = 2;
  *(_DWORD *)(v33 + 4) = 2;
  *(_DWORD *)(v33 + 8) = 2;
  *(_DWORD *)(v33 + 12) = 3;
  *(_DWORD *)(v33 + 16) = 0;
  *(_DWORD *)(v33 + 20) = 0;
  *(_BYTE *)(v33 + 24) = 1;
  *((_DWORD *)this + 86) = v33;
  v34 = operator new(0x1Cu);
  v35 = dword_45113C;
  *(_DWORD *)v34 = 2;
  *(_DWORD *)(v34 + 4) = 2;
  *(_DWORD *)(v34 + 8) = 2;
  if ( v35 )
  {
    v36 = 4;
    if ( !*((_BYTE *)this + 244) )
      v36 = 0;
  }
  else
  {
    v36 = 0;
  }
  *(_DWORD *)(v34 + 12) = 1;
  *(_DWORD *)(v34 + 16) = v36;
  *(_DWORD *)(v34 + 20) = 0;
  *(_BYTE *)(v34 + 24) = 1;
  *((_DWORD *)this + 87) = v34;
  v37 = operator new(0x1Cu);
  *(_DWORD *)v37 = 2;
  *(_DWORD *)(v37 + 4) = 2;
  *(_DWORD *)(v37 + 8) = 2;
  *(_DWORD *)(v37 + 12) = 1;
  *(_DWORD *)(v37 + 16) = 0;
  *(_DWORD *)(v37 + 20) = 0;
  *(_BYTE *)(v37 + 24) = 0;
  *((_DWORD *)this + 89) = v37;
  v38 = operator new(0x1Cu);
  *(_DWORD *)v38 = 2;
  *(_DWORD *)(v38 + 4) = 2;
  *(_DWORD *)(v38 + 8) = 2;
  *(_DWORD *)(v38 + 12) = 1;
  *(_DWORD *)(v38 + 16) = 0;
  *(_DWORD *)(v38 + 20) = 0;
  *(_BYTE *)(v38 + 24) = 0;
  *((_DWORD *)this + 90) = v38;
  v39 = operator new(0x1Cu);
  *(_DWORD *)v39 = 2;
  *(_DWORD *)(v39 + 4) = 2;
  *(_DWORD *)(v39 + 8) = 2;
  *(_DWORD *)(v39 + 12) = 3;
  *(_DWORD *)(v39 + 16) = 0;
  *(_DWORD *)(v39 + 20) = 0;
  *(_BYTE *)(v39 + 24) = 0;
  *((_DWORD *)this + 91) = v39;
  v40 = operator new(0x1Cu);
  *(_DWORD *)v40 = 2;
  *(_DWORD *)(v40 + 4) = 2;
  *(_DWORD *)(v40 + 8) = 2;
  *(_DWORD *)(v40 + 12) = 3;
  *(_DWORD *)(v40 + 16) = 0;
  *(_DWORD *)(v40 + 20) = 0;
  *(_BYTE *)(v40 + 24) = 0;
  *((_DWORD *)this + 92) = v40;
  v41 = operator new(0x1Cu);
  *(_DWORD *)v41 = 2;
  *(_DWORD *)(v41 + 4) = 2;
  *(_DWORD *)(v41 + 8) = 2;
  *(_DWORD *)(v41 + 12) = 3;
  *(_DWORD *)(v41 + 16) = 0;
  *(_DWORD *)(v41 + 20) = 0;
  *(_BYTE *)(v41 + 24) = 0;
  *((_DWORD *)this + 94) = v41;
  result = rgl_HLSL_mode;
  if ( rgl_HLSL_mode )
  {
    *((_BYTE *)this + 1864) = 1;
    *((_DWORD *)this + 6) = 0;
    *((_DWORD *)this + 7) = 0;
    *((_DWORD *)this + 8) = 0;
  }
  return result;
}

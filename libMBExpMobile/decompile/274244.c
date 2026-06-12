/*
 * func-name: _ZN15rglScene_widget6renderEP17rglRender_contextRfRK7rglVec2S5_
 * func-address: 0x274244
 * export-type: decompile
 * callers: none
 * callees: 0x513d0, 0x1369ec, 0x1f2d64, 0x201e3c
 */

int __fastcall rglScene_widget::render(int a1, int a2, float *a3)
{
  int result; // r0
  float v7; // s16
  float v8; // r0
  float v9; // s0
  int v10; // r0
  float v11; // s20
  float v12; // s22
  float v13; // r0
  float v14; // s0
  int v15; // r0
  float v16; // s22
  float v17; // r0
  float v18; // s0
  int v19; // r0
  float v20; // s20
  float v21; // r0
  float v22; // s0
  int v23; // r0
  int v24; // r1

  if ( *(_BYTE *)(a1 + 1396) )
  {
    result = 0;
    *(_BYTE *)(a1 + 1396) = 0;
  }
  else
  {
    v7 = *(float *)(a1 + 412) * (float)SLODWORD(flt_3E6C38);
    v8 = floorf(v7);
    v9 = v7 - v8;
    v10 = (int)v8;
    if ( v9 > 0.5 )
      ++v10;
    *(_DWORD *)(a1 + 784) = v10;
    v11 = *(float *)(a1 + 432);
    v12 = (float)(1.0 / flt_3E6C04)
        * (float)((float)(flt_3E6C04 - (float)(v11 + *(float *)(a1 + 416))) * (float)SLODWORD(flt_3E6C3C));
    v13 = floorf(v12);
    v14 = v12 - v13;
    v15 = (int)v13;
    if ( v14 > 0.5 )
      ++v15;
    *(_DWORD *)(a1 + 788) = v15;
    v16 = *(float *)(a1 + 428) * (float)SLODWORD(flt_3E6C38);
    v17 = floorf(v16);
    v18 = v16 - v17;
    v19 = (int)v17;
    if ( v18 > 0.5 )
      ++v19;
    *(_DWORD *)(a1 + 792) = v19;
    v20 = (float)(v11 * (float)SLODWORD(flt_3E6C3C)) * (float)(1.0 / flt_3E6C04);
    v21 = floorf(v20);
    v22 = v20 - v21;
    v23 = (int)v21;
    if ( v22 > 0.5 )
      ++v23;
    *(_DWORD *)(a1 + 796) = v23;
    *(float *)(a1 + 808) = flt_3E6C3C;
    *(_DWORD *)(a1 + 800) = 0;
    *(_DWORD *)(a1 + 804) = 1065353216;
    v24 = *(_DWORD *)(a1 + 716);
    *(_DWORD *)(a1 + 1228) = v24 + 216;
    *(_BYTE *)(a1 + 1136) = 1;
    std::vector<rglLight *>::operator=(a1 + 1204, (char **)(v24 + 192));
    rglScene::render(*(rglScene **)(a1 + 716), (rglRender_context *)(a1 + 720), 1);
    *a3 = *a3 + 1.0;
    return rglWidget_base::render(a1, a2, a3);
  }
  return result;
}

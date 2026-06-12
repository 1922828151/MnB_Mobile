/*
 * func-name: _ZN17rglWindow_manager14is_over_widgetEPK14rglWidget_baseRK7rglVec2
 * func-address: 0x2156c0
 * export-type: decompile
 * callers: 0x21569c, 0x301860
 * callees: none
 */

int __fastcall rglWindow_manager::is_over_widget(int a1, float *a2, float *a3)
{
  float v3; // s0
  int result; // r0
  float v5; // s0
  float v6; // s2
  bool v7; // fnf
  float v8; // s0
  float v9; // s4
  int v10; // s6
  int v11; // r0
  float *v12; // r3
  float v13; // s6
  float v14; // s2
  float v15; // s2
  float v16; // s0
  float v17; // s6
  float v18; // s2
  float v19; // s2
  float v20; // s0

  if ( *(_BYTE *)(a1 + 18320) && (*(_BYTE *)(a1 + 18321) || *(float *)(a1 + 54312) <= 0.5) )
  {
    v8 = (float)*(int *)(a1 + 2740);
    v9 = *(float *)(a1 + 2684);
    v10 = *(_DWORD *)(a1 + 2736);
    v11 = *(unsigned __int8 *)(a1 + 18322);
    v12 = &flt_215878;
    v13 = (float)v10;
    if ( v11 )
      v12 = &flt_21587C;
    v14 = v13 / (float)(v8 / v9);
    if ( v14 >= *v12 )
    {
      v16 = 1.0;
      if ( v11 )
        v14 = v14 / 1.3333;
    }
    else
    {
      v15 = v9 * v13;
      if ( v11 )
        v9 = 1.3333;
      v16 = v8 / v15;
      v14 = 1.0;
      if ( v11 )
        v16 = v16 * v9;
    }
    result = 0;
    v17 = v14 * (float)(*a3 + -0.5);
    v18 = a2[103];
    if ( (float)(v18 + a2[109]) <= (float)(v17 + 0.5) && (float)(v17 + 0.5) < (float)(v18 + a2[107]) )
    {
      v19 = a2[104];
      v20 = (float)(v16 * (float)(a3[1] + -0.375)) + 0.375;
      if ( (float)(v19 + a2[110]) <= v20 )
      {
        result = 0;
        v7 = v20 < (float)(v19 + a2[108]);
LABEL_22:
        if ( v7 )
          return 1;
      }
    }
  }
  else
  {
    v3 = a2[103];
    result = 0;
    if ( (float)(v3 + a2[109]) <= *a3 && *a3 < (float)(v3 + a2[107]) )
    {
      v5 = a2[104];
      v6 = a3[1];
      if ( (float)(v5 + a2[110]) <= v6 )
      {
        result = 0;
        v7 = v6 < (float)(v5 + a2[108]);
        goto LABEL_22;
      }
    }
  }
  return result;
}

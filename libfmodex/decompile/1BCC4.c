/*
 * func-name: sub_1BCC4
 * func-address: 0x1bcc4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1BCC4(int a1, float a2)
{
  _DWORD *v2; // r3
  _DWORD *v3; // r2
  int v4; // r2
  float v5; // s12
  float v6; // s13
  _DWORD *v7; // r0
  int v8; // r3
  float v9; // s15
  float v10; // r1
  int v12; // r3
  float v13; // s12
  float v14; // s13
  int v15; // r0
  float v16; // s15
  float v17; // r1

  v2 = *(_DWORD **)(a1 + 760);
  if ( v2 )
  {
    v3 = *(_DWORD **)(a1 + 776);
    if ( !v3 )
    {
LABEL_4:
      v4 = *(_DWORD *)(a1 + 20);
      v5 = *(float *)(a1 + 72);
      v6 = *(float *)(a1 + 76);
      v7 = v2;
      v8 = *v2;
      v9 = (float)(a2
                 + (float)((float)((float)(*(float *)(v4 + 356) * *(float *)(v4 + 468)) - *(float *)(v4 + 468)) * a2))
         * *(float *)(*(_DWORD *)(v4 + 168) + 92);
      if ( v9 > v5 )
        v9 = v5;
      if ( v9 >= v6 )
        v10 = v9;
      else
        v10 = v6;
      return (*(int (__fastcall **)(_DWORD *, float))(v8 + 100))(v7, COERCE_FLOAT(LODWORD(v10)));
    }
LABEL_3:
    v2 = v3;
    goto LABEL_4;
  }
  v3 = *(_DWORD **)(a1 + 776);
  if ( v3 )
    goto LABEL_3;
  if ( !*(_DWORD *)(a1 + 392) )
    return 0;
  v12 = *(_DWORD *)(a1 + 20);
  v13 = *(float *)(a1 + 72);
  v14 = *(float *)(a1 + 76);
  v15 = *(_DWORD *)(a1 + 392);
  v16 = (float)(a2
              + (float)((float)((float)(*(float *)(v12 + 356) * *(float *)(v12 + 468)) - *(float *)(v12 + 468)) * a2))
      * *(float *)(*(_DWORD *)(v12 + 168) + 92);
  if ( v16 > v13 )
    v16 = v13;
  if ( v16 >= v14 )
    v17 = v16;
  else
    v17 = v14;
  return sub_94584(v15, LODWORD(v17));
}

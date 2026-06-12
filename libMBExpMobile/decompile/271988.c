/*
 * func-name: _ZN15Face_gen_window17handle_user_inputEf
 * func-address: 0x271988
 * export-type: decompile
 * callers: 0x26fe58
 * callees: none
 */

int __fastcall Face_gen_window::handle_user_input(int this, float a2)
{
  float v3; // s4
  float v4; // s4
  float *v5; // r3
  float v6; // s4
  float v7; // s4
  char v8; // r1
  int v9; // r3
  int v10; // lr
  float v11; // s0
  int v12; // r1
  float v13; // s0
  int v14; // r1

  if ( rgl_keys[0] )
  {
    v3 = *(float *)(this + 748) - (float)(a2 * 1.1);
    *(float *)(this + 748) = v3;
    if ( rgl_keys[0] )
    {
      *(float *)(this + 748) = (float)(a2 * 1.1) + v3;
      if ( rgl_keys[0] )
      {
        v4 = *(float *)(this + 752) - (float)(a2 * 2.1);
        *(float *)(this + 752) = v4;
        if ( rgl_keys[0] )
          *(float *)(this + 752) = (float)(a2 * 2.1) + v4;
      }
    }
  }
  v5 = *(float **)(this + 444);
  v6 = v5[103];
  if ( v6 < *(float *)&dword_3E6198 && *(float *)&dword_3E6198 < (float)(v6 + v5[107]) )
  {
    v7 = v5[104];
    if ( v7 < *(float *)&dword_3E619C && *(float *)&dword_3E619C < (float)(v7 + v5[108]) )
    {
      if ( (*(float *)(this + 752) = *(float *)(this + 752) + (float)((float)dword_3EA920 * -0.00125), rgl_keys[0])
        && !dword_44FEA8
        && (*(_BYTE *)(this + 757) = 1, rgl_keys[0])
        && !dword_44FEA8
        || dword_44FC28 && !dword_450028 )
      {
        *(_BYTE *)(this + 756) = 1;
      }
    }
  }
  if ( !(_BYTE)word_4506AC || HIBYTE(word_4506AC) )
  {
    if ( word_4506AC || !*(_BYTE *)(this + 756) )
      goto LABEL_24;
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  *(_BYTE *)(this + 756) = v8;
LABEL_24:
  v9 = rgl_keys[0];
  v10 = dword_44FEA8;
  if ( !rgl_keys[0] && dword_44FEA8 || !dword_44FC28 && dword_450028 )
  {
    *(_BYTE *)(this + 756) = 0;
    v10 = dword_44FEA8;
    v9 = rgl_keys[0];
  }
  if ( !v9 && v10 )
    *(_BYTE *)(this + 757) = 0;
  if ( *(_BYTE *)(this + 756) )
  {
    *(float *)(this + 744) = *(float *)(this + 744) + (float)((float)(a2 * 0.1) * (float)(int)qword_450984);
    *(float *)(this + 748) = *(float *)(this + 748) - (float)((float)(a2 * 0.1) * (float)SHIDWORD(qword_450984));
  }
  if ( *(_BYTE *)(this + 757) )
    *(float *)(this + 752) = *(float *)(this + 752) + (float)((float)((float)SHIDWORD(qword_450984) * 1.7) * a2);
  v11 = *(float *)(this + 748);
  if ( v11 >= -1.0659 )
  {
    if ( v11 <= 0.95664 )
      goto LABEL_41;
    v12 = 1064625707;
  }
  else
  {
    v12 = -1081577540;
  }
  *(_DWORD *)(this + 748) = v12;
LABEL_41:
  v13 = *(float *)(this + 752);
  if ( v13 >= 0.5 )
  {
    if ( v13 <= 2.0 )
      return this;
    v14 = 0x40000000;
  }
  else
  {
    v14 = 1056964608;
  }
  *(_DWORD *)(this + 752) = v14;
  return this;
}

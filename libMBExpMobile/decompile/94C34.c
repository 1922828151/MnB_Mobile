/*
 * func-name: _ZN5Agent23readjust_position_deltaERKf
 * func-address: 0x94c34
 * export-type: decompile
 * callers: 0x94a8c
 * callees: none
 */

float *__fastcall Agent::readjust_position_delta(float *this, const float *a2)
{
  float v2; // s0
  float v3; // s2
  float v4; // s2
  float v5; // s2
  float v6; // s2
  float v7; // s2
  float v8; // s2
  float v9; // s2
  float v10; // s0
  float v11; // s0

  v2 = -0.3;
  v3 = this[167];
  if ( v3 < -0.3 )
  {
    v3 = -0.3;
    this[167] = -0.3;
    goto LABEL_6;
  }
  if ( v3 > 0.3 )
  {
    v3 = 0.3;
    this[167] = 0.3;
    goto LABEL_9;
  }
  if ( v3 >= -0.001 )
  {
    if ( v3 <= 0.001 )
      goto LABEL_10;
LABEL_9:
    v5 = v3 - (float)((float)(v3 + 1.0) * *a2);
    this[167] = v5;
    if ( v5 >= 0.0 )
      goto LABEL_11;
    goto LABEL_10;
  }
LABEL_6:
  v4 = v3 + (float)((float)(1.0 - v3) * *a2);
  this[167] = v4;
  if ( v4 > 0.0 )
LABEL_10:
    this[167] = 0.0;
LABEL_11:
  v6 = this[168];
  if ( v6 < -0.3 )
  {
    v6 = -0.3;
    this[168] = -0.3;
    goto LABEL_16;
  }
  if ( v6 > 0.3 )
  {
    v6 = 0.3;
    this[168] = 0.3;
    goto LABEL_19;
  }
  if ( v6 < -0.001 )
  {
LABEL_16:
    v7 = v6 + (float)((float)(1.0 - v6) * *a2);
    this[168] = v7;
    if ( v7 <= 0.0 )
      goto LABEL_21;
    goto LABEL_20;
  }
  if ( v6 > 0.001 )
  {
LABEL_19:
    v8 = v6 - (float)((float)(v6 + 1.0) * *a2);
    this[168] = v8;
    if ( v8 >= 0.0 )
      goto LABEL_21;
  }
LABEL_20:
  this[168] = 0.0;
LABEL_21:
  v9 = this[169];
  if ( v9 < -0.3 )
  {
    this[169] = -0.3;
    goto LABEL_27;
  }
  if ( v9 > 0.3 )
  {
    v9 = 0.3;
    this[169] = 0.3;
    goto LABEL_30;
  }
  if ( v9 < -0.001 )
  {
    v2 = this[169];
LABEL_27:
    v10 = v2 * (float)((float)((float)((float)(v2 + -0.7) * 5.0) * *a2) + 1.0);
    this[169] = v10;
    if ( v10 <= 0.0 )
      return this;
    goto LABEL_31;
  }
  if ( v9 > 0.001 )
  {
LABEL_30:
    v11 = v9 - (float)((float)(v9 + 1.0) * *a2);
    this[169] = v11;
    if ( v11 >= 0.0 )
      return this;
  }
LABEL_31:
  this[169] = 0.0;
  return this;
}

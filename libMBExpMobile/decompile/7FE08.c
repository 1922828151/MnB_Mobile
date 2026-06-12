/*
 * func-name: _ZN5Agent28set_movement_dirf_restrictedERKfS1_
 * func-address: 0x7fe08
 * export-type: decompile
 * callers: 0x7fb5c
 * callees: 0x50ec0, 0x5113c, 0x516b8
 */

char *__fastcall Agent::set_movement_dirf_restricted(Agent *this, const float *a2, float *a3)
{
  float i; // s22
  int v6; // r0
  float v7; // s0
  float *v8; // r1
  float v9; // s0
  int v10; // r2
  int v11; // r1
  unsigned int v12; // r0
  int v13; // r2
  int v14; // kr00_4
  int v15; // kr08_4
  float v16; // s2
  int v17; // r3
  float *v18; // r1
  float *v19; // r0
  float v20; // s24
  float v21; // s0
  float v22; // s2
  float v23; // s2
  float v24; // s4
  float v25; // s2
  float v26; // s0
  float v27; // s0
  float v28; // s4
  float v29; // s24
  float v30; // s0
  float v31; // r7
  float v32; // s4
  float v33; // s2
  float v34; // s0
  char *result; // r0

  for ( i = *a2 - *((float *)this + 8); i < -3.1416; i = i + 6.2832 )
    ;
  for ( ; i > 3.1416; i = i + -6.2832 )
    ;
  v6 = *((_DWORD *)this + 73);
  v7 = *((float *)this + 161) + (float)(*a3 * -4.0);
  if ( v7 < 0.0 )
    v7 = 0.0;
  *((float *)this + 161) = v7;
  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v8 = &flt_802B0;
    if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
      v8 = &flt_802B4;
    v9 = *v8;
  }
  else
  {
    v9 = 40.0;
  }
  v10 = *((_DWORD *)this + 220);
  v11 = v6 & 1;
  if ( v10 < 0 )
  {
    v13 = -1;
    v12 = -2;
  }
  else
  {
    v12 = -1;
    if ( (unsigned int)v10 >> 1 > 0xEE )
    {
      v15 = v10 - 478;
      v13 = -1;
      switch ( v15 )
      {
        case 0:
        case 6:
LABEL_22:
          v12 = 2;
          v13 = 0;
          break;
        case 1:
        case 7:
LABEL_23:
          v12 = 2;
          goto LABEL_26;
        case 2:
        case 3:
        case 4:
        case 5:
        case 8:
        case 9:
        case 10:
          break;
        case 11:
LABEL_24:
          v13 = 0;
          break;
        case 12:
LABEL_26:
          v13 = 1;
          break;
        default:
          v13 = -1;
          break;
      }
    }
    else
    {
      v14 = v10 - 200;
      v13 = -1;
      switch ( v14 )
      {
        case 0:
        case 20:
        case 55:
        case 70:
        case 80:
        case 105:
          v13 = 0;
          v12 = 0;
          break;
        case 1:
        case 21:
        case 56:
        case 71:
        case 81:
        case 106:
          v12 = 0;
          goto LABEL_26;
        case 2:
        case 3:
        case 4:
        case 7:
        case 8:
        case 9:
        case 12:
        case 13:
        case 14:
        case 17:
        case 18:
        case 19:
        case 22:
        case 23:
        case 24:
        case 27:
        case 28:
        case 29:
        case 32:
        case 33:
        case 34:
        case 37:
        case 38:
        case 39:
        case 42:
        case 43:
        case 44:
        case 47:
        case 48:
        case 49:
        case 52:
        case 53:
        case 54:
        case 57:
        case 58:
        case 59:
        case 62:
        case 63:
        case 64:
        case 67:
        case 68:
        case 69:
        case 72:
        case 73:
        case 74:
        case 77:
        case 78:
        case 79:
        case 82:
        case 83:
        case 84:
        case 87:
        case 88:
        case 89:
        case 92:
        case 93:
        case 94:
        case 97:
        case 98:
        case 99:
        case 102:
        case 103:
        case 104:
          break;
        case 5:
        case 25:
        case 60:
        case 75:
        case 85:
        case 100:
          v12 = 1;
          v13 = 0;
          break;
        case 6:
        case 26:
        case 61:
        case 76:
        case 86:
        case 101:
          v13 = 1;
          v12 = 1;
          break;
        case 10:
        case 35:
        case 65:
        case 90:
          goto LABEL_22;
        case 11:
        case 36:
        case 66:
        case 91:
          goto LABEL_23;
        case 15:
        case 30:
        case 40:
        case 45:
        case 50:
        case 95:
          goto LABEL_24;
        case 16:
        case 31:
        case 41:
        case 46:
        case 51:
        case 96:
          goto LABEL_26;
        default:
          v13 = -1;
          break;
      }
    }
  }
  v16 = 7.0;
  v17 = *((_DWORD *)this + 208);
  if ( v17 == 24 )
    v9 = 7.0;
  if ( !v11 )
  {
    v18 = &flt_80490;
    if ( v17 == 24 )
      v18 = &flt_80494;
    v9 = *v18;
  }
  if ( v13 == 1 )
  {
    if ( v12 > 1 )
    {
LABEL_40:
      v19 = &flt_804A0;
      if ( dword_4513FC )
        v19 = &flt_804A4;
      v16 = *v19;
    }
  }
  else
  {
    if ( v13 )
    {
      v16 = v9;
      goto LABEL_45;
    }
    if ( v12 > 1 )
      goto LABEL_40;
    v16 = 14.0;
  }
  if ( v9 < v16 )
    v16 = v9;
LABEL_45:
  if ( *((_DWORD *)this + 152) == 1 )
  {
    v20 = 15.0;
    if ( v16 < 15.0 )
      v20 = v16;
  }
  else
  {
    v20 = v16;
  }
  if ( *((_DWORD *)this + 10) )
  {
    v21 = v20;
  }
  else if ( (float)((float)(*((float *)this + 171) * *((float *)this + 171))
                  + (float)(*((float *)this + 172) * *((float *)this + 172))) <= 0.01 )
  {
    v21 = v20;
  }
  else
  {
    v21 = 60.0
        / (float)(sqrtf(
                    (float)(*((float *)this + 171) * *((float *)this + 171))
                  + (float)(*((float *)this + 172) * *((float *)this + 172)))
                + 0.1);
    if ( v20 < v21 )
      v21 = v20;
  }
  v22 = *((float *)this + 203);
  if ( v21 >= v22 )
    v21 = (float)(v21 * (float)(*a3 * 5.0)) + (float)(v22 * (float)(1.0 - (float)(*a3 * 5.0)));
  *((float *)this + 203) = v21;
  if ( v21 < 30.0 )
  {
    v23 = *((float *)this + 161) + (float)(*a3 * 13.0);
    *((float *)this + 161) = v23;
    if ( v23 > 0.5 )
      *((_DWORD *)this + 161) = 1056964608;
  }
  v24 = *a3;
  v25 = -(float)(v21 * *a3);
  if ( i >= v25 )
  {
    v26 = v21 * v24;
    v25 = i;
    if ( i > v26 )
      v25 = v26;
  }
  v27 = v24 * 10.0;
  v28 = *((float *)this + 8);
  if ( v27 > 1.0 )
    v27 = 1.0;
  v29 = v25 * (float)((float)(1.0 - *((float *)this + 161)) + (float)(*((float *)this + 161) * v27));
  v30 = v28 + v29;
  *((float *)this + 8) = v28 + v29;
  if ( (float)(v28 + v29) < -3.1416 )
  {
    do
      v30 = v30 + 6.2832;
    while ( v30 < -3.1416 );
    *((float *)this + 8) = v30;
  }
  if ( v30 > 3.1416 )
  {
    do
      v30 = v30 + -6.2832;
    while ( v30 > 3.1416 );
    *((float *)this + 8) = v30;
  }
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 1065353216;
  *((_DWORD *)this + 6) = 0;
  v31 = sinf(v30);
  v32 = cosf(v30);
  v33 = *((float *)this + 5);
  v34 = *((float *)this + 4);
  result = (char *)this + 23584;
  *((float *)this + 4) = (float)(v32 * v34) - (float)(v31 * v33);
  *((float *)this + 5) = (float)(v31 * v34) + (float)(v32 * v33);
  *((float *)this + 5896) = v29 + (float)(*((float *)this + 5896) * (float)((float)(*a3 * -4.0) + 1.0));
  return result;
}

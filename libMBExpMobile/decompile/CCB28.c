/*
 * func-name: _ZN17Fading_out_entity4tickEv
 * func-address: 0xccb28
 * export-type: decompile
 * callers: 0xe4d28
 * callees: 0x50dac, 0x51de4, 0x203004, 0x352b90, 0x352e0c, 0x3890b0
 */

float *__fastcall Fading_out_entity::tick(Fading_out_entity *this)
{
  float v2; // r0
  float v3; // s2
  int v4; // r0
  int v5; // r1
  void (__fastcall *v6)(int, int *); // r2
  _DWORD *v7; // r8
  int v8; // r3
  _DWORD *v9; // r7
  int v10; // r10
  int v11; // r0
  char *v12; // r1
  int *v13; // r10
  char *v14; // t1
  _BYTE *v15; // r4
  char *v16; // r5
  signed int v17; // r6
  __int64 v18; // r0
  unsigned int v19; // r9
  char *v20; // r11
  float *result; // r0
  int v22; // r1
  float v23; // s16
  int *v24; // r1
  int v25; // r2
  int v26; // r1
  int v27; // r0
  _DWORD *v28; // [sp+8h] [bp-40h]
  unsigned int v29; // [sp+Ch] [bp-3Ch]
  int v30; // [sp+14h] [bp-34h] BYREF

  v2 = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 6)] - *((_QWORD *)this + 4));
  v3 = *((float *)this + 10);
  if ( (float)(v2 / 100000.0) > v3 || v3 == 0.0 )
  {
    if ( *((_BYTE *)this + 44) )
    {
      rglScene::do_remove(*(rglScene **)cur_mission, *(_DWORD *)(*((_DWORD *)this + 4) + 8));
    }
    else
    {
      v4 = *((_DWORD *)this + 4);
      v5 = -16777216;
      if ( *((_BYTE *)this + 45) )
        v5 = 0;
      v6 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v4 + 112);
      v30 = v5;
      v6(v4, &v30);
    }
    *((_DWORD *)this + 4) = 0;
    v29 = *((_DWORD *)this + 2);
    v7 = (_DWORD *)cur_mission;
    v8 = cur_mission;
    v9 = (_DWORD *)(cur_mission + 49936);
    v10 = cur_mission;
    v11 = 0;
    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(cur_mission + 49936) + ((v29 >> 2) & 0x3FFFFFFC)) + 48 * (v29 & 0xF) + 4) = 0;
    v28 = (_DWORD *)(v8 + 49932);
    v14 = *(char **)(v10 + 49928);
    v13 = (int *)(v10 + 49928);
    v12 = v14;
    if ( v14 == *(char **)(v8 + 49932) )
    {
      v15 = (_BYTE *)v7[12481];
      v16 = 0;
      v17 = v12 - v15;
      v18 = 0x100000001LL;
      if ( v17 >> 2 )
        HIDWORD(v18) = v17 >> 2;
      v19 = HIDWORD(v18) + (v17 >> 2);
      if ( !(v19 >> 30) )
        LODWORD(v18) = v19 >> 30;
      HIDWORD(v18) = v19 < v17 >> 2;
      if ( v18 )
        v19 = 0x3FFFFFFF;
      if ( v19 )
      {
        if ( v19 >= 0x40000000 )
          sub_3890B0();
        v16 = (char *)operator new(4 * v19);
      }
      v20 = &v16[4 * (v17 >> 2)];
      if ( v20 )
        *(_DWORD *)v20 = v29;
      if ( v17 >> 2 )
        memmove(v16, v15, v17);
      if ( v15 )
        operator delete(v15);
      v7[12481] = v16;
      *v13 = (int)(v20 + 4);
      *v28 = &v16[4 * v19];
    }
    else
    {
      if ( v12 )
      {
        *(_DWORD *)v12 = v29;
        v11 = *v13;
      }
      *v13 = v11 + 4;
    }
    result = (float *)(v7 + 12479);
    if ( v7[12479] - 1 == v29 )
    {
      *result = 0.0;
      v22 = v7[12480];
      while ( v22 >= 1 )
      {
        --v22;
        if ( *(_DWORD *)(*(_DWORD *)(*v9 + (((unsigned int)v22 >> 2) & 0x3FFFFFFC)) + 48 * (v22 & 0xF) + 4) )
        {
          *(_DWORD *)result = v22 + 1;
          return result;
        }
      }
    }
  }
  else
  {
    v23 = 1.0 - (float)((float)(v2 / 100000.0) / v3);
    if ( v23 >= 0.0 )
    {
      if ( v23 > 1.0 )
        v23 = 1.0;
    }
    else
    {
      v23 = 0.0;
    }
    if ( !*((_BYTE *)this + 45) )
      v23 = 1.0 - v23;
    (*(void (**)(void))(**((_DWORD **)this + 4) + 112))();
    result = (float *)*((_DWORD *)this + 4);
    v24 = (int *)*((_DWORD *)result + 61);
    if ( *((int **)result + 62) != v24 )
    {
      v25 = *v24;
      v26 = *(_DWORD *)(*v24 + 52);
      if ( *(_DWORD *)(v25 + 56) != v26 )
      {
        *(_DWORD *)(*(_DWORD *)(*(_DWORD *)v26 + 308) + 164) &= 0xFFFFF8FF;
        v27 = *(_DWORD *)(**(_DWORD **)(**(_DWORD **)(*((_DWORD *)this + 4) + 244) + 52) + 308);
        *(_DWORD *)(v27 + 164) |= 0x700u;
        *(_BYTE *)(**(_DWORD **)(**(_DWORD **)(*((_DWORD *)this + 4) + 244) + 52) + 781) = 0;
        result = (float *)*((_DWORD *)this + 4);
      }
    }
    result[167] = v23;
  }
  return result;
}

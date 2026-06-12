/*
 * func-name: _ZN22Presentation_container4tickERKf
 * func-address: 0x275504
 * export-type: decompile
 * callers: 0x274fd4, 0x279938, 0x27a344, 0x27f61c, 0x27fa8c, 0x27ff78, 0x291fa8, 0x2c3f78, 0x30887c, 0x31a72c
 * callees: 0x512b0, 0x51de4, 0x1aab3c, 0x20e0d8
 */

int __fastcall Presentation_container::tick(Presentation_container *this, const float *a2)
{
  int result; // r0
  float v4; // s16
  int v5; // r1
  unsigned int v6; // r7
  float v7; // s18
  int v8; // r9
  int v9; // r0
  float *v10; // r0
  float v11; // s2
  float v12; // s4
  float v13; // s6
  float v14; // s0
  float v15; // s0
  float v16; // s2
  float v17; // s2
  float v18; // s6
  float v19; // s4
  float v20; // s10
  float v21; // s2
  float v22; // s4
  float v23; // s6
  float v24; // s2
  float v25; // s0
  int v26; // r0
  float v27; // s2
  float v28; // s0
  float v29; // s12
  float v30; // s4
  int v31; // r0
  unsigned int i; // r5
  int v33; // r1
  bool v34; // zf
  int v35; // r0
  __int64 v36; // r0
  _BYTE *v37; // r0
  int v38; // r1
  int v39; // r0
  int j; // r2
  int v41; // r3
  float v42; // s0

  result = *((_DWORD *)this + 3);
  if ( result >= 0 )
  {
    LODWORD(qword_7B2060) = (int)(float)((float)((float)(rgl_cur_msec[*((_DWORD *)this + 6)] - *((_QWORD *)this + 4))
                                               / 100000.0)
                                       * 1000.0);
    qword_7B2060 = (int)qword_7B2060;
    Simple_trigger_list::tick(
      (Simple_trigger_list *)(LODWORD(presentation_manager) + 164 * *((_DWORD *)this + 3) + 148),
      -61);
    v4 = (float)(fmodf((float)rgl_cur_msec[0] / 100000.0, 1.0) * 40.0) + 100.0;
    if ( dword_3EA920 )
    {
      v5 = *(_DWORD *)this;
      if ( *((_DWORD *)this + 1) != *(_DWORD *)this )
      {
        v6 = 0;
        v7 = 1.0e10;
        v8 = -1;
        do
        {
          v9 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(v5 + 4 * v6) + 236))(*(_DWORD *)(v5 + 4 * v6));
          v5 = *(_DWORD *)this;
          if ( v9 == 8 )
          {
            v10 = *(float **)(v5 + 4 * v6);
            v11 = v10[103];
            v12 = v10[107];
            v13 = v11 + v10[109];
            if ( v13 > *(float *)&dword_3E6198 || (v14 = 0.0, *(float *)&dword_3E6198 >= (float)(v11 + v12)) )
            {
              v15 = v11 + v12;
              v16 = fabsf(*(float *)&dword_3E6198 - v13);
              v14 = fabsf(*(float *)&dword_3E6198 - v15);
              if ( v16 < v14 )
                v14 = v16;
            }
            v17 = v10[104];
            v18 = v17 + v10[110];
            v19 = v10[108];
            if ( v18 > *(float *)&dword_3E619C || (v20 = 0.0, *(float *)&dword_3E619C >= (float)(v17 + v19)) )
            {
              v21 = v17 + v19;
              v22 = *(float *)&dword_3E619C - v18;
              v23 = *(float *)&dword_3E619C - v21;
              v24 = fabsf(v22);
              v20 = fabsf(v23);
              if ( v24 < v20 )
                v20 = v24;
            }
            v25 = (float)(v14 * v14) + (float)(v20 * v20);
            if ( v25 < v7 )
            {
              v7 = v25;
              v8 = v6;
            }
          }
          ++v6;
        }
        while ( v6 < (*((_DWORD *)this + 1) - v5) >> 2 );
        if ( v8 >= 0 )
        {
          v26 = *(_DWORD *)(*(_DWORD *)(v5 + 4 * v8) + 1852);
          if ( v26 )
          {
            v27 = *(float *)(v26 + 704);
            v28 = *(float *)(v26 + 708);
            v29 = *(float *)(v26 + 4 * *(_DWORD *)(v26 + 1584) + 428);
            v30 = v27
                + (float)((float)(v28 - v27)
                        * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v26 + 1588))
                                                / v29)
                                        + (float)((float)((float)(*(float *)(v26 + 700) - v27) / (float)(v28 - v27))
                                                * (float)(v29 - *(float *)(v26 + 1588))))
                                / (float)(v29 - *(float *)(v26 + 1588))));
            *(float *)(v26 + 700) = v30;
            if ( v30 >= v27 )
            {
              if ( v30 > v28 )
                *(float *)(v26 + 700) = v28;
            }
            else
            {
              *(float *)(v26 + 700) = v27;
            }
          }
          v31 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * v8) + 1852);
          (*(void (__fastcall **)(int, int))(*(_DWORD *)v31 + 96))(v31, 0x10000);
        }
      }
    }
    result = *(_DWORD *)this;
    if ( *((_DWORD *)this + 1) != *(_DWORD *)this )
    {
      for ( i = 0; i < (*((_DWORD *)this + 1) - *(_DWORD *)this) >> 2; ++i )
      {
        v37 = *(_BYTE **)(result + 4 * i);
        v38 = 0;
        if ( v37[400] )
        {
          do
          {
            v39 = *(_DWORD *)&v37[4 * v38 + 448];
            if ( v39 )
            {
              for ( j = v39; !*(_BYTE *)(j + 401); j = *(_DWORD *)(j + 160) )
                ;
              v41 = *(_DWORD *)(j + 440);
              if ( v41 >= 1 )
              {
                v42 = (float)*(int *)(*(_DWORD *)(j + 436) + 4 * v41 - 4);
                if ( v4 > v42 )
                  *(float *)(v39 + 428) = v42;
                else
                  *(float *)(v39 + 428) = v4;
              }
            }
            ++v38;
            v37 = *(_BYTE **)(*(_DWORD *)this + 4 * i);
          }
          while ( v38 != 10 );
        }
        if ( (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v37 + 92))(v37, 2) == 1 )
        {
          qword_7B2060 = i;
          qword_7B2068 = 0;
          Simple_trigger_list::tick(
            (Simple_trigger_list *)(LODWORD(presentation_manager) + 164 * *((_DWORD *)this + 3) + 148),
            -63);
        }
        if ( (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 92))(
               *(_DWORD *)(*(_DWORD *)this + 4 * i),
               4) == 1 )
        {
          qword_7B2060 = i;
          qword_7B2068 = 1;
          Simple_trigger_list::tick(
            (Simple_trigger_list *)(LODWORD(presentation_manager) + 164 * *((_DWORD *)this + 3) + 148),
            -63);
        }
        if ( (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 92))(
               *(_DWORD *)(*(_DWORD *)this + 4 * i),
               0x10000) != 1 )
          goto LABEL_58;
        qword_7B2060 = i;
        if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * i)) == 2
          || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * i)) == 3 )
        {
          LODWORD(qword_7B2068) = (int)(*(float (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 80))(*(_DWORD *)(*(_DWORD *)this + 4 * i));
          qword_7B2068 = (int)qword_7B2068;
        }
        else
        {
          if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * i)) == 5
            || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * i)) == 11
            || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * i)) == 14 )
          {
            v36 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 72))(*(_DWORD *)(*(_DWORD *)this + 4 * i));
            goto LABEL_56;
          }
          if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * i)) == 6
            || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * i)) == 7 )
          {
            rglString::operator=(dword_7B4520, (int *)(*(_DWORD *)(*(_DWORD *)this + 4 * i) + 504));
          }
          else
          {
            v33 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * i));
            v34 = v33 == 9;
            v35 = *(_DWORD *)(*(_DWORD *)this + 4 * i);
            if ( v33 == 9 )
              v34 = *(_DWORD *)(v35 + 724) == 1;
            if ( v34 )
            {
              LODWORD(qword_7B2068) = *(unsigned __int8 *)(v35 + 720);
              qword_7B2068 = (unsigned int)qword_7B2068;
            }
            else if ( (*(int (__fastcall **)(int))(*(_DWORD *)v35 + 236))(v35) == 12 )
            {
              v36 = *(int *)(*(_DWORD *)(*(_DWORD *)this + 4 * i) + 688);
LABEL_56:
              qword_7B2068 = v36;
            }
          }
        }
        Simple_trigger_list::tick(
          (Simple_trigger_list *)(LODWORD(presentation_manager) + 164 * *((_DWORD *)this + 3) + 148),
          -62);
LABEL_58:
        if ( (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 92))(
               *(_DWORD *)(*(_DWORD *)this + 4 * i),
               16) == 1 )
        {
          qword_7B2060 = i;
          qword_7B2068 = 0;
          Simple_trigger_list::tick(
            (Simple_trigger_list *)(LODWORD(presentation_manager) + 164 * *((_DWORD *)this + 3) + 148),
            -64);
        }
        if ( (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 92))(
               *(_DWORD *)(*(_DWORD *)this + 4 * i),
               64) == 1 )
        {
          qword_7B2060 = i;
          qword_7B2068 = 1;
          Simple_trigger_list::tick(
            (Simple_trigger_list *)(LODWORD(presentation_manager) + 164 * *((_DWORD *)this + 3) + 148),
            -64);
        }
        if ( (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(*(_DWORD *)this + 4 * i) + 92))(
               *(_DWORD *)(*(_DWORD *)this + 4 * i),
               256) == 1 )
        {
          qword_7B2060 = i;
          qword_7B2068 = 2;
          Simple_trigger_list::tick(
            (Simple_trigger_list *)(LODWORD(presentation_manager) + 164 * *((_DWORD *)this + 3) + 148),
            -64);
        }
        result = *(_DWORD *)this;
      }
    }
  }
  return result;
}

/*
 * func-name: _ZN14Network_common17packet_add_eventsERKiR14Network_bufferS1_P19Packet_contents_recRKdRs
 * func-address: 0x1417e0
 * export-type: decompile
 * callers: 0xb3b28, 0x2285c8
 * callees: 0x51b44, 0xb4f7c, 0x1411b4, 0x1413e8, 0x141e28
 */

int __fastcall Network_common::packet_add_events(
        _DWORD *a1,
        Network_buffer *this,
        int *a3,
        int a4,
        double *a5,
        __int16 *a6)
{
  signed int v7; // r1
  int v9; // r0
  int v10; // r2
  unsigned int v11; // r3
  int v12; // r6
  int v13; // r9
  char *v14; // r1
  int v15; // r2
  int v16; // r1
  __int16 v17; // r11
  unsigned int v18; // r10
  int v19; // r5
  int v20; // r3
  int v21; // r9
  unsigned int v22; // r0
  int v23; // r7
  bool v24; // zf
  double v25; // d16
  int *v26; // r4
  int v27; // r2
  unsigned int v28; // r7
  unsigned int *v29; // r1
  unsigned int v30; // r0
  int event_size_in_bits; // r0
  int v32; // r0
  int v33; // r0
  int *v34; // r0
  int v35; // r0
  Elf32_Sym *v36; // r3
  _DWORD *v37; // r6
  char *v38; // r1
  int v39; // r0
  __int16 v40; // r4
  char *v41; // r1
  int v42; // r9
  unsigned int v43; // r7
  _DWORD *v44; // r1
  Elf32_Sym *v45; // r11
  int v46; // r0
  Elf32_Sym *v47; // r5
  int v48; // r0
  Elf32_Sym *v49; // r5
  char *v50; // r1
  int v52; // [sp+8h] [bp-78h]
  int v53; // [sp+8h] [bp-78h]
  unsigned int *v54; // [sp+14h] [bp-6Ch]
  _DWORD *v55; // [sp+18h] [bp-68h]
  int v56; // [sp+1Ch] [bp-64h]
  unsigned int *v57; // [sp+1Ch] [bp-64h]
  int v59; // [sp+24h] [bp-5Ch] BYREF
  int v60; // [sp+28h] [bp-58h] BYREF
  int v61; // [sp+2Ch] [bp-54h] BYREF
  int v62; // [sp+30h] [bp-50h] BYREF
  __int16 v63; // [sp+36h] [bp-4Ah] BYREF
  unsigned int v64; // [sp+38h] [bp-48h] BYREF
  __int16 v65[33]; // [sp+3Eh] [bp-42h] BYREF

  v7 = 0;
  v65[0] = 0;
  v9 = *((_DWORD *)this + 379);
  v10 = *a3;
  if ( *(_DWORD *)this != v10 )
  {
    v11 = *(_DWORD *)this - v10;
    v7 = 0;
    do
    {
      ++v7;
      v11 >>= 1;
    }
    while ( v11 );
  }
  if ( v7 < 1 )
    v7 = 1;
  v12 = 2260;
  v64 = v7;
  v13 = *a1;
  v14 = (char *)multiplayer_data + *a1 * (_DWORD)&stru_101D8;
  v15 = *((_DWORD *)v14 + 15592);
  v16 = *((_DWORD *)v14 + 15593);
  if ( v16 == v15 )
  {
    *a6 = 0;
    v35 = 1;
    goto LABEL_43;
  }
  v56 = 10400 - v9;
  v17 = 0;
  v18 = 0;
  v55 = a1;
  v19 = 1;
  v52 = v13;
  v54 = (unsigned int *)((char *)&multiplayer_data[15558] + v13 * (_DWORD)&stru_101D8);
  v20 = v13;
  v21 = 0;
  do
  {
    v22 = v15 + 552 * v18;
    v23 = *(_DWORD *)(v22 + 528);
    v24 = v23 == 0;
    if ( v23 )
    {
      v12 = *(_DWORD *)(v22 + 540);
      v24 = v12 == 0;
    }
    if ( v24 )
      goto LABEL_24;
    v25 = *(double *)(v22 + 544);
    switch ( v12 )
    {
      case 1:
        v25 = v25 + 0.6;
        break;
      case 2:
        v25 = v25 + 0.3;
        break;
      case 3:
        v25 = v25 + 0.15;
        break;
    }
    v12 = (int)a5;
    if ( v25 >= *a5 )
    {
LABEL_24:
      v29 = (unsigned int *)(v15 + 552 * v18);
      v30 = v29[134];
      if ( v30 == 1 )
      {
        if ( !v23 || (float)v29[133] <= (float)*v54 )
        {
          event_size_in_bits = Network_buffer::get_event_size_in_bits(this, (const MPL_event *)v29);
          if ( v17 > 249 )
          {
            v19 = 0;
            goto LABEL_37;
          }
          v32 = event_size_in_bits + v21;
          if ( v32 < v56 )
            goto LABEL_33;
          v19 = 0;
        }
      }
      else if ( !v30 )
      {
        v33 = Network_buffer::get_event_size_in_bits(this, (const MPL_event *)v29);
        if ( v17 > 249 )
        {
          v19 = 0;
          goto LABEL_37;
        }
        v32 = v33 + v21;
        if ( v32 >= v56 )
        {
          v19 = 0;
          goto LABEL_37;
        }
LABEL_33:
        ++v17;
        v21 = v32;
        v65[0] = v17;
      }
    }
    else
    {
      v26 = (int *)((char *)&multiplayer_data[15593] + v20 * (_DWORD)&stru_101D8);
      if ( v22 + 552 != v16 )
      {
        v27 = v16 - (v22 + 552);
        if ( v27 >= 1 )
        {
          v12 = -1556147571 * (v27 >> 3);
          do
          {
            v28 = v22 + 552;
            qmemcpy((void *)v22, (const void *)(v22 + 552), 0x228u);
            --v12;
            v22 = v28;
          }
          while ( v12 > 0 );
          v16 = *v26;
        }
      }
      *v26 = v16 - 552;
      --v18;
    }
LABEL_37:
    ++v18;
    v20 = *v55;
    v34 = &multiplayer_data[16502 * *v55];
    v15 = v34[15592];
    v16 = v34[15593];
  }
  while ( v18 < -1556147571 * ((v16 - v15) >> 3) && ((v19 ^ 1) & 1) == 0 );
  v24 = (v19 & 1) == 0;
  a1 = v55;
  v13 = v52;
  *a6 = v17;
  v35 = 1;
  if ( v24 )
  {
    v63 = -1;
    v62 = -1;
    Network_buffer::append_int16(this, &v63, &dword_3D9714, &v62);
    v35 = 0;
  }
LABEL_43:
  v53 = v35;
  v61 = -1;
  Network_buffer::append_int16(this, v65, &dword_3D9714, &v61);
  v60 = 4;
  v59 = 1;
  Network_buffer::append_uint(this, &v64, &v60, &v59);
  v36 = &stru_101D8;
  v37 = a1;
  v38 = (char *)multiplayer_data + *a1 * (_DWORD)&stru_101D8;
  v39 = *((_DWORD *)v38 + 15592);
  if ( *((_DWORD *)v38 + 15593) != v39 )
  {
    v40 = v65[0];
    v41 = (char *)multiplayer_data + v13 * (_DWORD)&stru_101D8;
    v42 = 0;
    v57 = (unsigned int *)(v41 + 62232);
    v43 = 0;
    while ( 1 )
    {
      if ( v40 < 1 )
        return v53;
      v44 = (_DWORD *)(v39 + v42);
      if ( !*(_DWORD *)(v39 + v42 + 528) )
        break;
      v46 = v44[134];
      if ( v46 == 1 )
      {
        if ( (float)(unsigned int)v44[133] <= (float)*v57 )
        {
          v44[132] = *(_DWORD *)this;
          v47 = v36;
          Network_buffer::append_event(
            this,
            *(int *)((char *)&dword_7BAE08[15518] + *v37 * (_DWORD)v36) + v42,
            this,
            (int *)&v64,
            a4);
          v36 = v47;
          v48 = *(int *)((char *)&dword_7BAE08[15518] + *v37 * (_DWORD)v47);
          goto LABEL_53;
        }
      }
      else if ( !v46 )
      {
        v49 = v36;
        Network_buffer::append_event(this, (int)v44, this, (int *)&v64, a4);
        v36 = v49;
        v48 = *(int *)((char *)&multiplayer_data[15592] + *v37 * (_DWORD)v49);
LABEL_53:
        *(_DWORD *)(v48 + v42 + 532) = *(_DWORD *)this;
LABEL_54:
        v65[0] = --v40;
      }
      v42 += 552;
      ++v43;
      v50 = (char *)multiplayer_data + *v37 * (_DWORD)v36;
      v39 = *((_DWORD *)v50 + 15592);
      if ( v43 >= -1556147571 * ((*((_DWORD *)v50 + 15593) - v39) >> 3) )
        return v53;
    }
    v44[132] = *(_DWORD *)this;
    v45 = v36;
    *(_DWORD *)(*(int *)((char *)&dword_7BAE08[15518] + *v37 * (_DWORD)v36) + v42 + 532) = *(_DWORD *)this;
    *(double *)(*(int *)((char *)&dword_7BAE08[15518] + *v37 * (_DWORD)v36) + v42 + 544) = *a5;
    Network_buffer::append_event(
      this,
      *(int *)((char *)&dword_7BAE08[15518] + *v37 * (_DWORD)v36) + v42,
      this,
      (int *)&v64,
      a4);
    v36 = v45;
    goto LABEL_54;
  }
  return v53;
}

/*
 * func-name: mbnet_protocol_send_keep_alives_and_ping
 * func-address: 0xced58
 * export-type: decompile
 * callers: 0x1425d8, 0x143870
 * callees: 0x512bc, 0xb5184, 0xcc8d0, 0xceb48, 0xd047c, 0x1413f4, 0x352e0c
 */

int __fastcall mbnet_protocol_send_keep_alives_and_ping(_DWORD *a1)
{
  int i; // r6
  char *v2; // r8
  _DWORD *v3; // r8
  int v4; // t1
  int v5; // r5
  char *v6; // r0
  _BYTE *v7; // r0
  int v8; // t1
  double v9; // d16
  int v10; // r1
  int v11; // r8
  double v12; // d10
  double *v13; // r8
  char *v14; // r6
  int v15; // r1
  int v18; // [sp+18h] [bp-C68h] BYREF
  int v19; // [sp+1Ch] [bp-C64h]
  int v20[377]; // [sp+20h] [bp-C60h] BYREF
  void *v21; // [sp+604h] [bp-67Ch]
  int v22; // [sp+608h] [bp-678h]
  int v23; // [sp+60Ch] [bp-674h]
  _DWORD v24[2]; // [sp+620h] [bp-660h] BYREF
  int v25; // [sp+628h] [bp-658h] BYREF
  void *v26; // [sp+C04h] [bp-7Ch]
  int *v27; // [sp+C08h] [bp-78h]
  int v28; // [sp+C0Ch] [bp-74h]
  int v29; // [sp+C10h] [bp-70h]
  int v30; // [sp+C18h] [bp-68h]
  int v31; // [sp+C1Ch] [bp-64h]
  int v32; // [sp+C24h] [bp-5Ch] BYREF
  double v33; // [sp+C28h] [bp-58h] BYREF
  int v34; // [sp+C34h] [bp-4Ch] BYREF
  unsigned __int16 v35; // [sp+C3Ah] [bp-46h] BYREF

  v33 = COERCE_DOUBLE(DXUtil_Timer(5));
  v32 = 0;
  for ( i = 0; ; i = 1 )
  {
    while ( 1 )
    {
      v2 = (char *)multiplayer_data + i * (_DWORD)&stru_101D8;
      v4 = *((_DWORD *)v2 + 74);
      v3 = v2 + 296;
      if ( v4 )
        break;
      v5 = i;
LABEL_24:
      i = v5 + 1;
      v11 = 0;
      v32 = v5 + 1;
      if ( v5 + 1 >= 250 )
        return v11;
    }
    if ( i || off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
    {
      v6 = (char *)multiplayer_data + i * (_DWORD)&stru_101D8;
      v8 = (unsigned __int8)v6[62552];
      v7 = v6 + 62552;
      if ( v8 )
      {
        *v7 = 0;
        v9 = COERCE_DOUBLE(DXUtil_Timer(5)) - *(double *)((char *)&multiplayer_data[15640] + i * (_DWORD)&stru_101D8);
        if ( v9 > 0.0 )
        {
          *(int *)((char *)&multiplayer_data[15636] + i * (_DWORD)&stru_101D8) += (int)(v9 * 1000.0);
          ++*(int *)((char *)&multiplayer_data[15637] + i * (_DWORD)&stru_101D8);
        }
      }
      if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2
        && *(double *)((char *)&multiplayer_data[15640] + i * (_DWORD)&stru_101D8) < v33 + -1.0 )
      {
        send_ping_packet(a1, &v32, &v33);
        v5 = v32;
        goto LABEL_24;
      }
      if ( *(int *)((char *)&multiplayer_data[7778] + i * (_DWORD)&stru_101D8) )
      {
        v5 = i;
        goto LABEL_24;
      }
      if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) && !byte_7BAD0C )
      {
        v10 = i;
        if ( i )
          v10 = 1;
        if ( dword_7BADA0 >= 1 )
        {
          if ( byte_3D9771 )
          {
            v5 = 0;
            if ( v10 != 1 )
              goto LABEL_28;
          }
        }
      }
      if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
      {
        v5 = i;
        goto LABEL_24;
      }
      if ( i )
        break;
    }
    v32 = 1;
  }
  v5 = i;
  if ( *v3 != 2 )
  {
    v5 = i;
    goto LABEL_24;
  }
LABEL_28:
  v12 = v33;
  v13 = (double *)((char *)&multiplayer_data[15620] + v5 * (_DWORD)&stru_101D8);
  if ( *v13 >= v33 + -0.5 )
    goto LABEL_24;
  v24[0] = 0;
  v24[1] = 12000;
  v26 = 0;
  v27 = &v25;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v35 = 0;
  v34 = 0;
  v20[0] = 16;
  Network_buffer::append_uint16((Network_buffer *)v24, &v35, v20, &v34);
  v14 = (char *)multiplayer_data + i * (_DWORD)&stru_101D8;
  Network_buffer::Network_buffer(
    (Network_buffer *)v20,
    (const Network_buffer *)v24,
    (const unsigned int *)v14 + 95,
    (const unsigned __int16 *)v14 + 188);
  v18 = v22;
  v15 = (v23 >> 3) + 1;
  if ( (v23 & 7) == 0 )
    v15 = v23 >> 3;
  v19 = v15;
  if ( mbnet_socket_send(*a1, v14 + 384, &v18) >= 0 )
  {
    dword_3D9964 += v19;
    *(int *)((char *)&multiplayer_data[15653] + v5 * (_DWORD)&stru_101D8) += v19;
    *v13 = v12;
    if ( v21 )
    {
      operator delete(v21);
      v21 = 0;
    }
    if ( v26 )
    {
      operator delete(v26);
      v26 = 0;
    }
    goto LABEL_24;
  }
  if ( v21 )
  {
    operator delete(v21);
    v21 = 0;
  }
  v11 = -1;
  if ( v26 )
  {
    operator delete(v26);
    v26 = 0;
  }
  return v11;
}

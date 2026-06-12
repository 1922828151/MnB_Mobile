/*
 * func-name: mbnet_protocol_send_outgoing_commands
 * func-address: 0xce6ac
 * export-type: decompile
 * callers: 0xb3b28, 0x2285c8
 * callees: 0x512bc, 0xb5184, 0xcc8d0, 0xd047c, 0x1413f4, 0x352e0c
 */

int __fastcall mbnet_protocol_send_outgoing_commands(_DWORD *a1)
{
  Elf32_Sym *v1; // r9
  int v2; // r7
  int v3; // r6
  double v4; // d8
  char *v5; // r0
  int *v6; // r2
  int v7; // r1
  char v8; // r3
  double *v9; // r8
  const unsigned int *v10; // r11
  int v11; // r1
  int v12; // r5
  int v13; // r8
  int v14; // r5
  const Network_buffer *v15; // r11
  char *v16; // r0
  _DWORD *v17; // r4
  char *v18; // r9
  const unsigned int *v19; // r6
  int v20; // r1
  Network_buffer *v22; // [sp+1Ch] [bp-C74h]
  int v23; // [sp+20h] [bp-C70h]
  double *v24; // [sp+24h] [bp-C6Ch]
  unsigned __int16 *v26; // [sp+2Ch] [bp-C64h]
  _DWORD *v27; // [sp+30h] [bp-C60h]
  int v28; // [sp+38h] [bp-C58h] BYREF
  int v29; // [sp+3Ch] [bp-C54h]
  int v30; // [sp+40h] [bp-C50h] BYREF
  int v31; // [sp+44h] [bp-C4Ch]
  int v32[238]; // [sp+48h] [bp-C48h] BYREF
  void *v33; // [sp+62Ch] [bp-664h]
  int v34; // [sp+630h] [bp-660h]
  int v35; // [sp+634h] [bp-65Ch]
  _DWORD v36[2]; // [sp+648h] [bp-648h] BYREF
  int v37; // [sp+650h] [bp-640h] BYREF
  void *v38; // [sp+C2Ch] [bp-64h]
  int *v39; // [sp+C30h] [bp-60h]
  int v40; // [sp+C34h] [bp-5Ch]
  int v41; // [sp+C38h] [bp-58h]
  int v42; // [sp+C40h] [bp-50h]
  int v43; // [sp+C44h] [bp-4Ch]
  int v44; // [sp+C4Ch] [bp-44h] BYREF
  unsigned __int16 v45; // [sp+C52h] [bp-3Eh] BYREF

  v1 = &stru_101D8;
  v2 = 0;
  v3 = 0;
  v4 = COERCE_DOUBLE(DXUtil_Timer(5));
  v22 = (Network_buffer *)&unk_7BAE68;
  do
  {
    v5 = (char *)multiplayer_data + v3 * (_DWORD)v1;
    v6 = (int *)(v5 + 31112);
    v7 = *((_DWORD *)v5 + 74);
    if ( v7 )
    {
      v26 = (unsigned __int16 *)(v5 + 376);
      v27 = v5 + 31112;
      if ( *v6 )
        goto LABEL_24;
      if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) || byte_7BAD0C || !byte_3D9771 || dword_7BADA0 < 1 || v3 )
      {
        v8 = v3;
        if ( v3 )
          v8 = 1;
        if ( v7 != 2 || ((off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1)) & (unsigned __int8)v8) != 1 )
          goto LABEL_24;
      }
      v9 = (double *)((char *)&multiplayer_data[15620] + v3 * (_DWORD)v1);
      if ( *v9 < v4 + -0.5 )
      {
        v36[0] = 0;
        v36[1] = 12000;
        v38 = 0;
        v39 = &v37;
        v40 = 0;
        v41 = 0;
        v45 = 0;
        v42 = 0;
        v43 = 0;
        v44 = 0;
        v32[0] = 16;
        Network_buffer::append_uint16((Network_buffer *)v36, &v45, v32, &v44);
        v10 = (const unsigned int *)((char *)multiplayer_data + v3 * (_DWORD)v1);
        Network_buffer::Network_buffer((Network_buffer *)v32, (const Network_buffer *)v36, v10 + 95, v26);
        v30 = v34;
        v11 = (v35 >> 3) + 1;
        if ( (v35 & 7) == 0 )
          v11 = v35 >> 3;
        v31 = v11;
        v12 = -1;
        if ( mbnet_socket_send(*a1, v10 + 96, &v30) >= 0 )
        {
          v12 = v2;
          dword_3D9964 += v31;
          *(int *)((char *)&multiplayer_data[15653] + v3 * (_DWORD)v1) += v31;
          *v9 = v4;
        }
        v23 = v3;
        if ( v33 )
        {
          operator delete(v33);
          v33 = 0;
        }
        if ( v38 )
        {
          operator delete(v38);
          v2 = v12;
          v38 = 0;
        }
        else
        {
          v2 = v12;
        }
      }
      else
      {
LABEL_24:
        if ( *v6 < 1 )
        {
          v23 = v3;
        }
        else
        {
          v13 = 0;
          v14 = v2;
          v15 = v22;
          v23 = v3;
          v16 = (char *)multiplayer_data + v3 * (_DWORD)v1;
          v24 = (double *)(v16 + 62480);
          v17 = v16 + 62612;
          v18 = v16 + 384;
          v19 = (const unsigned int *)(v16 + 380);
          do
          {
            Network_buffer::Network_buffer((Network_buffer *)v32, v15, v19, v26);
            v28 = v34;
            v20 = (v35 >> 3) + 1;
            if ( (v35 & 7) == 0 )
              v20 = v35 >> 3;
            v29 = v20;
            v2 = -1;
            if ( mbnet_socket_send(*a1, v18, &v28) >= 0 )
            {
              v2 = v14;
              dword_3D9964 += v29;
              *v17 += v29;
              *v24 = v4;
            }
            if ( v33 )
            {
              operator delete(v33);
              v33 = 0;
            }
            v15 = (const Network_buffer *)((char *)v15 + 1536);
            ++v13;
            v14 = v2;
          }
          while ( v13 < *v27 );
        }
      }
    }
    else
    {
      v27 = v5 + 31112;
      v23 = v3;
    }
    v1 = &stru_101D8;
    *v27 = 0;
    v3 = v23 + 1;
    v22 = (Network_buffer *)((char *)v22 + 66008);
  }
  while ( v23 != 249 );
  return v2;
}

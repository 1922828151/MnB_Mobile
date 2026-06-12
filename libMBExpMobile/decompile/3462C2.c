/*
 * func-name: sub_3462C2
 * func-address: 0x3462c2
 * export-type: decompile
 * callers: 0x345958, 0x3462b4
 * callees: 0x51244, 0x51e20, 0x33a074, 0x33d8dc, 0x343dd8, 0x344314, 0x344c80, 0x3459f4, 0x3459fc, 0x34c8a0, 0x34e550, 0x34ef44
 */

void __fastcall sub_3462C2(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18)
{
  int v18; // r4
  _DWORD *v19; // r5
  int v20; // r8
  int *v21; // r11
  _DWORD *v22; // r3
  int v23; // r0
  int v24; // r8
  int v25; // r7
  int v26; // r5
  int v27; // r6
  int *v28; // r11
  _DWORD *v29; // r0
  _DWORD **v30; // r3
  _DWORD *v31; // r2
  _DWORD *v32; // r3
  int v33; // r2
  int v34; // r9
  const char *v35; // r1
  const char *v36; // r0
  int v37; // r2
  int v38; // r3
  int v39; // r0
  const char *v40; // r3
  int v41; // r3
  int v42; // r3
  int v43; // [sp+28h] [bp+28h]
  int v44; // [sp+30h] [bp+30h]
  int *v45; // [sp+38h] [bp+38h]
  int v46; // [sp+3Ch] [bp+3Ch]

  v44 = sub_344314(v19, v18);
  v22 = (_DWORD *)v19[295];
  if ( (int)v22[1] <= 0 )
    sub_3459F4();
  v43 = 516;
  v23 = v20;
  v24 = (int)v19;
  v25 = 0;
  v45 = v21;
  v46 = v23;
  v26 = 448;
  while ( 1 )
  {
    v27 = *(_DWORD *)(*v22 + 4 * v25);
    if ( v27 )
    {
      v28 = (int *)(*(_DWORD *)(*(_DWORD *)(v27 + 520) + 12) + *(_DWORD *)(*(_DWORD *)(v27 + v43) + 12));
      if ( *(_DWORD *)(v27 + 52) == -1 )
        *(_DWORD *)(v27 + 52) = v25;
      if ( v28
        || *(_BYTE *)(v27 + 48)
        || (*(_DWORD *)(*(_DWORD *)(v27 + v26) + 60) & 0x40000) == 0
        && !Curl_socket_ready(*(_DWORD *)(v27 + 304), -1, 0) )
      {
        if ( v44 )
        {
          v29 = 0;
          v30 = **(_DWORD ****)(v27 + v43);
          if ( v30 )
            v29 = *v30;
          v31 = 0;
          v32 = **(_DWORD ***)(v27 + 520);
          if ( v32 )
            v31 = (_DWORD *)*v32;
          if ( !v29 )
          {
            if ( !v31 )
              goto LABEL_19;
            v29 = v31;
          }
          if ( !sub_344314(v29, v27) )
            goto LABEL_7;
          goto LABEL_19;
        }
        while ( 2 )
        {
          if ( v28 )
            goto LABEL_7;
          if ( *(_DWORD *)(v27 + 304) == -1 || *(_BYTE *)(v27 + 404) )
          {
            Curl_infof(v24, "Connection #%ld isn't open enough, can't reuse\n", *(_DWORD *)(v27 + 52));
            goto LABEL_7;
          }
LABEL_19:
          v33 = *(_DWORD *)(*(_DWORD *)(v18 + v26) + 64);
          if ( ((*(_DWORD *)(*(_DWORD *)(v27 + v26) + 64) ^ v33) & 1) != 0 )
            goto LABEL_7;
          v34 = *(_DWORD *)(*(_DWORD *)(v18 + v26) + 64) & 1;
          if ( (v33 & 1) != 0
            && (*(_DWORD *)(v24 + 508) != *(_DWORD *)(v27 + 992) || *(_DWORD *)(v24 + 512) != *(_DWORD *)(v27 + 996)) )
          {
            goto LABEL_7;
          }
          if ( *(unsigned __int8 *)(v18 + 406) != *(unsigned __int8 *)(v27 + 406) || !v44 && *(_BYTE *)(v27 + 48) )
            goto LABEL_7;
          v35 = *(const char **)(v18 + 1000);
          if ( v35 || *(_WORD *)(v18 + 1004) )
          {
            if ( *(unsigned __int16 *)(v27 + 1004) != *(unsigned __int16 *)(v18 + 1004) )
              goto LABEL_7;
            if ( *(_DWORD *)(v27 + 1008) != *(_DWORD *)(v18 + 1008) )
              goto LABEL_7;
            v36 = *(const char **)(v27 + 1000);
            if ( !v36 || !v35 || strcmp(v36, v35) )
              goto LABEL_7;
          }
          if ( *(_BYTE *)(v18 + 407)
            && !v34
            && (!*(_BYTE *)(v27 + 407)
             || !*(_BYTE *)(v18 + 417)
             || !*(_BYTE *)(v27 + 417)
             || !Curl_raw_equal(*(_DWORD *)(v18 + 144), *(_DWORD *)(v27 + 144))
             || *(_DWORD *)(v18 + 152) != *(_DWORD *)(v27 + 152)) )
          {
            if ( !*(_BYTE *)(v27 + 406)
              || *(_DWORD *)(v18 + 276) != *(_DWORD *)(v27 + 276)
              || *(unsigned __int8 *)(v18 + 417) != *(unsigned __int8 *)(v27 + 417)
              || !Curl_raw_equal(*(_DWORD *)(v18 + 144), *(_DWORD *)(v27 + 144))
              || *(_DWORD *)(v18 + 152) != *(_DWORD *)(v27 + 152) )
            {
              goto LABEL_7;
            }
            v26 = v24;
            v28 = v45;
            v24 = v46;
            goto LABEL_43;
          }
          if ( !Curl_raw_equal(**(_DWORD **)(v18 + v26), **(_DWORD **)(v27 + v26))
            || !Curl_raw_equal(*(_DWORD *)(v18 + 128), *(_DWORD *)(v27 + 128))
            || *(unsigned __int16 *)(v18 + 156) != *(unsigned __int16 *)(v27 + 156)
            || (*(_DWORD *)(*(_DWORD *)(v18 + v26) + 64) & 1) != 0
            && (!Curl_ssl_config_matches(a18, v27 + 344) || *(_DWORD *)(v27 + 332) != 2) )
          {
            goto LABEL_7;
          }
          v41 = *(_DWORD *)(*(_DWORD *)(v18 + v26) + 60);
          if ( (v41 & 4) != 0 )
            goto LABEL_95;
          if ( (v41 & 1) != 0 )
          {
            v42 = *(_DWORD *)(v24 + 34100);
            if ( v42 != 32 && v42 != 8 )
            {
              v26 = v24;
              v28 = v45;
              v24 = v46;
LABEL_43:
              *(_BYTE *)(v27 + 48) = 1;
              if ( *(_DWORD *)(v18 + 136) )
                (**(void (***)(void))(v24 + 2008))();
              Curl_free_ssl_config(a18);
              *(_DWORD *)v27 = *(_DWORD *)v18;
              v37 = *(unsigned __int8 *)(v18 + 408);
              *(_BYTE *)(v27 + 408) = v37;
              if ( v37 )
              {
                if ( *(_DWORD *)(v27 + 260) )
                {
                  (**(void (***)(void))(v24 + 2008))();
                  *(_DWORD *)(v27 + 260) = 0;
                }
                if ( *(_DWORD *)(v27 + 264) )
                {
                  (**(void (***)(void))(v24 + 2008))();
                  *(_DWORD *)(v27 + 264) = 0;
                }
                *(_DWORD *)(v27 + 260) = *(_DWORD *)(v18 + 260);
                *(_DWORD *)(v27 + 264) = *(_DWORD *)(v18 + 264);
                *(_DWORD *)(v18 + 260) = 0;
                *(_DWORD *)(v18 + 264) = 0;
              }
              v38 = *(unsigned __int8 *)(v18 + 409);
              *(_BYTE *)(v27 + 409) = v38;
              if ( v38 )
              {
                if ( *(_DWORD *)(v27 + 268) )
                {
                  (**(void (***)(void))(v24 + 2008))();
                  *(_DWORD *)(v27 + 268) = 0;
                }
                if ( *(_DWORD *)(v27 + 272) )
                {
                  (**(void (***)(void))(v24 + 2008))();
                  *(_DWORD *)(v27 + 272) = 0;
                }
                *(_DWORD *)(v27 + 268) = *(_DWORD *)(v18 + 268);
                *(_DWORD *)(v27 + 272) = *(_DWORD *)(v18 + 272);
                *(_DWORD *)(v18 + 268) = 0;
                *(_DWORD *)(v18 + 272) = 0;
              }
              if ( !*(_BYTE *)(v27 + 406) )
                JUMPOUT(0x3467F4);
              if ( *(_DWORD *)(v27 + 120) )
              {
                (**(void (***)(void))(v24 + 2008))();
                *(_DWORD *)(v27 + 120) = 0;
              }
              memcpy((void *)(v27 + 120), (const void *)(v18 + 120), 0x10u);
              Curl_persistconninfo((_DWORD *)v27);
              *(_BYTE *)(v27 + 405) = 1;
              if ( *(_DWORD *)(v18 + 260) )
              {
                (**(void (***)(void))(v24 + 2008))();
                *(_DWORD *)(v18 + 260) = 0;
              }
              if ( *(_DWORD *)(v18 + 264) )
              {
                (**(void (***)(void))(v24 + 2008))();
                *(_DWORD *)(v18 + 264) = 0;
              }
              if ( *(_DWORD *)(v18 + 268) )
              {
                (**(void (***)(void))(v24 + 2008))();
                *(_DWORD *)(v18 + 268) = 0;
              }
              if ( *(_DWORD *)(v18 + 272) )
              {
                (**(void (***)(void))(v24 + 2008))();
                *(_DWORD *)(v18 + 272) = 0;
              }
              Curl_llist_destroy(*(void **)(v18 + 516));
              Curl_llist_destroy(*(void **)(v18 + 520));
              v43 = 524;
              Curl_llist_destroy(*(void **)(v18 + 524));
              v44 = 528;
              Curl_llist_destroy(*(void **)(v18 + 528));
              *(_DWORD *)(v18 + 516) = 0;
              *(_DWORD *)(v18 + 520) = 0;
              *(_DWORD *)(v18 + 524) = 0;
              *(_DWORD *)(v18 + 528) = 0;
              if ( *(_DWORD *)(v18 + 532) )
              {
                (**(void (***)(void))(v24 + 2008))();
                *(_DWORD *)(v18 + 532) = 0;
              }
              v25 = v24 + 2008;
              (**(void (__fastcall ***)(int))(v24 + 2008))(v18);
              *v28 = v27;
              if ( *(_DWORD *)(v27 + 144) )
                v40 = *(const char **)(v27 + 148);
              else
                v40 = *(const char **)(v27 + 132);
              v18 = v27;
              v39 = Curl_infof(v26, "Re-using existing connection! (#%ld) with host %s\n", *(_DWORD *)(v27 + 52), v40);
              sub_3459FC(v39);
              continue;
            }
LABEL_95:
            if ( !curl_strequal(*(_DWORD *)(v18 + 260), *(_DWORD *)(v27 + 260))
              || !curl_strequal(*(_DWORD *)(v18 + 264), *(_DWORD *)(v27 + 264)) )
            {
              goto LABEL_7;
            }
          }
          break;
        }
        v26 = v24;
        v28 = v45;
        v24 = v46;
        goto LABEL_43;
      }
      *(_DWORD *)v27 = v24;
      Curl_infof(v24, "Connection #%ld seems to be dead!\n", v25);
      Curl_disconnect(v27, 1);
      *(_DWORD *)(**(_DWORD **)(v24 + 1180) + 4 * v25) = 0;
    }
LABEL_7:
    ++v25;
    v22 = *(_DWORD **)(v24 + 1180);
    if ( v25 >= v22[1] )
      JUMPOUT(0x3467BA);
  }
}

/*
 * func-name: sub_33B54E
 * func-address: 0x33b54e
 * export-type: decompile
 * callers: 0x33b544, 0x33b54e, 0x33b636
 * callees: 0x33afbc, 0x33b184, 0x33b3e0, 0x343dd8, 0x34492c, 0x34c7cc
 */

void __fastcall sub_33B54E(
        int a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        void *ptr,
        int a15,
        char a16)
{
  int *v16; // r4
  int v17; // r7
  int v18; // r8
  int v19; // r11
  int v20; // r3
  int v21; // r3
  int v22; // r0

  if ( a4 <= 0xE )
  {
    if ( v16[5] )
    {
      *(_BYTE *)(v17 + 34189) = 0;
      v20 = v16[3];
      if ( v20 )
      {
        *(_BYTE *)(v20 + 513) = 0;
        *(_BYTE *)(v16[3] + 512) = 0;
        Curl_removeHandleFromPipeline(v17, *(_DWORD *)(v16[3] + 516));
        Curl_removeHandleFromPipeline(v17, *(_DWORD *)(v16[3] + 520));
        Curl_removeHandleFromPipeline(v17, *(_DWORD *)(v16[3] + 528));
        sub_33B3E0(v16[3]);
        if ( v18 )
        {
          Curl_disconnect(v16[3], 0);
          v16[3] = 0;
        }
      }
      else if ( v16[4] == 1 )
      {
        Curl_posttransfer(v17, a2, a3);
      }
      sub_33AFBC((int)v16, 15);
      a3 = v16[4];
    }
    else
    {
      v22 = v16[3];
      a3 = a4;
      if ( v22 )
      {
        if ( Curl_pgrsUpdate(v22) )
        {
          *(_BYTE *)(v16[3] + 404) = 1;
          sub_33AFBC((int)v16, 15 - ((unsigned int)v16[4] <= 0xD));
        }
        a3 = v16[4];
      }
    }
  }
  if ( a3 == 15 )
  {
    if ( *(_DWORD *)(v17 + 4) == 3 )
    {
      *(_DWORD *)v17 = 0;
      *(_DWORD *)(v17 + 4) = 0;
    }
    v16[6] = 1;
    v21 = v16[5];
    v16[7] = v17;
    v16[8] = v21;
    Curl_llist_insert_next(*(_DWORD *)(v19 + 72), *(_DWORD *)(*(_DWORD *)(v19 + 72) + 4));
    sub_33AFBC((int)v16, 16);
  }
  JUMPOUT(0x33B4FE);
}

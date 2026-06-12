/*
 * func-name: _ZN15Network_manager12start_clientERKyRK9rglStringRKiS4_
 * func-address: 0x143770
 * export-type: decompile
 * callers: 0x122c38
 * callees: 0xce5e0, 0x1404e0, 0x1ceb04, 0x20de90, 0x352714, 0x352b90
 */

int __fastcall Network_manager::start_client(
        Network_manager *this,
        const unsigned __int64 *a2,
        const rglString *a3,
        const int *a4,
        const rglString *a5)
{
  int v7; // r5
  int *v10; // r0
  rglString *v11; // r5
  rglString *v12; // r6
  rglString **v13; // r7
  rglString *v14; // r0
  rglString *v15; // r0

  v7 = 0;
  byte_3D9810 = 0;
  *((_BYTE *)this + 81) = 1;
  v10 = mbnet_host_create(0);
  *((_DWORD *)this + 27) = v10;
  if ( v10 )
  {
    Multiplayer_data::reset((Multiplayer_data *)multiplayer_data);
    v11 = (rglString *)operator new(0x90u);
    rglString::rglString(v11, a5);
    v12 = (rglString *)operator new(0x90u);
    rglString::rglString(v12, a3);
    v13 = (rglString **)operator new[](0x10u);
    *v13 = v12;
    v14 = (rglString *)operator new[](4u);
    v13[1] = v14;
    *(_DWORD *)v14 = *a4;
    v13[2] = v11;
    v15 = (rglString *)operator new[](8u);
    v13[3] = v15;
    *(_QWORD *)v15 = *a2;
    v7 = 1;
    *((_DWORD *)this + 32) = rgl_begin_thread((void *(*)(void *))communicate_as_client, 0x40000u, v13);
  }
  return v7;
}

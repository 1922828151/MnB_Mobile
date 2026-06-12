/*
 * func-name: sub_2A364
 * func-address: 0x2a364
 * export-type: decompile
 * callers: none
 * callees: 0x12254, 0x24a44, 0x27f08, 0x2a2c0, 0x2a9a8, 0x2ae68, 0x30698, 0x35ce4, 0x3a314, 0xa8584, 0xaa820, 0xaabf4
 */

int sub_2A364()
{
  int *v0; // r3
  char *v1; // r5
  char *v2; // r0

  dword_FE114 = (int)&dword_FE110;
  dword_FE110 = (int)&dword_FE110;
  dword_FE118 = 0;
  sub_2A2C0(&dword_FE0F8);
  dword_FE160 = (int)&dword_FE15C;
  dword_FE15C = (int)&dword_FE15C;
  dword_FE158 = (int)off_F2680;
  dword_FE164 = 0;
  sub_35CE4(&unk_FE178);
  sub_24A44(dword_FE2C8);
  sub_24A44(dword_FE4B0);
  dword_FE69C = (int)&dword_FE698;
  dword_FE698 = (int)&dword_FE698;
  dword_FE6A0 = 0;
  dword_FE6A4 = -1;
  sub_AABF4(&unk_FE8FC);
  v0 = (int *)&unk_FF374;
  dword_FEF60 = 0;
  dword_FEF68 = (int)&dword_FEF64;
  dword_FE940 = (int)off_F2EF0;
  dword_FEF58 = (int)&dword_FEF58;
  dword_FEF5C = (int)&dword_FEF58;
  dword_FEF64 = (int)&dword_FEF64;
  dword_FEF6C = 0;
  do
  {
    *v0 = (int)v0;
    v0[1] = (int)v0;
    v0[2] = 0;
    v0 += 8;
  }
  while ( v0 != &dword_103374 );
  dword_10337C = 0;
  dword_1033C0 = 0;
  dword_10339C = 0;
  dword_103378 = (int)&dword_103374;
  v1 = (char *)&unk_1033CC;
  dword_103398 = (int)&dword_103394;
  dword_1033BC = (int)&dword_1033B8;
  dword_103374 = (int)&dword_103374;
  dword_103394 = (int)&dword_103394;
  dword_1033B8 = (int)&dword_1033B8;
  do
  {
    v2 = v1;
    v1 += 112;
    sub_2AE68(v2);
  }
  while ( v1 != (char *)&unk_1035FC );
  sub_AABF4(&unk_103794);
  dword_1037F4 = 0;
  dword_1037E8 = (int)off_F2600;
  dword_103854 = (int)&dword_103850;
  dword_103838 = 1065353216;
  dword_1037F0 = (int)&dword_1037EC;
  dword_103818 = (int)&dword_103814;
  dword_103830 = 0;
  dword_103860 = (int)&dword_10385C;
  dword_1037EC = (int)&dword_1037EC;
  dword_103814 = (int)&dword_103814;
  dword_10381C = 0;
  dword_10382C = 1065353216;
  dword_103828 = 1065353216;
  dword_103844 = 1065353216;
  dword_103840 = 1065353216;
  dword_103834 = 0;
  dword_10383C = 1065353216;
  dword_103850 = (int)&dword_103850;
  dword_103858 = 0;
  dword_10385C = (int)&dword_10385C;
  dword_103864 = 0;
  dword_10386C = 0;
  dword_103870 = 0;
  sub_3A314(&unk_1038AC);
  sub_2A9A8(&unk_1038C0);
  sub_30698(&unk_103A64);
  dword_103C10 = 0;
  dword_103C24 = 0;
  dword_103C0C = (int)&dword_103C08;
  dword_103C20 = (int)&dword_103C1C;
  dword_103C08 = (int)&dword_103C08;
  dword_103C1C = (int)&dword_103C1C;
  sub_AA820(&unk_103C28);
  sub_AABF4(&unk_103D60);
  sub_27F08((int)&unk_1040D8);
  sub_AABF4(&unk_104240);
  sub_30698(&unk_104278);
  sub_30698(&unk_104418);
  _aeabi_atexit();
  sub_A8584(&unk_FE0B8);
  return _aeabi_atexit();
}

/*
 * func-name: _ZN5AgentC2Ev
 * func-address: 0x10c434
 * export-type: decompile
 * callers: 0x10c14c, 0x2132fc
 * callees: 0x10c8d4
 */

void __fastcall Agent::Agent(Agent *this)
{
  char *v2; // r2
  _QWORD *v3; // r0
  int v4; // r1
  __int64 v5; // d17

  *(_DWORD *)this = off_3D1D78;
  v2 = (char *)this + 560;
  *((_DWORD *)this + 65) = 0;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 67) = 0;
  *((_DWORD *)this + 76) = 2;
  *((_QWORD *)this + 39) = qword_7B18C0;
  v3 = (_QWORD *)((char *)this + 324);
  *v3 = 0;
  v3[1] = 0;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 85) = 0;
  *((_QWORD *)this + 44) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_DWORD *)this + 92) = 0;
  *((_DWORD *)this + 93) = 0;
  *((_DWORD *)this + 94) = 2;
  *((_QWORD *)this + 48) = qword_7B18C0;
  *((_DWORD *)this + 98) = -1;
  *((_DWORD *)this + 138) = 2;
  *(_QWORD *)v2 = qword_7B18C0;
  *((_DWORD *)v2 + 2) = 2;
  *((_QWORD *)this + 72) = qword_7B18C0;
  *((_DWORD *)this + 146) = 2;
  *((_QWORD *)this + 74) = qword_7B18C0;
  *((_DWORD *)this + 154) = 2;
  *((_QWORD *)this + 78) = qword_7B18C0;
  *((_DWORD *)this + 178) = 2;
  *((_QWORD *)this + 90) = qword_7B18C0;
  *((_DWORD *)this + 182) = 2;
  *((_QWORD *)this + 92) = qword_7B18C0;
  *((_DWORD *)this + 186) = 2;
  *((_QWORD *)this + 94) = qword_7B18C0;
  *((_DWORD *)this + 190) = 2;
  *((_QWORD *)this + 96) = qword_7B18C0;
  *((_DWORD *)this + 194) = 2;
  *((_QWORD *)this + 98) = qword_7B18C0;
  *((_DWORD *)this + 276) = 2;
  v4 = HIDWORD(qword_7B18C0);
  *((_DWORD *)this + 278) = qword_7B18C0;
  *((_DWORD *)this + 279) = v4;
  Agent_ai::Agent_ai((Agent *)((char *)this + 1280));
  *((_DWORD *)this + 5790) = 2;
  *((_QWORD *)this + 2896) = qword_7B18C0;
  *((_DWORD *)this + 5800) = 2;
  *((_QWORD *)this + 2901) = qword_7B18C0;
  *((_DWORD *)this + 5826) = 2;
  *((_QWORD *)this + 2914) = qword_7B18C0;
  *((_DWORD *)this + 5839) = 0;
  *((_DWORD *)this + 5840) = -1;
  *(_QWORD *)((char *)this + 23364) = 0;
  *((_DWORD *)this + 5843) = 0;
  *((_DWORD *)this + 5845) = 1065353216;
  *((_DWORD *)this + 5846) = 0;
  *((_DWORD *)this + 5847) = 0;
  v5 = *(_QWORD *)((char *)this + 23388);
  *(_QWORD *)((char *)this + 23396) = *(_QWORD *)((char *)this + 23380);
  *(_QWORD *)((char *)this + 23404) = v5;
  *((_DWORD *)this + 5853) = 0;
  *((_DWORD *)this + 5855) = 0;
  *((_DWORD *)this + 5858) = 0;
  *((_DWORD *)this + 5859) = -1;
  *((_DWORD *)this + 5861) = 0;
  *((_DWORD *)this + 5856) = 0;
  *((_DWORD *)this + 5857) = 0;
  *((_BYTE *)this + 23448) = 0;
  *((_DWORD *)this + 5871) = 0;
  *((_DWORD *)this + 5854) = 1;
  *((_BYTE *)this + 23449) = 0;
  *((_BYTE *)this + 23450) = 0;
  *((_DWORD *)this + 5938) = 2;
  *((_QWORD *)this + 2970) = qword_7B18C0;
  *((_BYTE *)this + 23768) = 0;
  *((_DWORD *)this + 5944) = 2;
  *((_QWORD *)this + 2973) = qword_7B18C0;
  *((_DWORD *)this + 5948) = 2;
  *((_QWORD *)this + 2975) = qword_7B18C0;
  *((_DWORD *)this + 5952) = 2;
  *((_QWORD *)this + 2977) = qword_7B18C0;
  *((_DWORD *)this + 5956) = 2;
  *((_QWORD *)this + 2979) = qword_7B18C0;
  *((_DWORD *)this + 5960) = 2;
  *((_QWORD *)this + 2981) = qword_7B18C0;
  *((_DWORD *)this + 5964) = 2;
  *((_QWORD *)this + 2983) = qword_7B18C0;
  *((_DWORD *)this + 5968) = 2;
  *((_QWORD *)this + 2985) = qword_7B18C0;
  *((_DWORD *)this + 5972) = 2;
  *((_QWORD *)this + 2987) = qword_7B18C0;
  *((_DWORD *)this + 5976) = 2;
  *((_QWORD *)this + 2989) = qword_7B18C0;
  *((_DWORD *)this + 6026) = 2;
  *((_QWORD *)this + 3014) = qword_7B18C0;
  *((_DWORD *)this + 6030) = 2;
  *((_QWORD *)this + 3016) = qword_7B18C0;
  *((_DWORD *)this + 6046) = 0;
  *((_DWORD *)this + 6045) = 0;
  *((_DWORD *)this + 6047) = 0;
}

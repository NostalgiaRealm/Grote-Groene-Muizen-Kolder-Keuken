
/* ==== FUN_00509090 @ 00509090 ==== 
 * signature: undefined __stdcall FUN_00509090(ushort * param_1, char * param_2, uint param_3)
 * body: 00509090-005091ef
 */

void FUN_00509090(ushort *param_1,char *param_2,uint param_3)

{
  char cVar1;
  UINT UVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char local_138 [52];
  CHAR local_104 [260];
  
  FUN_00508f50(local_104);
  uVar3 = 0xffffffff;
  pcVar6 = (&PTR_s_Low_Mono_0051b9d8)[param_3 & 0xffff];
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = local_138;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar6 = param_2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar8 = local_138;
  do {
    pcVar7 = pcVar8;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar7 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar6 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  UVar2 = GetPrivateProfileIntA(local_138,s_MixBufferMs_0051bae0,(uint)*param_1,local_104);
  *param_1 = (ushort)UVar2;
  UVar2 = GetPrivateProfileIntA(local_138,s_MixBufferBytes_0051bad0,(uint)param_1[1],local_104);
  param_1[1] = (ushort)UVar2;
  UVar2 = GetPrivateProfileIntA(local_138,s_MixBufferCount_0051bac0,(uint)param_1[2],local_104);
  param_1[2] = (ushort)UVar2;
  if (0x10 < (ushort)UVar2) {
    param_1[2] = 0x10;
  }
  UVar2 = GetPrivateProfileIntA(local_138,s_MixServiceMode_0051bab0,(uint)param_1[3],local_104);
  param_1[3] = (ushort)UVar2;
  UVar2 = GetPrivateProfileIntA(local_138,s_MixIntPeriodMs_0051baa0,(uint)param_1[4],local_104);
  param_1[4] = (ushort)UVar2;
  UVar2 = GetPrivateProfileIntA(local_138,s_MixIntResolutionMs_0051ba8c,(uint)param_1[5],local_104);
  param_1[5] = (ushort)UVar2;
  UVar2 = GetPrivateProfileIntA(local_138,s_MixPlayMode_0051ba80,(uint)param_1[6],local_104);
  param_1[6] = (ushort)UVar2;
  return;
}



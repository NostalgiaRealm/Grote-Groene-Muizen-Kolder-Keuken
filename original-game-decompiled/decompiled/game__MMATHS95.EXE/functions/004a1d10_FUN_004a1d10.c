
/* ==== FUN_004a1d10 @ 004a1d10 ==== 
 * signature: undefined __stdcall FUN_004a1d10(int * param_1, undefined4 param_2, int * param_3, char param_4)
 * body: 004a1d10-004a1e05
 */

void FUN_004a1d10(int *param_1,undefined4 param_2,int *param_3,char param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  byte local_220;
  char local_21f [263];
  int local_118 [70];
  
  piVar5 = local_118;
  for (iVar3 = 0x45; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *param_3;
    param_3 = param_3 + 1;
    piVar5 = piVar5 + 1;
  }
  *(short *)piVar5 = (short)*param_3;
  FUN_0042af00(local_118,&local_220);
  if (local_220 == 0xff) {
    uVar4 = 0xffffffff;
    pcVar6 = local_21f;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
  }
  else {
    uVar4 = (uint)local_220;
  }
  FUN_004a1ec0(param_1,3,&local_220,uVar4 + 2);
  FUN_004294d0(local_118);
  FUN_00427a30(local_118,&local_220);
  if (local_220 == 0xff) {
    uVar4 = 0xffffffff;
    pcVar6 = local_21f;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
  }
  else {
    uVar4 = (uint)local_220;
  }
  FUN_004a1ec0(param_1,2,&local_220,uVar4 + 2);
  FUN_004a1e30(param_1,0,'\x01');
  if (param_4 != '\0') {
    uVar2 = FUN_00442e80(2);
    FUN_004421c0(param_2,8);
    FUN_00442e80(uVar2);
  }
  return;
}



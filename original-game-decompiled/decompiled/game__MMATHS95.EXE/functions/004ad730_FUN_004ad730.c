
/* ==== FUN_004ad730 @ 004ad730 ==== 
 * signature: uint __stdcall FUN_004ad730(int * param_1, undefined4 * param_2)
 * body: 004ad730-004ad7ce
 */

uint FUN_004ad730(int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  undefined4 uVar7;
  short **ppsVar8;
  short *local_204;
  char local_200 [512];
  
  ppsVar8 = &local_204;
  uVar7 = 0x74747874;
  uVar6 = 0x50494354;
  iVar3 = FUN_00402540((int)param_2);
  uVar4 = FUN_004ad650(param_1,iVar3 + 0x200,uVar6,uVar7,(int *)ppsVar8);
  if ((short)uVar4 == 0) {
    sVar2 = 0;
    do {
      iVar3 = (int)sVar2;
      sVar2 = sVar2 + 1;
      pcVar1 = local_200 + iVar3 * 4;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
    } while (sVar2 < 0x80);
    FUN_004975d0(local_204,local_200,0x200);
    sVar5 = FUN_004010e0((int)param_2);
    uVar4 = FUN_004975d0(local_204,(char *)*param_2,sVar5);
    FUN_004977f0(local_204);
    FUN_00434500(local_204);
    uVar4 = CONCAT22(extraout_var,(short)uVar4);
  }
  return uVar4;
}



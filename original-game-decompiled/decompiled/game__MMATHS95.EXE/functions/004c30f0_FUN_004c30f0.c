
/* ==== FUN_004c30f0 @ 004c30f0 ==== 
 * signature: undefined __stdcall FUN_004c30f0(int * param_1)
 * body: 004c30f0-004c3171
 */

void FUN_004c30f0(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  byte local_220;
  char local_21f [263];
  int local_118 [70];
  
  piVar4 = local_118;
  for (iVar2 = 0x45; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *param_1;
    param_1 = param_1 + 1;
    piVar4 = piVar4 + 1;
  }
  *(short *)piVar4 = (short)*param_1;
  FUN_004294d0(local_118);
  FUN_00427a30(local_118,&local_220);
  if (local_220 == 0xff) {
    uVar3 = 0xffffffff;
    pcVar5 = local_21f;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
  }
  else {
    uVar3 = (uint)local_220;
  }
  FUN_00431a20(*(uint **)(DAT_005125f0 + 0x5e),3,&local_220,uVar3 + 2);
  return;
}



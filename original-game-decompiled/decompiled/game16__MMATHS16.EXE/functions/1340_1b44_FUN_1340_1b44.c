
/* ==== FUN_1340_1b44 @ 1340:1b44 ==== 
 * signature: undefined __stdcall16far FUN_1340_1b44(void)
 * body: 1340:1b44-1340:1bcc;1340:1bce-1340:1bd2;1340:1bd4-1340:1bdb
 */

undefined2 __stdcall16far
FUN_1340_1b44(int *param_1,undefined2 param_2,undefined2 param_3,long *param_4,undefined2 param_5,
             int *param_6,undefined2 param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  uVar6 = 2;
  iVar4 = param_1[2];
  iVar1 = *param_1;
  iVar3 = FUN_1018_00d4(param_3,param_1[3] - param_1[1]);
  uVar2 = iVar3 * (iVar4 - iVar1);
  iVar4 = FUN_1078_0e9c(uVar2 + 0x428,0xfbd7 < uVar2,uVar6);
  *param_6 = iVar4;
  if (iVar4 != 0) {
    uVar5 = GLOBALLOCK();
    *(int *)param_4 = (int)uVar5;
    *(undefined2 *)((int)param_4 + 2) = (int)((ulong)uVar5 >> 0x10);
  }
  FUN_12b0_1c12(*param_4,0,0);
  if ((*param_6 != 0) && (*param_4 != 0)) {
    return 1;
  }
  return 0;
}



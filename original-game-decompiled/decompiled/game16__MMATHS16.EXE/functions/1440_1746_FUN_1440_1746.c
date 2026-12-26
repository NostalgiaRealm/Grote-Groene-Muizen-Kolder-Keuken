
/* ==== FUN_1440_1746 @ 1440:1746 ==== 
 * signature: undefined __stdcall16far FUN_1440_1746(void)
 * body: 1440:1746-1440:17df
 */

void __stdcall16far FUN_1440_1746(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  FUN_1070_0370();
  uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  if (*(int *)(iVar4 + 0x3c) != 0 || *(int *)(iVar4 + 0x3a) != 0) {
    uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar4 = (int)*param_1;
    uVar5 = *(undefined2 *)(iVar4 + 0x36);
    uVar6 = *(undefined2 *)(iVar4 + 0x38);
    uVar3 = uVar6;
    uVar2 = FUN_1008_689a(uVar5,uVar6,0,0,*(undefined4 *)((int)*param_1 + 0x12));
    FUN_1008_6854(uVar5,uVar6,uVar2,uVar3);
    uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar4 = (int)*param_1;
    uVar1 = *(undefined4 *)(iVar4 + 0x3a);
    FUN_1008_6a8c((int)uVar1,(int)((ulong)uVar1 >> 0x10),8,*(undefined4 *)(iVar4 + 0x12));
  }
  FUN_1070_0370();
  FUN_1440_1524(param_1,param_2);
  *(undefined1 *)((int)*param_1 + 0x5a) = 0;
  return;
}



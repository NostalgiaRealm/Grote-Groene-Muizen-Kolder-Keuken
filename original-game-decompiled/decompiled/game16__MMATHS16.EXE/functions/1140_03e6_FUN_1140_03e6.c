
/* ==== FUN_1140_03e6 @ 1140:03e6 ==== 
 * signature: undefined __stdcall16far FUN_1140_03e6(void)
 * body: 1140:03e6-1140:0468;1140:046a-1140:0482;1140:0484-1140:04e6
 */

undefined4 * __stdcall16far
FUN_1140_03e6(int param_1,undefined4 param_2,long *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined4 local_12;
  long local_a;
  
  local_12 = 0;
  if (*(uint *)((int)param_3 + 0xe) < 0x10) {
    local_a = param_3[8] << 2;
  }
  else {
    local_a = 0;
  }
  lVar4 = param_3[5] + *param_3 + local_a;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2;
  puVar1 = (undefined4 *)*(int *)(iVar5 + 0x40);
  iVar2 = *(int *)(iVar5 + 0x42);
  puVar7 = (undefined4 *)CONCAT22(iVar2,puVar1);
  if (param_1 != 0) goto LAB_1140_04a4;
  if (iVar2 == 0 && puVar1 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)FUN_1130_05c4(lVar4);
    if (puVar7 != (undefined4 *)0x0) {
      *(undefined2 *)(iVar5 + 0x40) = (undefined4 *)puVar7;
      *(undefined2 *)(iVar5 + 0x42) = (int)((ulong)puVar7 >> 0x10);
LAB_1140_0487:
      local_12 = CONCAT22((int)((ulong)*puVar7 >> 0x10),(int)*puVar7 + (int)*param_3 + (int)local_a)
      ;
    }
  }
  else {
    cVar3 = FUN_10c0_0324(lVar4,puVar1,iVar2);
    if (cVar3 != '\0') goto LAB_1140_0487;
    puVar7 = (undefined4 *)0x0;
  }
  *(undefined4 *)(iVar5 + 0x3c) = 0;
LAB_1140_04a4:
  if (puVar7 != (undefined4 *)0x0) {
    FUN_1088_057a(*param_3,*puVar7,param_3,param_4);
    if (param_1 == 0) {
      *(undefined4 *)(iVar5 + 0x44) = local_12;
    }
    *(byte *)(iVar5 + 0x32) = *(byte *)(iVar5 + 0x32) | 0x20;
  }
  return puVar7;
}



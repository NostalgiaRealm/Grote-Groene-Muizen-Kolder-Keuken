
/* ==== FUN_1490_06e2 @ 1490:06e2 ==== 
 * signature: undefined __stdcall16far FUN_1490_06e2(void)
 * body: 1490:06e2-1490:0768;1490:076a-1490:081a
 */

int __stdcall16far
FUN_1490_06e2(undefined2 param_1,char param_2,int param_3,undefined2 param_4,undefined4 param_5,
             undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int iStack_6;
  
  puVar4 = (undefined4 *)0x0;
  iStack_6 = 0;
  DAT_1610_2adc = param_5;
  if (param_2 != '\0') {
    uVar7 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    puVar4 = *(undefined4 **)((undefined4 *)DAT_1610_29f0 + 4);
    iStack_6 = *(int *)((int)(undefined4 *)DAT_1610_29f0 + 0x12);
  }
  if (iStack_6 == 0 && puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_14a0_0734();
    uVar3 = *puVar4;
    iVar2 = *(int *)((int)puVar4 + 2);
    iStack_6 = (int)uVar3;
    iVar1 = iStack_6;
    if (iVar2 != 0) {
      do {
        iVar1 = (int)uVar3;
        if (*(int *)(param_3 + 6) <= iVar1) {
          if (*(int *)(param_3 + 6) != iVar1) {
            return iVar1;
          }
          if (*(int *)(param_3 + 8) < iVar2) {
            return iVar2;
          }
        }
        if ((((*(char *)(param_3 + 0x12) == '\0') ||
             (*(char *)((int)*(undefined4 *)*DAT_1610_29f0 + iStack_6 * 0x18 + 0x10) == '\0')) ||
            (*(char *)(param_3 + 0x13) != '\0')) &&
           (iVar2 = FUN_1490_0588(param_1,iStack_6,iVar2,(undefined2)param_5,
                                  (int)((ulong)param_5 >> 0x10),param_6), DAT_1610_2d6a != 0)) {
          return iVar2;
        }
        puVar4 = (undefined4 *)FUN_14a0_0734();
        uVar3 = *puVar4;
        iVar2 = *(int *)((int)puVar4 + 2);
        iStack_6 = (int)uVar3;
        iVar1 = iStack_6;
      } while (iVar2 != 0);
    }
  }
  else {
    iVar2 = *(int *)((int)*puVar4 + 8);
    iVar6 = 0;
    iVar1 = iVar2;
    if (0 < iVar2) {
      iVar5 = 0;
      while (iVar1 = FUN_1490_0588(param_1,*(undefined4 *)
                                            ((int)*(undefined4 *)CONCAT22(iStack_6,puVar4) + iVar5 +
                                            0x14),param_5,param_6), DAT_1610_2d6a == 0) {
        iVar5 = iVar5 + 4;
        iVar6 = iVar6 + 1;
        if (iVar2 <= iVar6) {
          return iVar1;
        }
      }
    }
  }
  return iVar1;
}



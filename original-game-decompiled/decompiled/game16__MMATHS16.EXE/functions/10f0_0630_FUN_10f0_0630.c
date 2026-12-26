
/* ==== FUN_10f0_0630 @ 10f0:0630 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0630(void)
 * body: 10f0:0630-10f0:06b5
 */

undefined2 __stdcall16far FUN_10f0_0630(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar4 = 0;
  *(undefined2 *)(iVar2 + 0x5a) = 0xffff;
  plVar3 = (long *)0x6ca8;
  do {
    uVar6 = DAT_1610_1ece;
    local_6 = (long *)CONCAT22(DAT_1610_1ece,plVar3);
    if (*plVar3 == 0) {
      uVar7 = FUN_1138_03fa(0x14c);
      iVar1 = (int)((ulong)uVar7 >> 0x10);
      *(int *)local_6 = (int)uVar7;
      *(int *)((int)plVar3 + 2) = iVar1;
      if (iVar1 != 0 || (int)*local_6 != 0) {
        *(int *)(iVar2 + 0x5a) = iVar4;
        FUN_10f0_03cc(iVar2,uVar5,iVar4);
        uVar7 = *(undefined4 *)(iVar4 * 4 + 0x6ca8);
        uVar6 = (undefined2)((ulong)uVar7 >> 0x10);
        iVar4 = (int)uVar7;
        *(int *)(iVar4 + 2) = iVar2;
        *(undefined2 *)(iVar4 + 4) = uVar5;
        break;
      }
    }
    iVar4 = iVar4 + 1;
    plVar3 = plVar3 + 1;
  } while (plVar3 < (long *)0x6da8);
  return *(undefined2 *)(iVar2 + 0x5a);
}



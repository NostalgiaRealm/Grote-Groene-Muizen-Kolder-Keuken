
/* ==== FUN_1600_3604 @ 1600:3604 ==== 
 * signature: undefined __stdcall16far FUN_1600_3604(void)
 * body: 1600:3604-1600:3713
 */

void __stdcall16far FUN_1600_3604(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined2 ***local_c;
  
  if ((param_2 <= param_1) &&
     (iVar2 = FUN_1148_16ea(param_2), iVar2 <= *(int *)((int)DAT_1610_29f0 + 0x26))) {
    iVar3 = FUN_1148_16ea(param_1);
    uVar7 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    if ((*(int *)((int)DAT_1610_29f0 + 0x26) < iVar3) ||
       (uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x28),
       *(int *)((int)uVar1 + iVar3 * 4 + -4) != param_1)) {
      iVar3 = iVar3 + -1;
    }
    iVar4 = (iVar3 - iVar2) + 1;
    if (iVar4 != 0) {
      local_c = &local_c;
      for (; iVar2 <= iVar3; iVar2 = iVar2 + 1) {
        FUN_1600_3524(0,local_c,unaff_SS,iVar2);
      }
      uVar7 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      iVar3 = iVar3 + 1;
      if (iVar3 <= *(int *)((int)DAT_1610_29f0 + 0x26) + 1) {
        iVar6 = iVar3 * 4;
        iVar2 = (iVar3 - iVar4) * 4;
        do {
          uVar8 = (undefined2)
                  ((ulong)*(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x28) >> 0x10);
          iVar5 = (int)*(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x28);
          *(undefined4 *)(iVar2 + iVar5 + -4) = *(undefined4 *)(iVar5 + iVar6 + -4);
          iVar6 = iVar6 + 4;
          iVar2 = iVar2 + 4;
          uVar7 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
          iVar3 = iVar3 + 1;
        } while (iVar3 <= *(int *)((int)DAT_1610_29f0 + 0x26) + 1);
      }
      *(int *)((int)DAT_1610_29f0 + 0x26) = *(int *)((int)DAT_1610_29f0 + 0x26) - iVar4;
      uVar7 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      uVar1 = *(undefined4 *)((int)DAT_1610_29f0 + 0x28);
      FUN_1078_0c6e(1,(*(int *)((int)DAT_1610_29f0 + 0x26) + 1) * 4,0,(int)uVar1,
                    (int)((ulong)uVar1 >> 0x10));
      FUN_1198_06ae((int)DAT_1610_29f0,(int)((ulong)DAT_1610_29f0 >> 0x10));
      FUN_11d8_033c(0xffff);
    }
  }
  return;
}



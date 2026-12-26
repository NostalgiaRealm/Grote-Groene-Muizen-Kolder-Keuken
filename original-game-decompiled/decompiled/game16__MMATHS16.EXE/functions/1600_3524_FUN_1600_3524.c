
/* ==== FUN_1600_3524 @ 1600:3524 ==== 
 * signature: undefined __stdcall16far FUN_1600_3524(void)
 * body: 1600:3524-1600:3602
 */

/* WARNING: Removing unreachable block (ram,0x16003552) */

void __stdcall16far FUN_1600_3524(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  long lVar8;
  
  if (0 < param_3) {
    uVar6 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    if ((param_3 <= *(int *)((int)DAT_1610_29f0 + 0x26)) &&
       (lVar8 = FUN_1068_0574(*(undefined4 *)((int)DAT_1610_29f0 + 0x2c)), lVar8 < 0x7d01)) {
      uVar6 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      uVar3 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x28);
      uVar7 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar4 = (int)uVar3 + param_3 * 4;
      iVar2 = *(int *)(iVar4 + -2);
      iVar4 = *(int *)(iVar4 + 2);
      FUN_1430_02d0(param_1,param_1 >> 0xf,param_2,(long)iVar4 - (long)iVar2,0,(long)iVar2,
                    *(undefined4 *)((int)DAT_1610_29f0 + 0x2c));
      if (DAT_1610_143e == 0) {
        param_3 = param_3 + 1;
        uVar6 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
        if (param_3 <= *(int *)((int)DAT_1610_29f0 + 0x26) + 1) {
          iVar5 = param_3 * 4;
          do {
            piVar1 = (int *)(iVar5 + (int)*(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x28)
                            + -2);
            *piVar1 = *piVar1 + (iVar2 - iVar4) + param_1;
            iVar5 = iVar5 + 4;
            uVar6 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
            param_3 = param_3 + 1;
          } while (param_3 <= *(int *)((int)DAT_1610_29f0 + 0x26) + 1);
        }
        FUN_11d8_033c();
      }
    }
  }
  return;
}



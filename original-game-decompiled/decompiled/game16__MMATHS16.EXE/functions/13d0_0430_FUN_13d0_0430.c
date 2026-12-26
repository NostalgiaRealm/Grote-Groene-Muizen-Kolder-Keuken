
/* ==== FUN_13d0_0430 @ 13d0:0430 ==== 
 * signature: undefined __stdcall16far FUN_13d0_0430(void)
 * body: 13d0:0430-13d0:045e;13d0:0460-13d0:046c;13d0:046e-13d0:04c8;13d0:04ca-13d0:0508
 */

long __stdcall16far FUN_13d0_0430(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  undefined4 local_a;
  undefined2 local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 10) == 0) {
    if (iVar1 == 0x277) {
      uVar3 = FUN_1560_0614(&stack0x0008,unaff_SS);
    }
    else {
      if (iVar1 == 0x278) {
        lVar2 = FUN_14f0_0abe(&local_a,unaff_SS,2,param_1,param_2);
        local_4 = (undefined2)((ulong)lVar2 >> 0x10);
        if (lVar2 != 0) {
          return lVar2;
        }
        uVar3 = FUN_1560_0700(local_a,&stack0x0008,unaff_SS);
        lVar2 = FUN_14f0_0354(param_1 + 0xc,param_2,uVar3);
        return lVar2;
      }
      if (iVar1 == 0x279) {
        lVar2 = FUN_14f0_0abe(&local_a,unaff_SS,2,param_1,param_2);
        local_4 = (undefined2)((ulong)lVar2 >> 0x10);
        if (lVar2 != 0) {
          return lVar2;
        }
        uVar3 = FUN_1560_0786(local_a,&stack0x0008,unaff_SS);
      }
      else {
        if (iVar1 != 0x27a) goto LAB_13d0_0456;
        lVar2 = FUN_14f0_0abe(&local_a,unaff_SS,2,param_1,param_2);
        local_4 = (undefined2)((ulong)lVar2 >> 0x10);
        if (lVar2 != 0) {
          return lVar2;
        }
        uVar3 = FUN_1560_07c8(local_a,&stack0x0008,unaff_SS);
      }
    }
    lVar2 = FUN_11f8_1000(param_1 + 0xc,param_2,uVar3);
  }
  else {
LAB_13d0_0456:
    lVar2 = -0x7ffbf821;
  }
  return lVar2;
}




/* ==== FUN_15a0_076a @ 15a0:076a ==== 
 * signature: undefined __stdcall16far FUN_15a0_076a(void)
 * body: 15a0:076a-15a0:080b
 */

undefined4 __stdcall16far FUN_15a0_076a(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined2 local_8;
  
  uVar3 = 0;
  local_8 = 0;
  if (0 < (int)param_1) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
    if ((((int)param_1 <= *(int *)(iVar2 + 8)) && (0 < param_1._2_2_)) &&
       (param_1._2_2_ <=
        *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_1 * 0x18 + iVar2 + 8) * 0x166 + 0xe))) {
      uVar5 = FUN_1010_0122((int)param_1,param_1._2_2_);
      uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar2 = (int)uVar5;
      iVar1 = FUN_1040_0964(3,param_1);
      if ((iVar1 != 0) && (*(long *)(iVar2 + 0x10) != 0)) {
        lVar6 = FUN_1018_045e(*(undefined4 *)
                               ((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x10) + 0x3e));
        if (lVar6 != 0) {
          uVar3 = *(undefined2 *)(iVar2 + 0x10);
          local_8 = *(undefined2 *)(iVar2 + 0x12);
        }
      }
    }
  }
  return CONCAT22(local_8,uVar3);
}



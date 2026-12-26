
/* ==== FUN_1450_244e @ 1450:244e ==== 
 * signature: undefined __stdcall16far FUN_1450_244e(void)
 * body: 1450:244e-1450:24e0
 */

undefined4 __stdcall16far FUN_1450_244e(long *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  undefined4 uVar5;
  long lVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 local_6;
  
  uVar3 = 0;
  local_6 = 0;
  if (((undefined4 *)param_2 == (undefined4 *)0x0) && (param_2._2_2_ == 0)) {
    uVar3 = 0xbbe;
    local_6 = 0x8004;
    goto LAB_1450_24d7;
  }
  uVar1 = FUN_1128_0000((undefined4 *)param_2,param_2._2_2_);
  uVar7 = (undefined2)*param_2;
  uVar8 = (undefined2)((ulong)*param_2 >> 0x10);
  uVar5 = FUN_1010_0140((undefined4 *)param_2,param_2._2_2_);
  puVar4 = (uint *)0x1418;
  iVar2 = FUN_1418_1f94(uVar5,uVar7,uVar8);
  *(int *)param_1 = iVar2;
  if (*param_1 == 0) {
LAB_1450_24a2:
    uVar3 = 2;
    local_6 = 0x8004;
    if (*(int *)((int)(long *)param_1 + 2) != 0 || (int)*param_1 != 0) {
      GLOBALFREE(puVar4,(int)*param_1);
    }
  }
  else {
    puVar4 = (uint *)&UINT_1610_1740;
    lVar6 = GLOBALSIZE(0x1418,(int)*param_1);
    if (lVar6 == 0) goto LAB_1450_24a2;
  }
  FUN_1128_0050(uVar1,(undefined4 *)param_2,param_2._2_2_);
LAB_1450_24d7:
  return CONCAT22(local_6,uVar3);
}



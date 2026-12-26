
/* ==== FUN_1508_0256 @ 1508:0256 ==== 
 * signature: undefined __stdcall16far FUN_1508_0256(void)
 * body: 1508:0256-1508:034e;1508:0350-1508:035e;1508:0360-1508:036e;1508:0370-1508:03a6
 */

uint __stdcall16far FUN_1508_0256(int param_1,int param_2,ulong param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  ulong uVar7;
  long *plVar8;
  
  uVar6 = DAT_1610_2158;
  if (-1 < param_1) {
    *(undefined2 *)0x882a = (undefined4 *)param_4;
    *(undefined2 *)0x882c = param_4._2_2_;
    *(int *)0x882e = param_1;
    *(ulong *)0x8832 = param_3;
    *(undefined2 *)0x8800 = 2;
    uVar3 = param_3;
    if ((param_3 == 0) && (0 < *(int *)((int)*param_4 + 0x3c))) {
      uVar7 = FUN_1508_0cc8((undefined4 *)param_4,param_4._2_2_);
      uVar6 = DAT_1610_2158;
      uVar4 = (undefined2)(uVar7 >> 0x10);
      uVar3 = uVar7 & 0xffff;
      *(undefined2 *)0x8832 = (int)uVar7;
      *(undefined2 *)0x8834 = uVar4;
      uVar6 = (undefined2)((ulong)*param_4 >> 0x10);
      iVar5 = (int)*param_4;
      *(undefined2 *)(iVar5 + 0x22) = (int)uVar7;
      *(undefined2 *)(iVar5 + 0x24) = uVar4;
    }
    goto LAB_1508_039f;
  }
  if (param_2 == 0x178) {
LAB_1508_0340:
    uVar2 = FUN_1508_002c(param_3,param_4);
    uVar3 = (ulong)uVar2;
  }
  else {
    if (param_2 == 0x179) {
      uVar2 = FUN_1508_01c8(param_3,param_4);
      uVar3 = (ulong)uVar2;
      goto LAB_1508_039f;
    }
    if (param_2 != 0x17f) {
      if (param_2 == 0x180) {
        if (param_3._2_2_ == 0 && (int)param_3 == 0) {
          uVar7 = FUN_1508_0000(param_4);
          uVar3 = uVar7 & 0xffff;
          if (uVar7 == 0) goto LAB_1508_039f;
        }
        FUN_14f8_31f4();
        uVar2 = FUN_1078_0258();
        uVar3 = (ulong)uVar2;
        goto LAB_1508_039f;
      }
      if (param_3 != 0) {
        plVar8 = (long *)FUN_1060_0b22(0,0x1dc0000,param_3);
        uVar6 = (undefined2)((ulong)plVar8 >> 0x10);
        if (((plVar8 != (long *)0x0) && (plVar8 != (long *)0x0)) && (*plVar8 == 6)) {
          puVar1 = (undefined2 *)((int)**(undefined4 **)((long *)plVar8)[1] + 4);
          uVar2 = (*(code *)*puVar1)(0x1060,param_2,((long *)plVar8)[1]);
          uVar3 = (ulong)uVar2;
          if ((char)uVar2 != '\0') goto LAB_1508_039f;
        }
      }
      if (param_2 == 0x177) goto LAB_1508_0340;
      if (param_2 - 0x17eU != 0) {
        return param_2 - 0x17eU & 0xff00;
      }
    }
    uVar2 = FUN_1508_00da(param_3,param_4);
    uVar3 = (ulong)uVar2;
  }
LAB_1508_039f:
  return (uint)CONCAT31((int3)(uVar3 >> 8),1);
}



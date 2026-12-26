
/* ==== FUN_10c0_0324 @ 10c0:0324 ==== 
 * signature: undefined __stdcall16far FUN_10c0_0324(void)
 * body: 10c0:0324-10c0:0360;10c0:0362-10c0:03be;10c0:03c0-10c0:0404;10c0:0406-10c0:0468;10c0:046a-10c0:0502;10c0:0504-10c0:05a0;10c0:05a2-10c0:063c;10c0:063e-10c0:0671
 */

uint __stdcall16far FUN_10c0_0324(ulong param_1,ulong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  
  *(undefined2 *)*(undefined4 *)0x28f4 = 0;
  if (param_3 == 0 && param_2 == (ulong *)0x0) {
    *(undefined2 *)*(undefined4 *)0x28f4 = 0xff93;
    param_1 = 0;
    goto LAB_10c0_065f;
  }
  if (param_2[2] == param_1) {
    return (uint)CONCAT31((uint3)(byte)((uint)param_3 >> 8),1);
  }
  uVar5 = (uint)param_1;
  if ((int)param_2[1] == 0) {
    if (((*(byte *)&DAT_1610_0020 & 8) == 0) || ((long)param_1 < 0)) {
LAB_10c0_03c0:
      iVar2 = FUN_1078_0e9c(uVar5,param_1._2_2_,0x42);
      *(int *)(param_2 + 1) = iVar2;
      *param_2 = 0xffff;
    }
    else {
      iVar2 = *(int *)((int)(undefined4 *)&DAT_1610_04f6 + 2);
      if ((iVar2 < (int)param_1._2_2_) ||
         ((iVar2 <= (int)param_1._2_2_ && (*(uint *)&DAT_1610_04f6 <= uVar5)))) goto LAB_10c0_03c0;
      uVar6 = FUN_1130_01fa(0,uVar5,param_1._2_2_);
      iVar2 = (int)((ulong)uVar6 >> 0x10);
      *(int *)param_2 = (int)uVar6;
      *(int *)((int)param_2 + 2) = iVar2;
      if (iVar2 == 0 && (int)*param_2 == 0) {
        *(undefined2 *)*(undefined4 *)0x28f4 = 0xff94;
      }
      else {
        *(int *)(param_2 + 1) = -1;
        *(byte *)((int)param_2 + 7) = *(byte *)((int)param_2 + 7) | 0x10;
      }
    }
LAB_10c0_03da:
    FUN_1130_057c(param_2,param_3);
  }
  else {
    if ((*(byte *)((int)param_2 + 7) & 0x10) == 0) {
      if (((*(byte *)&DAT_1610_0020 & 8) != 0) && (-1 < (long)param_1)) {
        iVar2 = *(int *)((int)(undefined4 *)&DAT_1610_04f6 + 2);
        if (((int)param_1._2_2_ <= iVar2) &&
           (((int)param_1._2_2_ < iVar2 || (uVar5 < *(uint *)&DAT_1610_04f6)))) {
          uVar8 = FUN_1130_01fa(0,uVar5,param_1._2_2_);
          uVar4 = uVar8 & 0xffff;
          if (uVar8 == 0) goto LAB_10c0_0649;
          uVar6 = GLOBALLOCK(0x1130,(int)param_2[1]);
          iVar2 = (int)((ulong)uVar6 >> 0x10);
          *(int *)param_2 = (int)uVar6;
          *(int *)((int)param_2 + 2) = iVar2;
          if (iVar2 != 0 || (int)*param_2 != 0) {
            FUN_1088_057a(param_1,uVar8,(int)*param_2,(int)(*param_2 >> 0x10));
            GLOBALUNLOCK(0x1088,(int)param_2[1]);
          }
          FUN_10c0_079a((int)param_2[1]);
          *(int *)param_2 = (int)uVar8;
          *(int *)((int)param_2 + 2) = (int)(uVar8 >> 0x10);
          *(int *)(param_2 + 1) = -1;
          *(byte *)((int)param_2 + 7) = *(byte *)((int)param_2 + 7) | 0x10;
          goto LAB_10c0_03e3;
        }
      }
      if (1 < (*(byte *)((int)param_2 + 6) & 0x3f)) {
        GLOBALUNLOCK();
      }
      iVar2 = FUN_1220_09b6(0x42,uVar5,param_1._2_2_,(int)param_2[1]);
      uVar4 = *param_2;
      *param_2 = 0xffff;
      if (param_1 == 0) {
        *(int *)((int)param_2 + 6) = (*(uint *)((int)param_2 + 6) & 0xffc0) + 1;
      }
      else {
        if (iVar2 == 0) {
          *param_2 = uVar4;
LAB_10c0_0649:
          *(undefined2 *)*(undefined4 *)0x28f4 = 0xff94;
          return (uint)uVar4 & 0xff00;
        }
        *(int *)(param_2 + 1) = iVar2;
        if ((*(byte *)((int)param_2 + 6) & 0x3f) < 2) goto LAB_10c0_03da;
        uVar6 = GLOBALLOCK(0x1220,(int)param_2[1]);
        *(int *)param_2 = (int)uVar6;
        *(int *)((int)param_2 + 2) = (int)((ulong)uVar6 >> 0x10);
      }
      goto LAB_10c0_03e3;
    }
    if ((long)param_1 < 0) {
LAB_10c0_046a:
      iVar2 = (int)*param_2;
      iVar1 = *(int *)((int)param_2 + 2);
      iVar3 = FUN_1078_0e9c(uVar5,param_1._2_2_,0x42);
      *(int *)(param_2 + 1) = iVar3;
      *param_2 = 0xffff;
      if ((int)param_2[1] == 0) {
        *(int *)(param_2 + 1) = -1;
        *(int *)param_2 = iVar2;
        *(int *)((int)param_2 + 2) = iVar1;
LAB_10c0_0454:
        param_1 = param_2[2];
        *(undefined2 *)*(undefined4 *)0x28f4 = 0xff94;
      }
      else {
        *(byte *)((int)param_2 + 7) = *(byte *)((int)param_2 + 7) & 0xef;
        if ((*(byte *)((int)param_2 + 6) & 0x3f) < 2) {
          *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) | 2;
        }
        uVar6 = GLOBALLOCK(0x1078,(int)param_2[1]);
        *(int *)param_2 = (int)uVar6;
        *(int *)((int)param_2 + 2) = (int)((ulong)uVar6 >> 0x10);
        if (iVar1 != 0 || iVar2 != 0) {
          FUN_1088_057a(param_2[2],(int)*param_2,(int)(*param_2 >> 0x10),iVar2,iVar1);
          FUN_1130_0468(iVar2,iVar1);
        }
      }
    }
    else {
      iVar2 = *(int *)((int)(undefined4 *)&DAT_1610_04f6 + 2);
      if ((iVar2 < (int)param_1._2_2_) ||
         ((iVar2 <= (int)param_1._2_2_ && (*(uint *)&DAT_1610_04f6 <= uVar5)))) goto LAB_10c0_046a;
      lVar7 = FUN_1130_02c0(uVar5,param_1._2_2_,(int)*param_2,(int)(*param_2 >> 0x10));
      if (lVar7 == 0) {
        if (param_1 == 0) goto LAB_10c0_03e3;
        goto LAB_10c0_0454;
      }
      *(int *)param_2 = (int)lVar7;
      *(int *)((int)param_2 + 2) = (int)((ulong)lVar7 >> 0x10);
    }
  }
LAB_10c0_03e3:
  if ((int)param_2[1] == 0) {
    if ((param_1._2_2_ | (uint)param_1) != 0) {
      *(undefined2 *)*(undefined4 *)0x28f4 = 0xff94;
      param_1 = (ulong)(param_1._2_2_ | (uint)param_1);
      goto LAB_10c0_065f;
    }
  }
  *(long *)&DAT_1610_04d0 = *(long *)&DAT_1610_04d0 + (param_1 - param_2[2]);
  param_2[2] = param_1;
LAB_10c0_065f:
  return (uint)CONCAT31((int3)(param_1 >> 8),*(int *)*(undefined4 *)0x28f4 == 0);
}




/* ==== FUN_10a0_001a @ 10a0:001a ==== 
 * signature: undefined __stdcall16far FUN_10a0_001a(void)
 * body: 10a0:001a-10a0:0096;10a0:0098-10a0:0191
 */

int __stdcall16far FUN_10a0_001a(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  iVar2 = 0;
  if (DAT_1610_07cc < param_3) {
    FUN_12c0_048c();
  }
  param_1[0] = 0;
  param_1[1] = 0;
  if ((param_3 == 1) && (*param_2 == '\x12')) {
    DAT_1610_272a = param_3;
  }
  else {
    DAT_1610_272a = 0;
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1610_272a == 0) {
    param_3 = FUN_1088_0756();
    ((undefined1 *)DAT_1610_07c4)[param_3] = 0;
    if (param_3 != 0) {
      uVar4 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
      iVar1 = (int)DAT_1610_2944;
      if ((*(long *)(iVar1 + 0x4c) != 0) && (DAT_1610_2d34 != 0)) {
        if ((*DAT_1610_07f2 & 0x40) == 0) {
          if ((*(int *)((byte *)DAT_1610_07f2 + 0xc) == 0) && (DAT_1610_0190 == 0)) {
            uVar5 = FUN_1600_1c20(0,DAT_1610_2d34,*(undefined4 *)(iVar1 + 0x4c));
            uVar4 = 0x1600;
            iVar2 = FUN_1600_1c66(uVar5);
          }
          else {
            uVar5 = FUN_1600_1c20(0,DAT_1610_2d34,*(undefined4 *)(iVar1 + 0x4c));
            uVar4 = 0x1360;
            iVar2 = FUN_1360_0928(uVar5);
          }
          SETTEXTJUSTIFICATION(uVar4,DAT_1610_2d34,iVar2);
        }
      }
      if ((*DAT_1610_07f2 & 0x40) == 0) {
        FUN_1358_0650(param_1,param_3,DAT_1610_07c4,DAT_1610_07f6);
        *param_1 = *param_1 - *(int *)((byte *)DAT_1610_07f2 + 0x129);
      }
      else {
        *param_1 = iVar2 + DAT_1610_2d32;
        ((int *)param_1)[1] = *(int *)((byte *)DAT_1610_07f2 + 0x110);
      }
    }
  }
  else {
    iVar2 = *(int *)((byte *)DAT_1610_07f2 + 0x11c);
    if (DAT_1610_0904 < *(int *)((byte *)DAT_1610_07f2 + 0x11c)) {
      iVar2 = DAT_1610_0904;
    }
    *param_1 = iVar2;
    ((int *)param_1)[1] = *(int *)((byte *)DAT_1610_07f2 + 0x110);
    *DAT_1610_07c4 = 0xbb;
    ((undefined1 *)DAT_1610_07c4)[1] = 0;
  }
  return param_3;
}



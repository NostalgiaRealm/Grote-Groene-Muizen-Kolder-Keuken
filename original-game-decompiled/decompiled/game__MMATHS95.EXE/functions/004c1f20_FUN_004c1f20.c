
/* ==== FUN_004c1f20 @ 004c1f20 ==== 
 * signature: undefined __stdcall FUN_004c1f20(int param_1, short * param_2)
 * body: 004c1f20-004c20f7
 */

void FUN_004c1f20(int param_1,short *param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  short local_6;
  undefined4 local_4;
  
  local_6 = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  iVar3 = FUN_00410d10(*(uint **)(*DAT_0051a670 + -0x14e +
                                 *(short *)(*(int *)*DAT_005125f0 + 8 + *param_2 * 0x18) * 0x166));
  iVar3 = iVar3 + 0x200;
  local_4._2_2_ = (short)((uint)*(undefined4 *)(param_2 + 1) >> 0x10);
  local_4._0_2_ = (short)*(undefined4 *)(param_2 + 1);
  local_4 = CONCAT22(local_4._2_2_ + -1,(short)local_4);
  uVar4 = FUN_004c6f70(local_4);
  local_4._2_2_ = (short)((uint)uVar4 >> 0x10);
  while (local_4._2_2_ != 0) {
    local_4._0_2_ = (short)uVar4;
    if ((param_2[3] <= (short)local_4) &&
       (((short)local_4 != param_2[3] ||
        (local_4._2_2_ = (short)((uint)uVar4 >> 0x10), param_2[4] < local_4._2_2_)))) break;
    if ((((char)param_2[9] == '\0') ||
        (*(char *)(*(int *)*DAT_005125f0 + 0x10 + (short)local_4 * 0x18) == '\0')) &&
       (iVar5 = FUN_004010c0(uVar4), *(char *)(iVar5 + 0xe) != '\0')) {
      local_6 = local_6 + 1;
      iVar6 = FUN_0040b790(iVar5,1);
      if (iVar6 == 0) {
        iVar5 = FUN_00407c40(uVar4,0x15,0,0);
LAB_004c2064:
        iVar3 = iVar3 + iVar5;
      }
      else {
        uVar2 = 1;
        if (*(short *)(iVar5 + 0x1c) < 0) {
          iVar3 = iVar3 + 0x32;
          *(undefined1 *)(param_1 + 0x1e) = 1;
          uVar2 = (ushort)*(byte *)(iVar5 + 0x33);
        }
        uVar7 = FUN_00441350(extraout_ECX,extraout_EDX,iVar5 + 0x1e,uVar2);
        iVar6 = ((int)*(short *)(iVar5 + 0x22) - (int)*(short *)(iVar5 + 0x1e)) * (int)(short)uVar7;
        iVar3 = iVar3 + iVar6;
        if ((*(byte *)(iVar5 + 0xf) & 0x20) != 0) {
          piVar1 = *(int **)(iVar5 + 0x10);
          if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
            iVar5 = FUN_00402540((int)piVar1);
            goto LAB_004c2064;
          }
          iVar3 = iVar3 + (iVar6 >> 7);
        }
      }
    }
    uVar4 = FUN_004c6f70(uVar4);
    local_4._2_2_ = (short)((uint)uVar4 >> 0x10);
  }
  if (*(uint **)(DAT_005125d4 + 8) != (uint *)0x0) {
    iVar5 = FUN_00410d10(*(uint **)(DAT_005125d4 + 8));
    iVar3 = iVar3 + iVar5;
  }
  if (((uint *)DAT_005125f0[0xe] != (uint *)0x0) && (*(short *)((int)DAT_005125f0 + 0x3a2) == 3)) {
    iVar5 = FUN_00410d10((uint *)DAT_005125f0[0xe]);
    iVar3 = iVar3 + iVar5;
  }
  if (0 < *(short *)((int)DAT_005125f0 + 0x26)) {
    iVar5 = FUN_00410d10((uint *)DAT_005125f0[10]);
    iVar6 = FUN_00410d10((uint *)DAT_005125f0[0xb]);
    iVar3 = iVar3 + iVar5 + iVar6;
  }
  *(int *)(param_1 + 0x20) = iVar3;
  *(short *)(param_1 + 0x44) = local_6;
  return;
}



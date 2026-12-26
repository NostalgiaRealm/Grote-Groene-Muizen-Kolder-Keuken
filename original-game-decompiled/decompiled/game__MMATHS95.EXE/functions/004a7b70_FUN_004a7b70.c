
/* ==== FUN_004a7b70 @ 004a7b70 ==== 
 * signature: undefined4 __stdcall FUN_004a7b70(undefined4 * param_1)
 * body: 004a7b70-004a7dd6
 */

undefined4 FUN_004a7b70(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined3 extraout_var;
  int iVar8;
  int iVar9;
  short sStack_26;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint *local_14 [2];
  int local_c;
  
  local_18 = FUN_00401030(0);
  FUN_00428b00();
  iVar4 = FUN_0042b800((int *)param_1[1]);
  iVar8 = 0;
  iVar9 = 0;
  if (0 < iVar4) {
    do {
      iVar7 = iVar8;
      FUN_004957f0((int *)param_1[1],iVar7,&local_24,&local_20,&local_1c);
      uVar5 = FUN_00401000((short)((uint)local_24 >> 0x10),(short)local_24);
      if (*(char *)(param_1 + 4) == '\0') {
        cVar1 = FUN_004a7600(uVar5);
        if (cVar1 == '\0') break;
      }
      else {
        FUN_004a7ad0(uVar5);
      }
      iVar8 = iVar7 + 1;
      iVar9 = iVar7;
      local_18 = uVar5;
    } while (iVar7 + 1 < iVar4);
  }
  FUN_00428b70();
  if (iVar4 - iVar9 == 1) {
    if (*(short *)(param_1 + 3) != 0) {
      uVar6 = FUN_004a77e0((int *)local_14,100,*(undefined1 *)(param_1 + 4));
      if ((char)uVar6 != '\0') {
        iVar8 = 0;
        if (0 < iVar4) {
          do {
            FUN_004957f0((int *)param_1[1],iVar8,&local_24,&local_20,&local_1c);
            uVar5 = FUN_00401000((short)((uint)local_24 >> 0x10),(short)local_24);
            iVar7 = FUN_004010c0(uVar5);
            if ((iVar7 != 0) && (*(char *)(iVar7 + 0xe) == '\x02')) {
              uVar5 = FUN_004a7830();
              if ((char)uVar5 == '\0') break;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar4);
        }
        FUN_004f3a90(local_14[0],(int *)*param_1,local_14[0]);
        iVar8 = FUN_004f39d0((int *)local_14[0]);
        if (iVar8 == 0) {
          FUN_004a7b70(local_14);
          param_1[2] = param_1[2] + local_c;
        }
        FUN_004a77b0(local_14);
      }
    }
    if ((*(short *)((int)param_1 + 0xe) != 0) && (iVar8 = 0, 0 < iVar4)) {
      do {
        FUN_004957f0((int *)param_1[1],iVar8,&local_24,&local_20,&local_1c);
        uVar5 = FUN_00401000((short)((uint)local_24 >> 0x10),(short)local_24);
        sVar3 = (short)uVar5;
        if (0 < sVar3) {
          if (((sVar3 <= *(short *)(*(int *)*DAT_005125f0 + 8)) &&
              (sStack_26 = (short)((uint)uVar5 >> 0x10), 0 < sStack_26)) &&
             (sStack_26 <=
              *(short *)(*DAT_0051a670 + 0xe +
                        *(short *)(*(int *)*DAT_005125f0 + 8 + sVar3 * 0x18) * 0x166))) {
            bVar2 = FUN_00407b20(uVar5,10);
            if (CONCAT31(extraout_var,bVar2) == 0) {
              uVar6 = FUN_004987e0(uVar5,DAT_005125d4);
              if ((short)uVar6 != 0) break;
            }
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar4);
    }
  }
  if (iVar4 <= iVar9) {
    iVar9 = iVar4 + -1;
  }
  iVar8 = 0;
  if (-1 < iVar9) {
    do {
      iVar4 = iVar8 + 1;
      FUN_004957f0((int *)param_1[1],iVar8,&local_24,&local_20,&local_1c);
      uVar5 = FUN_00401000((short)((uint)local_24 >> 0x10),(short)local_24);
      FUN_004a7710(uVar5);
      iVar8 = iVar4;
    } while (iVar4 <= iVar9);
  }
  return local_18;
}



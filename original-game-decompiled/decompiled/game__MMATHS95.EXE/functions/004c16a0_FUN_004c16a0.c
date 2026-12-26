
/* ==== FUN_004c16a0 @ 004c16a0 ==== 
 * signature: undefined __stdcall FUN_004c16a0(undefined4 * param_1, short * param_2)
 * body: 004c16a0-004c185a
 */

void FUN_004c16a0(undefined4 *param_1,short *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int aiStackY_20018 [32759];
  undefined4 local_1c;
  int local_18 [6];
  
  if ((char)param_2[9] == '\0') {
    FUN_004c0ff0(param_1,0x56574346,*(int *)(param_2 + 5));
    FUN_004c1600(param_1,*param_2,*(int *)(param_2 + 5),0);
    if (DAT_005125be != 0) {
      return;
    }
  }
  else {
    sVar5 = 1;
    if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
      do {
        cVar1 = *(char *)(*(int *)*DAT_005125f0 + 0x10 + sVar5 * 0x18);
        if (((cVar1 == '\0') || (*(char *)((int)param_2 + 0x13) != '\0')) &&
           (FUN_004c1600(param_1,sVar5,*(int *)(*(int *)*DAT_005125f0 + sVar5 * 0x18 + 4),
                         (uint)(cVar1 != '\0')), DAT_005125be != 0)) {
          return;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 <= *(short *)(*(int *)*DAT_005125f0 + 8));
    }
  }
  local_1c._2_2_ = (short)((uint)*(undefined4 *)(param_2 + 1) >> 0x10);
  local_1c._0_2_ = (short)*(undefined4 *)(param_2 + 1);
  local_1c = CONCAT22(local_1c._2_2_ + -1,(short)local_1c);
  uVar2 = FUN_004c6f70(local_1c);
  local_1c._2_2_ = (short)((uint)uVar2 >> 0x10);
  do {
    if (local_1c._2_2_ == 0) {
      return;
    }
    local_1c._0_2_ = (short)uVar2;
    if (param_2[3] <= (short)local_1c) {
      if ((short)local_1c != param_2[3]) {
        return;
      }
      local_1c._2_2_ = (short)((uint)uVar2 >> 0x10);
      if (param_2[4] < local_1c._2_2_) {
        return;
      }
    }
    if (((((char)param_2[9] == '\0') ||
         (*(char *)(*(int *)*DAT_005125f0 + 0x10 + (short)local_1c * 0x18) == '\0')) ||
        (*(char *)((int)param_2 + 0x13) != '\0')) &&
       (iVar3 = FUN_004010c0(uVar2), *(char *)(iVar3 + 0xe) != '\0')) {
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar4 < 1) {
        iVar4 = FUN_00495d20((int)param_1,0x43415374);
        DAT_005125be = FUN_004142f0((int)param_1);
        if (DAT_005125be != 0) {
          return;
        }
        *(int *)(iVar3 + 4) = iVar4;
        *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 0x80;
      }
      else {
        *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) & 0x7f;
      }
      FUN_00421df0(iVar3,10,local_18,0);
      sVar5 = 0;
      iVar3 = local_18[0];
      while (iVar3 != 0) {
        FUN_004c0ff0(param_1,iVar3,iVar4);
        if (DAT_005125be != 0) {
          return;
        }
        sVar5 = sVar5 + 1;
        DAT_005125be = 0;
        iVar3 = local_18[sVar5];
      }
    }
    uVar2 = FUN_004c6f70(uVar2);
    local_1c._2_2_ = (short)((uint)uVar2 >> 0x10);
  } while( true );
}



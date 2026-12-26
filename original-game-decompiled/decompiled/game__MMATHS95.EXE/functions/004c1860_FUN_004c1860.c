
/* ==== FUN_004c1860 @ 004c1860 ==== 
 * signature: undefined __stdcall FUN_004c1860(undefined4 * param_1, int param_2)
 * body: 004c1860-004c1988
 */

void FUN_004c1860(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  short sVar6;
  int aiStackY_20018 [32759];
  undefined4 local_1c;
  int local_18 [6];
  
  local_1c._2_2_ = (short)((uint)*(undefined4 *)(param_2 + 2) >> 0x10);
  local_1c._0_2_ = (short)*(undefined4 *)(param_2 + 2);
  local_1c = CONCAT22(local_1c._2_2_ + -1,(short)local_1c);
  uVar3 = FUN_004c6f70(local_1c);
  local_1c._2_2_ = (short)((uint)uVar3 >> 0x10);
  do {
    if (local_1c._2_2_ == 0) {
      return;
    }
    local_1c._0_2_ = (short)uVar3;
    if (*(short *)(param_2 + 6) <= (short)local_1c) {
      if ((short)local_1c != *(short *)(param_2 + 6)) {
        return;
      }
      local_1c._2_2_ = (short)((uint)uVar3 >> 0x10);
      if (*(short *)(param_2 + 8) < local_1c._2_2_) {
        return;
      }
    }
    if ((((*(char *)(param_2 + 0x12) == '\0') ||
         (*(char *)(*(int *)*DAT_005125f0 + 0x10 + (short)local_1c * 0x18) == '\0')) ||
        (*(char *)(param_2 + 0x13) != '\0')) &&
       (((piVar4 = (int *)FUN_004010c0(uVar3), *(char *)((int)piVar4 + 0xe) != '\0' &&
         ((*(ushort *)(piVar4 + 3) & 0x80) != 0)) && (iVar1 = piVar4[1], 0 < iVar1)))) {
      *(ushort *)(piVar4 + 3) = *(ushort *)(piVar4 + 3) & 0xff7f;
      piVar4[1] = 0;
      FUN_00496060((int)param_1,iVar1);
      sVar6 = 0;
      FUN_00421df0((int)piVar4,10,local_18,0);
      iVar2 = local_18[0];
      while (iVar2 != 0) {
        sVar6 = sVar6 + 1;
        FUN_004c1040(param_1,iVar2,iVar1);
        iVar2 = local_18[sVar6];
      }
      uVar5 = FUN_004c14e0(piVar4);
      if ((char)uVar5 != '\0') {
        FUN_004c1040(param_1,0x5448554d,iVar1);
      }
    }
    uVar3 = FUN_004c6f70(uVar3);
    local_1c._2_2_ = (short)((uint)uVar3 >> 0x10);
  } while( true );
}



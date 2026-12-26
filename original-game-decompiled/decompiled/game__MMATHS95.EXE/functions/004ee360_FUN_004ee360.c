
/* ==== FUN_004ee360 @ 004ee360 ==== 
 * signature: undefined __stdcall FUN_004ee360(undefined4 * param_1, int * param_2)
 * body: 004ee360-004ee4c8
 */

void FUN_004ee360(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  undefined8 uVar7;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_1e;
  
  sVar6 = -1;
  *param_1 = 0;
  FUN_004ed420((undefined2 *)&local_30);
  uVar7 = FUN_004ee2f0(DAT_005125d4);
  local_2c = (uint)uVar7;
  local_2c = local_2c & ~*(uint *)(DAT_005125d4 + 0x1444);
  local_28 = (uint)((ulonglong)uVar7 >> 0x20);
  local_28 = local_28 & ~*(uint *)(DAT_005125d4 + 0x1448);
  uVar2 = FUN_004cf2e0(DAT_005125d4,local_30,local_2c,local_28,&local_24);
  _local_2c = CONCAT44(local_28,local_1e);
  if (local_1e._2_2_ != 0) {
    iVar4 = FUN_004010c0(local_1e);
    if (*(char *)(iVar4 + 0xe) == '\x03') {
      if (((*(short *)(DAT_005125d4 + 0x16e8) != (short)local_2c) ||
          (*(short *)(DAT_005125d4 + 0x16ea) != local_2c._2_2_)) ||
         (bVar1 = false, *(char *)(DAT_005125d4 + 0x16ec) == '\0')) {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_004cfd00(local_2c,(int)*(char *)(DAT_005125d4 + 0x5e8 + (short)uVar2 * 0x18),
                     (undefined4 *)(DAT_005125d4 + (short)uVar2 * 8 + 0xac8));
      }
      uVar3 = FUN_00404f70(local_30,(short *)(**(int **)(iVar4 + 0x10) + 8));
      if ((char)uVar3 != '\0') {
        uVar5 = FUN_00492ac0(local_30,*(int **)(iVar4 + 0x10));
        sVar6 = (short)uVar5;
        if (0 < sVar6) {
          uVar5 = FUN_00492b20(sVar6,*(int **)(iVar4 + 0x10));
          local_2c._2_2_ = (short)((uint)uVar5 >> 0x10);
          if (local_30._2_2_ < local_2c._2_2_) {
            sVar6 = sVar6 + -1;
          }
        }
        *param_1 = *(undefined4 *)(iVar4 + 0x14);
      }
    }
  }
  *param_2 = (int)sVar6;
  return;
}



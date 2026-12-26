
/* ==== FUN_004c4730 @ 004c4730 ==== 
 * signature: undefined __stdcall FUN_004c4730(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004c4730-004c486b
 */

void FUN_004c4730(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  undefined4 local_8;
  
  puVar1 = FUN_00437f90(1);
  puVar2 = FUN_00437f90(1);
  uVar8 = 0;
  FUN_004c4200();
  local_8._0_2_ = (short)param_1;
  local_8 = CONCAT22(param_1._2_2_ + -1,(short)local_8);
  uVar3 = FUN_004c6f70(local_8);
  local_8._2_2_ = (short)((uint)uVar3 >> 0x10);
  while (local_8._2_2_ != 0) {
    local_8._0_2_ = (short)uVar3;
    local_8._2_2_ = (short)((uint)uVar3 >> 0x10);
    if (((short)param_2 <= (short)local_8) &&
       (((short)param_2 != (short)local_8 || (param_2._2_2_ < local_8._2_2_)))) break;
    iVar4 = FUN_004010c0(uVar3);
    uVar7 = (int)(short)local_8 << 0x10 | (int)local_8._2_2_;
    uVar5 = FUN_004178a0((int *)puVar1,uVar7);
    FUN_0043ec20((byte *)(iVar4 + 0xf),5,(char)uVar5);
    uVar5 = FUN_004178a0((int *)puVar2,uVar7);
    FUN_0043ec20((byte *)(iVar4 + 0xf),7,(char)uVar5);
    iVar6 = FUN_0040b790(iVar4,1);
    if ((iVar6 != 0) && ((*(short *)(iVar4 + 0x1c) < 0 && (uVar8 < *(byte *)(iVar4 + 0x33))))) {
      uVar8 = (ushort)*(byte *)(iVar4 + 0x33);
    }
    uVar3 = FUN_004c6f70(uVar3);
    local_8._2_2_ = (short)((uint)uVar3 >> 0x10);
  }
  FUN_00438000(puVar1);
  FUN_00438000(puVar2);
  if ((uVar8 == 0) && (uVar8 = 1, DAT_00512ab0 != '\0')) {
    uVar8 = *(ushort *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20);
  }
  *(ushort *)(param_3 + 0xc) = uVar8;
  return;
}



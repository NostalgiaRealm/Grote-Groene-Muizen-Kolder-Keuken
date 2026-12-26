
/* ==== FUN_004c23e0 @ 004c23e0 ==== 
 * signature: uint * __stdcall FUN_004c23e0(int param_1)
 * body: 004c23e0-004c2468
 */

uint * FUN_004c23e0(int param_1)

{
  short sVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  puVar3 = (uint *)FUN_00410fa0(((int)*(short *)(param_1 + 8) - (int)*(short *)(param_1 + 4)) * 4 +
                                4,1);
  DAT_005125be = DAT_0051bc2c;
  if (puVar3 != (uint *)0x0) {
    FUN_00401360(puVar3);
    local_4._2_2_ = (short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10);
    bVar2 = local_4._2_2_ <= *(short *)(param_1 + 8);
    puVar5 = (undefined4 *)*puVar3;
    local_4 = *(undefined4 *)(param_1 + 2);
    if (bVar2) {
      do {
        iVar4 = FUN_004010c0(local_4);
        sVar1 = local_4._2_2_ + 1;
        local_4 = CONCAT22(sVar1,(undefined2)local_4);
        *puVar5 = *(undefined4 *)(iVar4 + 4);
        puVar5 = puVar5 + 1;
      } while (sVar1 <= *(short *)(param_1 + 8));
    }
    FUN_00401390(puVar3);
  }
  return puVar3;
}



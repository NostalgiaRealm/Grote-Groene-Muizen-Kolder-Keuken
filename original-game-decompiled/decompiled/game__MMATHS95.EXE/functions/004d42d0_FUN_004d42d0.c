
/* ==== FUN_004d42d0 @ 004d42d0 ==== 
 * signature: undefined4 __stdcall FUN_004d42d0(undefined * param_1)
 * body: 004d42d0-004d433c
 */

uint FUN_004d42d0(undefined *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  byte local_8 [8];
  
  bVar1 = FUN_004d56e0(local_8,0x3c);
  if (!bVar1) {
    uVar2 = FUN_00439890((undefined4 *)local_8);
    return uVar2 & 0xffffff00;
  }
  bVar1 = FUN_004d56e0(local_8,0x1f7);
  if (!bVar1) {
    uVar2 = FUN_004d55b0(3);
    return uVar2 & 0xffffff00;
  }
  if ((code *)param_1 == FUN_004d3980) {
    uVar3 = FUN_00446230(FUN_004d3980);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar3 = FUN_004461e0(param_1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}



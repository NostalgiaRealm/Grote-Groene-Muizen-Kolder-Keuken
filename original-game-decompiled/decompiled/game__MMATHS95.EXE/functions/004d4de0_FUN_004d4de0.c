
/* ==== FUN_004d4de0 @ 004d4de0 ==== 
 * signature: undefined __stdcall FUN_004d4de0(undefined * param_1)
 * body: 004d4de0-004d4e69
 */

void FUN_004d4de0(undefined *param_1)

{
  undefined4 uVar1;
  short local_a;
  byte local_8 [8];
  
  FUN_00446230(FUN_004d4db0);
  if (DAT_005107e8 == 0) {
    FUN_00436ba0(local_8,&local_a);
    if ((local_a != 0x4f) && (local_a != 0x50)) {
      FUN_00439890((undefined4 *)local_8);
      FUN_004398b0(0x43,1);
      uVar1 = FUN_00424250(0x2a);
      FUN_004398b0(CONCAT31((int3)((uint)uVar1 >> 8),DAT_005107e6),(short)uVar1);
      return;
    }
    FUN_004461e0(param_1);
    if (DAT_005107e8 == 0) {
      FUN_00436be0();
    }
  }
  return;
}




/* ==== FUN_004d3ef0 @ 004d3ef0 ==== 
 * signature: undefined4 __stdcall FUN_004d3ef0(void)
 * body: 004d3ef0-004d3fc1
 */

undefined4 FUN_004d3ef0(void)

{
  undefined4 uVar1;
  uint uVar2;
  short local_14;
  short local_12;
  byte local_10 [8];
  byte local_8 [8];
  
  uVar1 = FUN_00436ba0(local_10,&local_12);
  if (((char)uVar1 != '\0') && (local_12 == 0x1bb)) {
    uVar1 = FUN_00436ba0(local_8,&local_14);
    if (((char)uVar1 != '\0') && ((0x1b < local_14 && (local_14 < 0x20)))) {
      uVar1 = FUN_00436ba0(local_10,&local_12);
      if (((char)uVar1 != '\0') && (local_12 == 0x3c)) {
        FUN_004462b0(-0x7514 - local_14);
        FUN_004462b0(0);
        FUN_004462b0(0);
        FUN_004462b0(0);
        FUN_004462b0(0);
        FUN_004462b0(0);
        FUN_004462b0(0);
        uVar1 = FUN_004462b0(0);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      uVar2 = FUN_004d55b0(0x12);
      return uVar2 & 0xffffff00;
    }
    FUN_00439890((undefined4 *)local_8);
  }
  uVar2 = FUN_00439890((undefined4 *)local_10);
  return uVar2 & 0xffffff00;
}



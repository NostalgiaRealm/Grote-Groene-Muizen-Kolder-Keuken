
/* ==== FUN_004d5710 @ 004d5710 ==== 
 * signature: undefined4 __stdcall FUN_004d5710(void)
 * body: 004d5710-004d575a
 */

undefined4 FUN_004d5710(void)

{
  undefined4 uVar1;
  uint uVar2;
  int local_8;
  uint *local_4;
  
  uVar1 = FUN_00436b80((byte *)&local_8);
  if ((local_8 == 8) && ((local_4 == (uint *)0x2e || (local_4 == (uint *)0x11)))) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  FUN_004d55b0(10);
  uVar2 = FUN_0040eb40(local_8,local_4);
  return uVar2 & 0xffffff00;
}



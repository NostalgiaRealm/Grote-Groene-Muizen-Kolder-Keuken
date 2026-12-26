
/* ==== FUN_004a19a0 @ 004a19a0 ==== 
 * signature: undefined __stdcall FUN_004a19a0(void)
 * body: 004a19a0-004a19f9
 */

void FUN_004a19a0(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint *local_4;
  
  uVar1 = FUN_00411670(0);
  local_4 = (uint *)FUN_00412cc0(0);
  FUN_00411670(uVar1);
  uVar2 = FUN_004abd20((int *)&local_4,0x42495444);
  if (0 < (int)uVar2) {
    FUN_004a18f0((uint *)&stack0x00000004,local_4);
    return;
  }
  FUN_0041fb50(&local_4);
  return;
}



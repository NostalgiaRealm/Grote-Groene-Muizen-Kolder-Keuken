
/* ==== FUN_004d5760 @ 004d5760 ==== 
 * signature: undefined4 __stdcall FUN_004d5760(void)
 * body: 004d5760-004d5798
 */

int FUN_004d5760(void)

{
  undefined4 uVar1;
  uint3 uVar2;
  short local_a;
  byte local_8 [8];
  
  uVar1 = FUN_00436ba0(local_8,&local_a);
  uVar2 = (uint3)((uint)uVar1 >> 8);
  if ((char)uVar1 == '\0') {
    return (uint)uVar2 << 8;
  }
  if ((local_a != 0x3c) && (local_a != 0x9e)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}




/* ==== FUN_004b02c0 @ 004b02c0 ==== 
 * signature: undefined4 __stdcall FUN_004b02c0(int param_1)
 * body: 004b02c0-004b02e5
 */

undefined4 FUN_004b02c0(int param_1)

{
  short sVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  
  sVar1 = *(short *)(param_1 + 0x2a);
  if (sVar1 != 0) {
    uVar2 = FUN_0049da30(sVar1);
    *(undefined2 *)(param_1 + 0x2a) = 0;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return CONCAT22((short)((uint)in_EAX >> 0x10),sVar1) & 0xffffff00;
}



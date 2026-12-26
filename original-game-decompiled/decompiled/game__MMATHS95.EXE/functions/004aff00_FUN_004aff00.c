
/* ==== FUN_004aff00 @ 004aff00 ==== 
 * signature: uint __thiscall FUN_004aff00(void * this, ushort param_1)
 * body: 004aff00-004aff1c
 */

uint __thiscall FUN_004aff00(void *this,ushort param_1)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffff0000;
  if (param_1 < *(ushort *)(DAT_005124ac + 4)) {
    uVar1 = FUN_004af2a0(CONCAT22((short)((uint)this >> 0x10),param_1));
  }
  return uVar1;
}



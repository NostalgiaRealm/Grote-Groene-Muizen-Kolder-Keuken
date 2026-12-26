
/* ==== FUN_004d3ac0 @ 004d3ac0 ==== 
 * signature: undefined4 __stdcall FUN_004d3ac0(short param_1)
 * body: 004d3ac0-004d3aec
 */

uint FUN_004d3ac0(short param_1)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if ((((param_1 != 0x1c) && (param_1 != 0x1d)) && (param_1 != 0x1e)) && (param_1 != 0x1f)) {
    return CONCAT22((short)((uint)in_EAX >> 0x10),param_1) & 0xffffff00;
  }
  uVar1 = FUN_004d3fd0(param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



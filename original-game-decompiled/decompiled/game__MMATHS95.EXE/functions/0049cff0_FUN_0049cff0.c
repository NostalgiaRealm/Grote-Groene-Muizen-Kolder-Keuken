
/* ==== FUN_0049cff0 @ 0049cff0 ==== 
 * signature: uint __stdcall FUN_0049cff0(short param_1, short param_2)
 * body: 0049cff0-0049d074
 */

uint FUN_0049cff0(short param_1,short param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((uint)(param_2 + -1) >> 0x10);
  switch(param_2) {
  case 1:
    return CONCAT22((short)(param_1 + 7 >> 0x13),(short)(param_1 + 7 >> 3) + 3) & 0xfffffffc;
  default:
    return CONCAT22(uVar1,param_1) & 0xfffffffc;
  case 4:
    return CONCAT22((short)(param_1 + 1 >> 0x11),(short)(param_1 + 1 >> 1) + 3) & 0xfffffffc;
  case 8:
    return CONCAT22(uVar1,param_1 + 3) & 0xfffffffc;
  case 0x10:
    return CONCAT22(uVar1,param_1 * 2 + 3) & 0xfffffffc;
  case 0x18:
    return CONCAT22(uVar1,(param_1 + 1) * 3) & 0xfffffffc;
  }
}



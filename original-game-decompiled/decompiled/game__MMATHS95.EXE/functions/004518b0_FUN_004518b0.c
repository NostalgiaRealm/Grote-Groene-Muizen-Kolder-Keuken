
/* ==== FUN_004518b0 @ 004518b0 ==== 
 * signature: uint __stdcall FUN_004518b0(short param_1)
 * body: 004518b0-004518ef
 */

uint FUN_004518b0(short param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((int)param_1 - 0x80U >> 0x10);
  switch(param_1) {
  case 0x80:
    return CONCAT22(uVar1,1);
  case 0x81:
    return CONCAT22(uVar1,3);
  default:
    return (int)param_1 - 0x80U & 0xffff0000;
  case 0x86:
    return CONCAT22(uVar1,4);
  case 0x88:
    return CONCAT22(uVar1,2);
  }
}



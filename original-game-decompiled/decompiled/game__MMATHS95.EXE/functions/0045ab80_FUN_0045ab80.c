
/* ==== FUN_0045ab80 @ 0045ab80 ==== 
 * signature: uint __stdcall FUN_0045ab80(short param_1)
 * body: 0045ab80-0045abbb
 */

uint FUN_0045ab80(short param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((int)param_1 - 1U >> 0x10);
  switch(param_1) {
  case 1:
    return CONCAT22(uVar1,1);
  case 2:
    return CONCAT22(uVar1,2);
  case 3:
    return CONCAT22(uVar1,3);
  default:
    return (int)param_1 - 1U & 0xffff0000;
  case 0x19:
    return CONCAT22(uVar1,4);
  }
}



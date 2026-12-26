
/* ==== FUN_0045ac00 @ 0045ac00 ==== 
 * signature: uint __stdcall FUN_0045ac00(short param_1)
 * body: 0045ac00-0045ac3f
 */

uint FUN_0045ac00(short param_1)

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
    return CONCAT22(uVar1,0x19);
  case 0x88:
    return CONCAT22(uVar1,2);
  }
}



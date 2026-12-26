
/* ==== FUN_00464130 @ 00464130 ==== 
 * signature: undefined4 __stdcall FUN_00464130(int param_1)
 * body: 00464130-0046417b
 */

undefined4 FUN_00464130(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((uint)(param_1 + -2) >> 0x10);
  switch(param_1) {
  case 2:
    return CONCAT22(uVar1,0xffd5);
  default:
    return CONCAT22(uVar1,0xffdc);
  case 9:
    return CONCAT22(uVar1,0xffcd);
  case 0xd:
    return CONCAT22(uVar1,0xffcf);
  case 0x11:
    return CONCAT22(uVar1,0xffd0);
  case 0x18:
    return CONCAT22(uVar1,0xffd6);
  case 0x1c:
    return CONCAT22(uVar1,0xffde);
  }
}




/* ==== FUN_004d1fa0 @ 004d1fa0 ==== 
 * signature: undefined4 __stdcall FUN_004d1fa0(int param_1)
 * body: 004d1fa0-004d2009
 */

undefined4 FUN_004d1fa0(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((uint)(param_1 + -0x26e) >> 0x10);
  switch(param_1) {
  case 0x26e:
    return CONCAT22(uVar1,0xffff);
  case 0x26f:
    return CONCAT22(uVar1,0xff9a);
  case 0x270:
    return CONCAT22(uVar1,0xfffe);
  case 0x271:
    return CONCAT22(uVar1,0xfffd);
  case 0x272:
    return CONCAT22(uVar1,0xfffc);
  case 0x273:
    return CONCAT22(uVar1,0xfffb);
  case 0x274:
    return CONCAT22(uVar1,0xfffa);
  case 0x275:
    return CONCAT22(uVar1,0xfff9);
  default:
    return CONCAT22(uVar1,0xff38);
  case 0x2b3:
    return CONCAT22(uVar1,0xff9b);
  case 0x2b4:
    return CONCAT22(uVar1,0xfff8);
  }
}



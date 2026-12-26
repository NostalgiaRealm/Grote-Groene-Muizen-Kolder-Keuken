
/* ==== FUN_004ac470 @ 004ac470 ==== 
 * signature: int __stdcall FUN_004ac470(short param_1)
 * body: 004ac470-004ac4da
 */

int FUN_004ac470(short param_1)

{
  ushort uVar1;
  
  uVar1 = param_1 >> 0xf;
  switch(param_1) {
  case 0:
    return (uint)uVar1 << 0x10;
  case 1:
    return CONCAT22(uVar1,0xffd5);
  case 2:
    return CONCAT22(uVar1,0xffd7);
  case 3:
    return CONCAT22(uVar1,0xfffc);
  case 4:
    return CONCAT22(uVar1,0xfffc);
  case 5:
    return CONCAT22(uVar1,0xfffe);
  case 6:
    return CONCAT22(uVar1,0xfffd);
  case 7:
    return CONCAT22(uVar1,0xfffb);
  case 8:
    return CONCAT22(uVar1,0xfff9);
  case 9:
    return CONCAT22(uVar1,0xfff8);
  case 10:
    return CONCAT22(uVar1,0xfff7);
  case 0xb:
    return CONCAT22(uVar1,0xfff6);
  default:
    return CONCAT22(uVar1,0xffd7);
  }
}



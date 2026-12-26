
/* ==== FUN_1418_144a @ 1418:144a ==== 
 * signature: undefined __stdcall16far FUN_1418_144a(void)
 * body: 1418:144a-1418:145c;1418:1476-1418:147a;1418:147c-1418:1484;1418:1486-1418:148a;1418:148c-1418:1490;1418:1492-1418:1498;1418:149a-1418:14a0;1418:14a2-1418:14a8;1418:14aa-1418:14b0;1418:14b2-1418:14b8;1418:14ba-1418:14c0
 */

undefined2 __stdcall16far FUN_1418_144a(undefined2 param_1)

{
  undefined2 uVar1;
  
  switch(param_1) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 0xffd5;
    break;
  default:
    uVar1 = 0xffd7;
    break;
  case 3:
  case 4:
    uVar1 = 0xfffc;
    break;
  case 5:
    uVar1 = 0xfffe;
    break;
  case 6:
    return 0xfffd;
  case 7:
    return 0xfffb;
  case 8:
    return 0xfff9;
  case 9:
    return 0xfff8;
  case 10:
    return 0xfff7;
  case 0xb:
    uVar1 = 0xfff6;
  }
  return uVar1;
}



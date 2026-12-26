
/* ==== FUN_1158_07ea @ 1158:07ea ==== 
 * signature: undefined __stdcall16far FUN_1158_07ea(void)
 * body: 1158:07ea-1158:07fc;1158:084c-1158:0850;1158:0852-1158:0856;1158:0858-1158:0860;1158:0862-1158:086a;1158:086c-1158:0874;1158:0876-1158:087e;1158:0880-1158:0888;1158:088a-1158:0892
 */

undefined2 __stdcall16far FUN_1158_07ea(undefined2 param_1)

{
  undefined2 uVar1;
  
  switch(param_1) {
  case 0:
  case 8:
  case 0x20:
    uVar1 = 0xd;
    break;
  default:
    uVar1 = 9;
    break;
  case 2:
  case 10:
  case 0x22:
  case 0x26:
    return 10;
  case 3:
  case 0xb:
  case 0x21:
  case 0x25:
    return 0xc;
  case 4:
  case 0xc:
    return 4;
  case 5:
  case 0xd:
    return 3;
  case 6:
  case 0xe:
    return 7;
  case 7:
  case 0xf:
    uVar1 = 0xf;
  }
  return uVar1;
}



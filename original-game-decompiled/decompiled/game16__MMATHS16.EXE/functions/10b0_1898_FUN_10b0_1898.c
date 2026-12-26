
/* ==== FUN_10b0_1898 @ 10b0:1898 ==== 
 * signature: undefined __stdcall16far FUN_10b0_1898(void)
 * body: 10b0:1898-10b0:18aa;10b0:18fc-10b0:190c;10b0:190e-10b0:1916;10b0:1918-10b0:1920;10b0:1922-10b0:192a;10b0:192c-10b0:193c;10b0:193e-10b0:19bf
 */

code * __stdcall16far FUN_10b0_1898(undefined2 param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  
  switch(param_1) {
  case 1:
  case 9:
    pcVar1 = (code *)0x8da7;
    uVar2 = 0x15e0;
    break;
  case 2:
  case 10:
    pcVar1 = (code *)0x8deb;
    uVar2 = 0x15e0;
    break;
  case 3:
  case 0xb:
    pcVar1 = (code *)0x8e2f;
    uVar2 = 0x15e0;
    break;
  case 4:
  case 0xc:
    if (DAT_1610_2d44 == 0) {
      pcVar1 = (code *)0x8e78;
      uVar2 = 0x15e0;
      break;
    }
  case 0:
  case 8:
    return FUN_15e0_8d70;
  case 5:
  case 0xd:
    pcVar1 = (code *)0x8eb9;
    uVar2 = 0x15e0;
    break;
  case 6:
  case 0xe:
    pcVar1 = (code *)0x8f02;
    uVar2 = 0x15e0;
    break;
  case 7:
  case 0xf:
    pcVar1 = (code *)0x8f4b;
    uVar2 = 0x15e0;
    break;
  default:
    FUN_1370_0a4e((undefined2 *)&DAT_1610_26ec,0x1608);
    pcVar1 = (code *)0x0;
    uVar2 = 0;
    break;
  case 0x20:
    DAT_1610_2dfe = FUN_1150_0388();
    pcVar1 = (code *)0x8f8f;
    uVar2 = 0x15e0;
    break;
  case 0x21:
    DAT_1610_2dfe = FUN_1150_0388();
    pcVar1 = (code *)0x900a;
    uVar2 = 0x15e0;
    break;
  case 0x22:
    pcVar1 = (code *)0x903f;
    uVar2 = 0x15e0;
    break;
  case 0x23:
    DAT_1610_2dfe = FUN_1150_0388();
    return FUN_15e0_9070;
  case 0x24:
    return FUN_15e0_90a9;
  case 0x25:
    return FUN_15e0_90fb;
  case 0x26:
    return FUN_15e0_9132;
  case 0x27:
    pcVar1 = (code *)0x9167;
    uVar2 = 0x15e0;
  }
  return (code *)CONCAT22(uVar2,pcVar1);
}



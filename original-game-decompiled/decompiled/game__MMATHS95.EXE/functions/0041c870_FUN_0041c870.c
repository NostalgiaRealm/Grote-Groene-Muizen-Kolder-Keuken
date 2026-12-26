
/* ==== FUN_0041c870 @ 0041c870 ==== 
 * signature: undefined * __stdcall FUN_0041c870(undefined2 param_1)
 * body: 0041c870-0041c943
 */

undefined * FUN_0041c870(undefined2 param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  switch(param_1) {
  case 0:
  case 8:
    return FUN_0047b827;
  case 1:
  case 9:
    return FUN_0047b869;
  case 2:
  case 10:
    return FUN_0047b8b7;
  case 3:
  case 0xb:
    return FUN_0047b905;
  case 4:
  case 0xc:
    pcVar2 = FUN_0047b827;
    if (DAT_00513854 == 0) {
      return FUN_0047b957;
    }
    break;
  case 5:
  case 0xd:
    return FUN_0047b9a3;
  case 6:
  case 0xe:
    return FUN_0047b9f5;
  case 7:
  case 0xf:
    return FUN_0047ba47;
  default:
    FUN_004902c0();
    return (undefined *)0x0;
  case 0x20:
    uVar1 = FUN_00422180();
    DAT_005137a1 = (char)uVar1;
    return FUN_0047ba95;
  case 0x21:
    uVar1 = FUN_00422180();
    DAT_005137a1 = (char)uVar1;
    return FUN_0047bb19;
  case 0x22:
    return FUN_0047bb51;
  case 0x23:
    uVar1 = FUN_00422180();
    DAT_005137a1 = (char)uVar1;
    return FUN_0047bb85;
  case 0x24:
    return FUN_0047bbc1;
  case 0x25:
    return FUN_0047bc19;
  case 0x26:
    return FUN_0047bc53;
  case 0x27:
    pcVar2 = FUN_0047bc8b;
  }
  return pcVar2;
}



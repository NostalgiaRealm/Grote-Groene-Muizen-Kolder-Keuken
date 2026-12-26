
/* ==== FUN_1040_0998 @ 1040:0998 ==== 
 * signature: undefined __stdcall16far FUN_1040_0998(void)
 * body: 1040:0998-1040:09b6;1040:09d8-1040:0a2b;1040:0a2e-1040:0a38;1040:0a3a-1040:0a44;1040:0a46-1040:0a50;1040:0a52-1040:0a5c;1040:0a5e-1040:0ab1
 */

void __stdcall16far FUN_1040_0998(undefined4 *param_1,undefined2 param_2)

{
  switch(*(undefined1 *)((int)*param_1 + 0xe)) {
  case 0:
    FUN_1600_2f40(param_1,param_2);
    break;
  case 1:
    FUN_1050_0078(param_1,param_2);
    break;
  case 2:
    FUN_10b8_0000(param_1,param_2);
    break;
  case 3:
    FUN_1058_043e(param_1,param_2);
    break;
  case 4:
    FUN_10d0_0b6c(param_1,param_2);
    break;
  case 5:
    FUN_13e8_0a36(param_1,param_2);
    break;
  case 6:
    FUN_11c8_04a8(param_1,param_2);
    break;
  case 7:
    FUN_11c8_01a0(param_1,param_2);
    break;
  case 8:
    FUN_1200_074e(param_1,param_2);
    break;
  case 9:
    FUN_1218_1160(param_1,param_2);
    break;
  case 10:
    FUN_13d0_050a(param_1,param_2);
    return;
  case 0xb:
    FUN_1170_09ba(param_1,param_2);
    return;
  case 0xc:
    FUN_13f0_0e58(param_1,param_2);
    return;
  case 0xd:
    FUN_13e8_1a44(param_1,param_2);
    return;
  case 0xe:
    FUN_1178_0bcc(param_1,param_2);
    return;
  case 0xf:
    FUN_1408_0000(param_1,param_2);
    break;
  default:
    FUN_1600_2dba(param_1,param_2);
  }
  return;
}




/* ==== FUN_1170_034a @ 1170:034a ==== 
 * signature: undefined __stdcall16far FUN_1170_034a(void)
 * body: 1170:034a-1170:0382;1170:03ec-1170:03f4;1170:03f6-1170:0448;1170:044a-1170:0464;1170:0466-1170:0470;1170:0472-1170:047c;1170:047e-1170:0488;1170:048a-1170:0494;1170:0496-1170:04a0;1170:04a2-1170:04c5
 */

void __stdcall16far FUN_1170_034a(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if (*(int *)(param_1 + 2) == 0) {
    *(undefined1 *)(param_1 + 10) = 0;
  }
  switch(*(undefined1 *)(param_1 + 10)) {
  case 1:
  case 2:
  case 3:
  case 4:
    FUN_11f0_068a(param_1,param_2);
    break;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    FUN_1200_0ca4(param_1,param_2);
    break;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    FUN_1288_0000(param_1,param_2);
    break;
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    FUN_1288_0468(param_1,param_2);
    break;
  case 0x17:
  case 0x33:
    uVar1 = 5;
    goto LAB_1170_04a8;
  case 0x18:
    uVar1 = 0;
    goto LAB_1170_04a8;
  case 0x19:
    uVar1 = 1;
    goto LAB_1170_04a8;
  case 0x1a:
    FUN_1288_0840(param_1,param_2);
    break;
  case 0x1b:
    uVar1 = 2;
    goto LAB_1170_04a8;
  case 0x1c:
    uVar1 = 3;
    goto LAB_1170_04a8;
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
    FUN_1288_026a(param_1,param_2);
    break;
  case 0x25:
    FUN_12c8_0956(param_1,param_2);
    break;
  case 0x26:
    FUN_12c8_0b52(param_1,param_2);
    break;
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
    FUN_10f0_09bc(param_1,param_2);
    break;
  case 0x2f:
  case 0x30:
    FUN_12c8_069e(param_1,param_2);
    break;
  case 0x31:
    FUN_12c8_0a54(param_1,param_2);
    break;
  case 0x32:
  case 0x34:
    uVar1 = 4;
LAB_1170_04a8:
    FUN_11e0_013e(uVar1,param_1,param_2);
    break;
  default:
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_1190_0c56(param_1,param_2);
  }
  return;
}




/* ==== FUN_00426c60 @ 00426c60 ==== 
 * signature: undefined __stdcall FUN_00426c60(int param_1)
 * body: 00426c60-00426d18
 */

void FUN_00426c60(int param_1)

{
  ushort uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  switch(*(undefined1 *)(param_1 + 0x10)) {
  case 1:
  case 2:
  case 3:
  case 4:
    FUN_0043a090(param_1);
    break;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    FUN_0043cef0(param_1);
    break;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    FUN_00458230(param_1);
    break;
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    FUN_00458700(param_1);
    break;
  case 0x17:
  case 0x33:
    uVar1 = 5;
    goto LAB_00426d02;
  case 0x18:
    uVar1 = 0;
    goto LAB_00426d02;
  case 0x19:
    uVar1 = 1;
    goto LAB_00426d02;
  case 0x1a:
    FUN_00458c30(param_1);
    break;
  case 0x1b:
    uVar1 = 2;
    goto LAB_00426d02;
  case 0x1c:
    uVar1 = 3;
    goto LAB_00426d02;
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
    FUN_00458520(param_1);
    break;
  case 0x25:
    FUN_00464d50(param_1);
    break;
  case 0x26:
    FUN_00464f50(param_1);
    break;
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
    FUN_0044ad80(param_1);
    break;
  case 0x2f:
  case 0x30:
    FUN_00464a60(param_1);
    break;
  case 0x31:
    FUN_00464e50(param_1);
    break;
  case 0x32:
  case 0x34:
    uVar1 = 4;
LAB_00426d02:
    FUN_00438270(param_1,uVar1);
    break;
  default:
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_0042cbe0(param_1);
  }
  return;
}



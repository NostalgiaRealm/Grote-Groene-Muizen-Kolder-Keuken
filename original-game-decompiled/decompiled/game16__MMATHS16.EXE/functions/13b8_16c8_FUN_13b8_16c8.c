
/* ==== FUN_13b8_16c8 @ 13b8:16c8 ==== 
 * signature: undefined __stdcall16far FUN_13b8_16c8(void)
 * body: 13b8:16c8-13b8:16f5;13b8:1760-13b8:1ab6;13b8:1ab8-13b8:1b30
 */

undefined2 __stdcall16far FUN_13b8_16c8(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 in_BX;
  long lVar2;
  
  if (*(int *)(param_1 + 0x16) != 0x12) {
    FUN_13b8_0118(param_1,param_2);
  }
  switch(*(undefined2 *)(param_1 + 0x16)) {
  case 0:
    uVar1 = FUN_13b8_0766(param_1,param_2);
    return uVar1;
  case 1:
    uVar1 = FUN_13b8_079a(param_1,param_2);
    return uVar1;
  default:
    goto switchD_13b8_16f1_caseD_2;
  case 10:
    uVar1 = FUN_13b8_07da(param_1,param_2);
    return uVar1;
  case 0xb:
    uVar1 = FUN_13b8_1400(param_1,param_2);
    return uVar1;
  case 0xc:
    uVar1 = FUN_13b8_0f68(param_1,param_2);
    return uVar1;
  case 0xf:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_118a(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x10:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0e58(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x11:
    uVar1 = FUN_13b8_1280(param_1,param_2);
    return uVar1;
  case 0x12:
    uVar1 = FUN_13b8_1284(param_1,param_2);
    return uVar1;
  case 0x13:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0e90(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x14:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0ec8(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x15:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0f1a(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x16:
    uVar1 = FUN_13b8_132a(param_1,param_2);
    return uVar1;
  case 0x17:
    uVar1 = FUN_13b8_07de(param_1,param_2);
    return uVar1;
  case 0x18:
    uVar1 = FUN_13b8_08a2(param_1,param_2);
    return uVar1;
  case 0x19:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0be4(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x1a:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0bfa(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x1b:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0c10(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x1c:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0c26(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x1d:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0c3c(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x1e:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0c52(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x1f:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0c68(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x20:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0c7e(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x24:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0c94(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x25:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0caa(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x26:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0cc0(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x27:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0d28(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x28:
    uVar1 = FUN_13b8_0d90(param_1,param_2);
    return uVar1;
  case 0x29:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0dc2(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x2a:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0ae4(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x2b:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0b54(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x2c:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0dd8(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x2d:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0e18(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x2e:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_0f52(param_1,param_2);
      return uVar1;
    }
    break;
  case 0x2f:
    uVar1 = FUN_13b8_14be(param_1,param_2);
    return uVar1;
  case 0x30:
    uVar1 = FUN_13b8_157a(param_1,param_2);
    return uVar1;
  case 0x33:
    uVar1 = FUN_13b8_15fa(param_1,param_2);
    return uVar1;
  case 0x34:
    lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    in_BX = (undefined2)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_13b8_1662(param_1,param_2);
      return uVar1;
    }
  }
  *(undefined4 *)(param_1 + 0x1a) = 0;
switchD_13b8_16f1_caseD_2:
  return in_BX;
}



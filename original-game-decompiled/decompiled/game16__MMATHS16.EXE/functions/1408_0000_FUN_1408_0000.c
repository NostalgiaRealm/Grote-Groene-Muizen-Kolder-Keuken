
/* ==== FUN_1408_0000 @ 1408:0000 ==== 
 * signature: undefined __stdcall16far FUN_1408_0000(void)
 * body: 1408:0000-1408:001a;1408:0072-1408:00a8;1408:00aa-1408:00b8;1408:00ba-1408:019a
 */

void __stdcall16far FUN_1408_0000(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
                    /* Segment:    130
                       Offset:     00175600
                       Length:     1137
                       Min Alloc:  1138
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  switch(*(undefined2 *)(param_1 + 8)) {
  case 0:
    FUN_1408_0bba(param_1,param_2);
    break;
  case 1:
    uVar1 = FUN_1408_0e4e(param_1,param_2);
    goto LAB_1408_018b;
  case 2:
    FUN_1408_0eee(param_1,param_2);
    break;
  case 3:
    FUN_1408_05c2(*(undefined4 *)(param_1 + 10),param_1,param_2);
    break;
  case 4:
    FUN_1408_0724(*(undefined4 *)(param_1 + 10),param_1,param_2);
    break;
  default:
    FUN_1050_248e(param_1,param_2);
    break;
  case 7:
    FUN_1040_0b0e(param_1,param_2);
    break;
  case 8:
    FUN_1408_0910(param_1,param_2);
    break;
  case 9:
    FUN_1080_09a6();
    break;
  case 10:
    FUN_1408_09f6(param_1,param_2);
    break;
  case 0xb:
    FUN_1408_0a34(param_1,param_2);
    break;
  case 0xc:
    FUN_1408_038a(param_1,param_2);
    break;
  case 0xd:
    FUN_1408_0a48(param_1,param_2);
    break;
  case 0xe:
    FUN_1408_0260(param_1,param_2);
    break;
  case 0x12:
    FUN_1408_08be(param_1,param_2);
    return;
  case 0x13:
    FUN_1408_0858(param_1,param_2);
    return;
  case 0x15:
    FUN_1408_0ae4(param_1,param_2);
    return;
  case 0x16:
    FUN_1408_058e(param_1,param_2);
    return;
  case 0x17:
    FUN_1408_09b4(param_1,param_2);
    return;
  case 0x22:
    FUN_1050_248e(param_1,param_2);
    if (*(long *)(param_1 + 0x1a) != -0x7ffbf82b) {
      return;
    }
    uVar1 = FUN_1408_106a(param_1,param_2);
    goto LAB_1408_018b;
  case 0x23:
    FUN_1050_248e(param_1,param_2);
    if (*(long *)(param_1 + 0x1a) != -0x7ffbf821) {
      return;
    }
    uVar1 = FUN_1408_10d8(param_1,param_2);
    goto LAB_1408_018b;
  case 0x2a:
    uVar1 = FUN_1408_1114(param_1,param_2);
LAB_1408_018b:
    *(undefined2 *)(param_1 + 0x1a) = (int)uVar1;
    *(undefined2 *)(param_1 + 0x1c) = (int)((ulong)uVar1 >> 0x10);
  }
  return;
}



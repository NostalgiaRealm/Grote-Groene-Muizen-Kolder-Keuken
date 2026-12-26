
/* ==== FUN_1500_0548 @ 1500:0548 ==== 
 * signature: undefined __stdcall16far FUN_1500_0548(void)
 * body: 1500:0548-1500:056b;1500:057e-1500:0582;1500:0584-1500:0588;1500:058a-1500:05b8;1500:05ba-1500:05c9
 */

undefined2 __stdcall16far FUN_1500_0548(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if (param_1[1] == 0) {
    switch(*param_1) {
    case 1:
      uVar1 = 0xe9;
      break;
    default:
      goto switchD_1500_0567_caseD_2;
    case 3:
      return 0x1ee;
    case 4:
      return 0xf1;
    case 5:
      return 0x9d;
    case 6:
      uVar1 = (*(code *)*(undefined2 *)*(undefined2 **)**(undefined4 **)(param_1 + 2))
                        (0x1500,*(undefined4 *)(param_1 + 2));
      return uVar1;
    case 8:
      return 0x1ed;
    case 9:
      uVar1 = 0x159;
    }
  }
  else {
switchD_1500_0567_caseD_2:
    uVar1 = 0x1e5;
  }
  return uVar1;
}



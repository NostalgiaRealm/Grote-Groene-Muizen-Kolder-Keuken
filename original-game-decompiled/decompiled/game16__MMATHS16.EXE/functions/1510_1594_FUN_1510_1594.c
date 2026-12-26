
/* ==== FUN_1510_1594 @ 1510:1594 ==== 
 * signature: undefined __stdcall16far FUN_1510_1594(void)
 * body: 1510:1594-1510:15ca
 */

uint __stdcall16far FUN_1510_1594(long *param_1,undefined2 param_2)

{
  int *piVar1;
  uint in_AX;
  
  if (*param_1 == 6) {
    in_AX = 0x5890;
    piVar1 = *(int **)param_1[1];
    if ((*piVar1 == 0x5890) && (((int *)piVar1)[1] == 0x1608)) {
      return 0x5801;
    }
  }
  return in_AX & 0xff00;
}



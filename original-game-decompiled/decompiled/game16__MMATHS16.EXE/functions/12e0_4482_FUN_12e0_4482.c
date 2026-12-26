
/* ==== FUN_12e0_4482 @ 12e0:4482 ==== 
 * signature: undefined __stdcall16far FUN_12e0_4482(void)
 * body: 12e0:4482-12e0:44b8
 */

uint __stdcall16far FUN_12e0_4482(long *param_1,undefined2 param_2)

{
  int *piVar1;
  uint in_AX;
  
  if (*param_1 == 6) {
    in_AX = 0x5990;
    piVar1 = *(int **)param_1[1];
    if ((*piVar1 == 0x5990) && (((int *)piVar1)[1] == 0x1608)) {
      return 0x5901;
    }
  }
  return in_AX & 0xff00;
}



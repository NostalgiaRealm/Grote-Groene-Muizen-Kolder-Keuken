
/* ==== FUN_1500_627c @ 1500:627c ==== 
 * signature: undefined __stdcall16far FUN_1500_627c(void)
 * body: 1500:627c-1500:62bc;1500:62be-1500:62c4
 */

uint __stdcall16far FUN_1500_627c(long *param_1,undefined2 param_2)

{
  int *piVar1;
  uint in_AX;
  uint uVar2;
  
  if (*param_1 == 6) {
    piVar1 = *(int **)param_1[1];
    in_AX = ((int *)piVar1)[1];
    if (((*piVar1 == 0x5770) && (uVar2 = 0x5770, in_AX == 0x1608)) ||
       ((*piVar1 == 0x57a0 && (uVar2 = in_AX, in_AX == 0x1608)))) {
      return CONCAT11((char)(uVar2 >> 8),1);
    }
  }
  return in_AX & 0xff00;
}



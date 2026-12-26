
/* ==== FUN_1538_00ac @ 1538:00ac ==== 
 * signature: undefined __stdcall16far FUN_1538_00ac(void)
 * body: 1538:00ac-1538:00e4;1538:00e6-1538:00ec
 */

undefined2 __stdcall16far FUN_1538_00ac(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = FUN_1500_659c(param_1,param_2,param_3);
  if ((char)uVar2 != '\0') {
    piVar1 = *(int **)*param_1;
    if ((*piVar1 == 0x59c0) && (((int *)piVar1)[1] == 0x1608)) {
      return 0x5901;
    }
    uVar2 = 0x5900;
  }
  return uVar2;
}



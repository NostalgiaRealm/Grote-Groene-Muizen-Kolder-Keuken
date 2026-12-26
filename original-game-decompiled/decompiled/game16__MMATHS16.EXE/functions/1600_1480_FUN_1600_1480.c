
/* ==== FUN_1600_1480 @ 1600:1480 ==== 
 * signature: undefined __stdcall16far FUN_1600_1480(void)
 * body: 1600:1480-1600:14a7
 */

int __stdcall16far FUN_1600_1480(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 2 + 0x6108);
  if (iVar1 < 1) {
    iVar1 = -1;
  }
  return iVar1;
}



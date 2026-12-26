
/* ==== FUN_004b4930 @ 004b4930 ==== 
 * signature: undefined4 __stdcall FUN_004b4930(int param_1, int * param_2)
 * body: 004b4930-004b4955
 */

undefined4 FUN_004b4930(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar1 = param_1 + 0x30;
  }
  else {
    iVar1 = param_1 + 0x660;
  }
  *param_2 = (int)*(char *)(iVar1 + 4);
  return 0;
}



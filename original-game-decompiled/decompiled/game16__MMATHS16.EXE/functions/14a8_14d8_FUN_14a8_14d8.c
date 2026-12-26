
/* ==== FUN_14a8_14d8 @ 14a8:14d8 ==== 
 * signature: undefined __stdcall16far FUN_14a8_14d8(void)
 * body: 14a8:14d8-14a8:152a;14a8:152c-14a8:1538
 */

undefined4 __stdcall16far FUN_14a8_14d8(int param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_1178_0abc(0,param_2,param_3);
  while (((iVar1 == 0 && (*(char *)(param_2 + iVar2) != '\0')) &&
         (*(char *)(param_2 + iVar2) != param_1))) {
    iVar2 = iVar2 + 1;
    iVar1 = FUN_1178_0abc(iVar2,param_2,param_3);
  }
  if ((param_1 != 0) && (*(char *)(param_2 + iVar2) == '\0')) {
    return 0;
  }
  return CONCAT22(param_3,param_2 + iVar2);
}



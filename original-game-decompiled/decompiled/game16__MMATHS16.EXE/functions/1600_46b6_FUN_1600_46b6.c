
/* ==== FUN_1600_46b6 @ 1600:46b6 ==== 
 * signature: undefined __stdcall16far FUN_1600_46b6(void)
 * body: 1600:46b6-1600:46de
 */

undefined4 __stdcall16far FUN_1600_46b6(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 4));
}



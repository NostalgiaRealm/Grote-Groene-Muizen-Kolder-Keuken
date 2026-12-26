
/* ==== FUN_11e0_0672 @ 11e0:0672 ==== 
 * signature: undefined __stdcall16far FUN_11e0_0672(void)
 * body: 11e0:0672-11e0:06c2
 */

int __stdcall16far FUN_11e0_0672(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_10a0_0706(param_2);
  if (iVar1 == 0) {
    lVar2 = FUN_11e0_06e8(0,param_1,param_1,param_2);
    if (lVar2 < 0) {
      iVar1 = (int)lVar2;
    }
    if ((*(uint *)((int)*param_2 + 0x14) & (uint)(iVar1 == 0)) != 0) {
      FUN_11e0_06c4(param_2);
    }
  }
  return iVar1;
}



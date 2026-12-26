
/* ==== FUN_10a0_0706 @ 10a0:0706 ==== 
 * signature: undefined __stdcall16far FUN_10a0_0706(void)
 * body: 10a0:0706-10a0:072d
 */

undefined2 __stdcall16far FUN_10a0_0706(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = 1;
  if ((param_2 != 0 || param_1 != (undefined4 *)0x0) && (*(char *)((int)*param_1 + 0x16) == '\x01'))
  {
    uVar1 = 0;
  }
  return uVar1;
}



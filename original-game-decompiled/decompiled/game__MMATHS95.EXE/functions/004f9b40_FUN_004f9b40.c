
/* ==== FUN_004f9b40 @ 004f9b40 ==== 
 * signature: undefined4 __cdecl FUN_004f9b40(int param_1, int * param_2)
 * body: 004f9b40-004f9b59
 */

undefined4 __cdecl FUN_004f9b40(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_004f7870(param_1,param_2);
    return uVar1;
  }
  return 0;
}




/* ==== FUN_004b90c0 @ 004b90c0 ==== 
 * signature: undefined4 __stdcall FUN_004b90c0(int * param_1, int * param_2)
 * body: 004b90c0-004b90e8
 */

undefined4 FUN_004b90c0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 5) & 0x10) != 0) {
    FUN_00466d30(param_1);
    uVar1 = FUN_004b8f80(param_2,param_1);
    return uVar1;
  }
  return 0x800407eb;
}



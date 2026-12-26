
/* ==== FUN_004bba00 @ 004bba00 ==== 
 * signature: int __stdcall FUN_004bba00(int param_1, undefined4 * param_2)
 * body: 004bba00-004bba46
 */

int FUN_004bba00(int param_1,undefined4 *param_2)

{
  int iVar1;
  int local_20 [8];
  
  iVar1 = FUN_004b8f20((short *)(*(int *)(param_1 + 4) + 0x18),local_20);
  if (iVar1 == 0) {
    iVar1 = FUN_004bb920(local_20,param_2);
    if (iVar1 != 0) {
      FUN_00466d30(local_20);
    }
  }
  return iVar1;
}



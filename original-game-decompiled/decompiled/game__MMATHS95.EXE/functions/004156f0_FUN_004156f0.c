
/* ==== FUN_004156f0 @ 004156f0 ==== 
 * signature: undefined4 __stdcall FUN_004156f0(int * param_1, int * param_2)
 * body: 004156f0-0041571d
 */

undefined4 FUN_004156f0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_00415570(param_1,param_2);
  if ((char)uVar1 != '\0') {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar2 = FUN_004ddfb0(7);
  return uVar2 & 0xffffff00;
}



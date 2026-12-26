
/* ==== FUN_004de160 @ 004de160 ==== 
 * signature: undefined4 __stdcall FUN_004de160(int * param_1, undefined2 * param_2)
 * body: 004de160-004de18d
 */

undefined4 FUN_004de160(int *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_004de0d0(param_1,param_2);
  if ((char)uVar1 != '\0') {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar2 = FUN_004ddfb0(0xb);
  return uVar2 & 0xffffff00;
}




/* ==== FUN_1030_1012 @ 1030:1012 ==== 
 * signature: undefined __stdcall16far FUN_1030_1012(void)
 * body: 1030:1012-1030:1040
 */

undefined4 __stdcall16far FUN_1030_1012(uint *param_1,undefined2 param_2)

{
  uint uVar1;
  uint uVar3;
  undefined4 uVar4;
  uint uVar2;
  
  uVar4 = TIMEGETTIME();
  uVar1 = *param_1;
  uVar2 = *param_1;
  uVar3 = param_1[1];
  FUN_1028_0be0(param_1,param_2);
  return CONCAT22(((int)((ulong)uVar4 >> 0x10) - uVar3) - (uint)((uint)uVar4 < uVar1),
                  (uint)uVar4 - uVar2);
}



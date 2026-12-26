
/* ==== FUN_1090_08a0 @ 1090:08a0 ==== 
 * signature: undefined __stdcall16far FUN_1090_08a0(void)
 * body: 1090:08a0-1090:08e8
 */

void __stdcall16far
FUN_1090_08a0(undefined2 param_1,undefined4 param_2,int param_3,int param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  uVar1 = *param_5;
  uVar2 = ((uint *)param_5)[1];
  *(int *)0x2790 = (param_3 - 1U) + *param_5;
  *(int *)0x2792 =
       ((param_4 - (uint)(param_3 == 0)) + (uint)CARRY2(param_3 - 1U,uVar1)) * 0x1000 + uVar2;
  FUN_1090_08ea(param_1,param_2,(uint *)param_5,uVar3);
  *(undefined4 *)0x2790 = 0;
  return;
}



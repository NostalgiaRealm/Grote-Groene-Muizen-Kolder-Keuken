
/* ==== FUN_1130_0062 @ 1130:0062 ==== 
 * signature: undefined __stdcall16far FUN_1130_0062(void)
 * body: 1130:0062-1130:00a4
 */

bool __stdcall16far FUN_1130_0062(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  param_1 = param_1 + -2;
  uVar2 = 0x1610;
  uVar1 = LOCALHANDLE();
  LOCALUNLOCK((uint *)&UINT_1610_1740,uVar1,param_1,uVar2,uVar1);
  LOCALFREE((uint *)&UINT_1610_1740,uVar1);
  *(int *)&DAT_1610_0018 = *(int *)&DAT_1610_0018 + -1;
  return *(int *)&DAT_1610_0018 == 0;
}



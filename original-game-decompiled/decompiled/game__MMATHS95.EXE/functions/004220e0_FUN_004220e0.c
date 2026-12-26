
/* ==== FUN_004220e0 @ 004220e0 ==== 
 * signature: short __stdcall FUN_004220e0(int param_1, short param_2, short param_3)
 * body: 004220e0-00422176
 */

short FUN_004220e0(int param_1,short param_2,short param_3)

{
  code *pcVar1;
  short sVar2;
  uint uVar3;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  short local_8 [4];
  
  local_10 = 1;
  local_e = 1;
  local_c = 1;
  local_a = 1;
  FUN_00416930(local_8);
  if ((*(int *)(DAT_00512fec + 0x68) != 0) &&
     (pcVar1 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0x28), pcVar1 != (code *)0x0)) {
    sVar2 = (*pcVar1)((int)param_3,param_2 + param_1,&local_10,&local_c,local_8);
    return sVar2;
  }
  uVar3 = FUN_00422080(param_3,(byte *)(param_2 + param_1));
  return (short)uVar3 + *(short *)(DAT_005193e0 + 0x158);
}



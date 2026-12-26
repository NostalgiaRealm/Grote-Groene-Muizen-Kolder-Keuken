
/* ==== FUN_1008_2ca6 @ 1008:2ca6 ==== 
 * signature: undefined __cdecl16far FUN_1008_2ca6(void)
 * body: 1008:2ca6-1008:2d0a;1008:2d0c-1008:2d25
 */

void __cdecl16far
FUN_1008_2ca6(undefined2 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  int unaff_BP;
  undefined2 uVar2;
  int local_1e [13];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1610;
  if (param_4 < 1) {
    param_4 = 1;
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  FUN_1008_4824(local_1e,0,param_4,*param_1,puVar1[1],puVar1[2],puVar1[3],puVar1[4]);
  if ((local_1e[0] < -3) || (param_4 < local_1e[0])) {
    FUN_1008_29ae(local_1e);
  }
  else {
    FUN_1008_2b7c(local_1e);
  }
  return;
}



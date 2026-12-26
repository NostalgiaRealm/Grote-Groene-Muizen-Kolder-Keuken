
/* ==== FUN_1008_2958 @ 1008:2958 ==== 
 * signature: undefined __cdecl16far FUN_1008_2958(void)
 * body: 1008:2958-1008:29ad
 */

void __cdecl16far
FUN_1008_2958(undefined2 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  int unaff_BP;
  undefined2 uVar2;
  undefined1 local_1e [26];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1610;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  param_4 = param_4 + 1;
  if (param_4 < 1) {
    param_4 = 1;
  }
  FUN_1008_4824(local_1e,0,param_4,*param_1,puVar1[1],puVar1[2],puVar1[3],puVar1[4]);
  FUN_1008_29ae(local_1e);
  return;
}



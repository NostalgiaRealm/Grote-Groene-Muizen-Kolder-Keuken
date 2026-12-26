
/* ==== FUN_1570_08b0 @ 1570:08b0 ==== 
 * signature: undefined __stdcall16far FUN_1570_08b0(void)
 * body: 1570:08b0-1570:08f9
 */

void __stdcall16far FUN_1570_08b0(long *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined1 local_12 [8];
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  puVar3 = (undefined4 *)FUN_11b8_133c(local_12);
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  local_a = (int)uVar1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  plVar4 = (long *)param_1;
  *param_1 = (long)local_a;
  local_8 = (int)((ulong)uVar1 >> 0x10);
  plVar4[1] = (long)local_8;
  local_6 = (int)uVar2;
  plVar4[2] = (long)local_6;
  local_4 = (int)((ulong)uVar2 >> 0x10);
  plVar4[3] = (long)local_4;
  return;
}



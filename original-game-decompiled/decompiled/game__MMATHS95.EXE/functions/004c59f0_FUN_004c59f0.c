
/* ==== FUN_004c59f0 @ 004c59f0 ==== 
 * signature: undefined __stdcall FUN_004c59f0(undefined4 param_1, undefined4 param_2)
 * body: 004c59f0-004c5a1a
 */

void FUN_004c59f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004010c0(param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xe) == '\x04')) {
    FUN_00414330(*(uint **)(iVar1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = param_2;
  }
  return;
}



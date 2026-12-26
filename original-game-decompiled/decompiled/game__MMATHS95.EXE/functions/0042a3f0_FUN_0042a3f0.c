
/* ==== FUN_0042a3f0 @ 0042a3f0 ==== 
 * signature: undefined __stdcall FUN_0042a3f0(undefined4 * param_1)
 * body: 0042a3f0-0042a406
 */

void FUN_0042a3f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  return;
}




/* ==== FUN_0042ff30 @ 0042ff30 ==== 
 * signature: undefined __stdcall FUN_0042ff30(int * param_1, byte * param_2)
 * body: 0042ff30-0042ffa0
 */

void FUN_0042ff30(int *param_1,byte *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  byte local_220;
  undefined4 local_21f [65];
  int local_118 [70];
  
  local_220 = 0;
  puVar2 = local_21f;
  for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  piVar3 = local_118;
  for (iVar1 = 0x45; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *param_1;
    param_1 = param_1 + 1;
    piVar3 = piVar3 + 1;
  }
  *(short *)piVar3 = (short)*param_1;
  FUN_004294d0(local_118);
  FUN_00429570(local_118,&local_220);
  FUN_00427a30(local_118,param_2);
  return;
}



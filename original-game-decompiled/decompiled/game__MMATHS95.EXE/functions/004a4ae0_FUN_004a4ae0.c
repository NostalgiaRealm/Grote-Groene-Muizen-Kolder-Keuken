
/* ==== FUN_004a4ae0 @ 004a4ae0 ==== 
 * signature: undefined __stdcall FUN_004a4ae0(int * param_1)
 * body: 004a4ae0-004a4b16
 */

void FUN_004a4ae0(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = *(uint **)((int)param_1 + 10);
  *(undefined4 *)((int)param_1 + 10) = 0;
  uVar2 = FUN_00402540((int)puVar1);
  if (1 < uVar2) {
    *(undefined2 *)(*param_1 + 0x18) = *(undefined2 *)*puVar1;
  }
  FUN_00414330(puVar1);
  FUN_004a3540(param_1);
  return;
}




/* ==== FUN_004ab2a0 @ 004ab2a0 ==== 
 * signature: int * __stdcall FUN_004ab2a0(int * param_1, undefined2 param_2)
 * body: 004ab2a0-004ab303
 */

int * FUN_004ab2a0(int *param_1,undefined2 param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_0045d120(0,0xffffffff);
  *(undefined2 *)(*piVar2 + 4) = 0;
  piVar1 = *(int **)(*piVar2 + 0x16);
  *(undefined4 *)*piVar1 = 0;
  *(undefined2 *)(*piVar1 + 0x1e) = 0;
  *(undefined2 *)(*piVar1 + 0x20) = param_2;
  *(undefined2 *)(*piVar1 + 0x24) = param_2;
  *(undefined2 *)(*piVar1 + 0x22) = 1;
  *(undefined4 *)(*piVar1 + 0x26) = 0;
  *(undefined4 *)(*piVar1 + 0x2e) = 0;
  if (param_1 == (int *)0x0) {
    param_1 = FUN_00407590(param_2);
  }
  FUN_004ab230(piVar1,param_1);
  return piVar2;
}



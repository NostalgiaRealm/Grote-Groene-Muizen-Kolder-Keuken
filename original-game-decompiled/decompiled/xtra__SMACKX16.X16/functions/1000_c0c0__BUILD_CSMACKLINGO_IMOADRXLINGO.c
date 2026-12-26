
/* ==== _BUILD_CSMACKLINGO_IMOADRXLINGO @ 1000:c0c0 ==== 
 * signature: int __cdecl16far _BUILD_CSMACKLINGO_IMOADRXLINGO(undefined2 param_1, undefined2 param_2, undefined2 * param_3)
 * body: 1000:c0c0-1000:c151
 */

int __cdecl16far
_BUILD_CSMACKLINGO_IMOADRXLINGO(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  int *piVar5;
  int local_c;
  int local_a;
  
  local_c = 0;
  local_a = 0;
  piVar3 = &local_c;
  piVar5 = (int *)CONCAT22(unaff_SS,piVar3);
  uVar2 = FUN_1000_c050();
  puVar4 = (undefined4 *)FUN_1000_09c0((undefined *)0xc030,0x1000,uVar2,piVar3,piVar5);
  if (puVar4 == (undefined4 *)0x0) {
    local_c = 2;
  }
  else if ((local_a != 0) || (local_c != 0)) {
    puVar1 = (undefined2 *)((int)*puVar4 + 8);
    (*(code *)*puVar1)();
    puVar4 = (undefined4 *)0x0;
  }
  *param_3 = (undefined4 *)puVar4;
  ((undefined2 *)param_3)[1] = (int)((ulong)puVar4 >> 0x10);
  return local_c;
}



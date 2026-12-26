
/* ==== _BUILD_CSMACKLINGOREGISTER_IMOAREGISTER @ 1000:be30 ==== 
 * signature: int __cdecl16far _BUILD_CSMACKLINGOREGISTER_IMOAREGISTER(undefined2 param_1, undefined2 param_2, undefined2 * param_3)
 * body: 1000:be30-1000:bec1
 */

int __cdecl16far
_BUILD_CSMACKLINGOREGISTER_IMOAREGISTER(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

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
  uVar2 = FUN_1000_bdc0();
  puVar4 = (undefined4 *)FUN_1000_09c0((undefined *)0xbda0,0x1000,uVar2,piVar3,piVar5);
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



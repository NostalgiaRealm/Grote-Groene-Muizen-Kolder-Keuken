
/* ==== FUN_1530_06b4 @ 1530:06b4 ==== 
 * signature: undefined __stdcall16far FUN_1530_06b4(void)
 * body: 1530:06b4-1530:06f0;1530:06f2-1530:06f8
 */

uint __stdcall16far FUN_1530_06b4(undefined4 *param_1,long *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint in_AX;
  undefined2 uVar3;
  
  if (*param_2 == 6) {
    in_AX = 0x5900;
    piVar2 = *(int **)param_2[1];
    uVar3 = (undefined2)((ulong)piVar2 >> 0x10);
    if ((*piVar2 == 0x5900) && (((int *)piVar2)[1] == 0x1608)) {
      uVar1 = *(undefined4 *)((int *)piVar2 + 4);
      *param_1 = uVar1;
      return (uint)CONCAT31((int3)((ulong)uVar1 >> 8),1);
    }
  }
  return in_AX & 0xff00;
}



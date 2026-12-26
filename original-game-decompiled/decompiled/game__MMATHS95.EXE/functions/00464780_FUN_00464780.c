
/* ==== FUN_00464780 @ 00464780 ==== 
 * signature: undefined __stdcall FUN_00464780(uint * param_1)
 * body: 00464780-004647cb
 */

void FUN_00464780(uint *param_1)

{
  if (param_1 != (uint *)0x0) {
    FUN_00457700((int *)param_1);
    FUN_004577e0((int *)param_1);
    if (*(uint *)(*param_1 + 0x10) != 0) {
      FUN_00426a20(*(uint *)(*param_1 + 0x10));
    }
    if (*(uint **)(*param_1 + 0x20) != (uint *)0x0) {
      FUN_0040eb00(*(uint **)(*param_1 + 0x20));
    }
    if (*(uint **)(*param_1 + 0x24) != (uint *)0x0) {
      FUN_0040eb00(*(uint **)(*param_1 + 0x24));
    }
    FUN_0040eb00(param_1);
  }
  return;
}




/* ==== FUN_004ec650 @ 004ec650 ==== 
 * signature: undefined __stdcall FUN_004ec650(undefined4 * param_1)
 * body: 004ec650-004ec671
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ec650(undefined4 *param_1)

{
  *param_1 = _DAT_00512b98;
  if (*(short *)((int)param_1 + 2) < 1) {
    *(short *)((int)param_1 + 2) = *(short *)((int)param_1 + 2) + -1;
    *(undefined2 *)param_1 = 0;
  }
  return;
}




/* ==== FUN_00402650 @ 00402650 ==== 
 * signature: undefined __stdcall FUN_00402650(undefined2 * param_1)
 * body: 00402650-00402698
 */

void FUN_00402650(undefined2 *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_00512fec + 0x1c);
  *(undefined2 *)(*piVar1 + 2) = *param_1;
  *(undefined2 *)(*piVar1 + 4) = param_1[1];
  *(undefined2 *)(*piVar1 + 6) = param_1[2];
  *(undefined2 *)(*piVar1 + 8) = param_1[3];
  FUN_00401840(piVar1);
  FUN_00401c80(DAT_00512fec);
  return;
}



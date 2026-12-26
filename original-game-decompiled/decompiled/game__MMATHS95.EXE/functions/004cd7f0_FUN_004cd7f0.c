
/* ==== FUN_004cd7f0 @ 004cd7f0 ==== 
 * signature: undefined __stdcall FUN_004cd7f0(short param_1, short param_2)
 * body: 004cd7f0-004cd88b
 */

void FUN_004cd7f0(short param_1,short param_2)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int local_4;
  
  puVar3 = (uint *)0x0;
  if (DAT_0051261c != '\0') {
    if (((1 < DAT_00512614) && (local_4 = FUN_004221d0(DAT_00512d10,DAT_00512614), local_4 != 0)) &&
       (*(int **)(local_4 + 0x6a) != (int *)0x0)) {
      puVar3 = FUN_004647d0(*(int **)(local_4 + 0x6a));
    }
    if (((*(int **)(DAT_005125f0 + 0x9e) != (int *)0x0) &&
        (piVar1 = FUN_004eebf0(*(int **)(DAT_005125f0 + 0x9e),param_1), piVar1 != (int *)0x0)) &&
       (puVar2 = (uint *)FUN_004eeca0(piVar1,param_2 + -1), puVar2 != (uint *)0x0)) {
      FUN_004cd060(puVar2,'\0',0xffffffff);
    }
    if (puVar3 != (uint *)0x0) {
      FUN_00464830(*(int **)(local_4 + 0x6a),puVar3);
    }
  }
  return;
}



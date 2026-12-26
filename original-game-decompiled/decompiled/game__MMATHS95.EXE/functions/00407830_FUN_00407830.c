
/* ==== FUN_00407830 @ 00407830 ==== 
 * signature: undefined __stdcall FUN_00407830(short * param_1)
 * body: 00407830-00407889
 */

void FUN_00407830(short *param_1)

{
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if ((DAT_0050ffb8 == '\0') && (*(int *)(DAT_005125f0 + 0x3a6) != 0)) {
    local_10 = (int)*param_1;
    local_c = (int)param_1[1];
    local_8 = (int)param_1[2];
    local_4 = (int)param_1[3];
    FUN_004e8940(DAT_00512618,*(int **)(DAT_005125f0 + 0x3a6),(int)&local_10);
  }
  return;
}



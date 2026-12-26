
/* ==== FUN_004b0c70 @ 004b0c70 ==== 
 * signature: undefined __stdcall FUN_004b0c70(int * param_1)
 * body: 004b0c70-004b0cb5
 */

void FUN_004b0c70(int *param_1)

{
  short sVar1;
  
  sVar1 = DAT_0051a000;
  if ((*(char *)(*param_1 + 6) == '\0') && (DAT_0051a000 = DAT_0051a000 + 1, sVar1 == 0)) {
    DAT_0051a004 = FUN_004110d0(1,6,0);
    FUN_00402ee0(2);
  }
  FUN_0049e000(param_1);
  *(undefined1 *)(*param_1 + 6) = 1;
  return;
}



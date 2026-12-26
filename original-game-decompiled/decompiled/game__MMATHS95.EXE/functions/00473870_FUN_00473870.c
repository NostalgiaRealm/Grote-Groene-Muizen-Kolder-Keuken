
/* ==== FUN_00473870 @ 00473870 ==== 
 * signature: undefined __stdcall FUN_00473870(undefined * param_1, undefined * param_2, undefined4 param_3)
 * body: 00473870-004738e1
 */

void FUN_00473870(undefined *param_1,undefined *param_2,undefined4 param_3)

{
  char cVar1;
  undefined *local_14;
  short local_10;
  undefined *local_e;
  
  FUN_00401700(&local_14);
  FUN_00401750(param_1);
  FUN_0045d060(0x40,&local_10);
  if ((local_10 == 6) && (param_1 == local_e)) {
    if (param_2 != (undefined *)0x0) {
      cVar1 = (*(code *)param_2)(param_1,&local_10,param_3);
      if (cVar1 != '\0') goto LAB_004738d1;
    }
    FUN_00456690(param_1);
    FUN_00451f20((int)param_1,*(int **)(param_1 + 0x18));
    FUN_004571d0((int)param_1);
  }
LAB_004738d1:
  FUN_00401750(local_14);
  return;
}



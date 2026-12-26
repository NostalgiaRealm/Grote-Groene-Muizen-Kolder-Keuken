
/* ==== FUN_004b20b0 @ 004b20b0 ==== 
 * signature: undefined __stdcall FUN_004b20b0(int * param_1, char param_2, int param_3)
 * body: 004b20b0-004b2126
 */

void FUN_004b20b0(int *param_1,char param_2,int param_3)

{
  bool bVar1;
  undefined4 local_c;
  short local_8 [4];
  
  FUN_00401700(&local_c);
  FUN_00498c30(*(int *)(param_3 + 0xc),*(short **)(param_3 + 8),local_8);
  bVar1 = FUN_004b2130(param_1,(undefined4 *)local_8,param_3,*(int *)(param_3 + 4) == 1);
  if ((!bVar1) && (param_2 != '\0')) {
    FUN_004b2330(param_1,local_8,param_3);
  }
  if ((DAT_00512670 != '\0') && (*(char *)(*param_1 + 10) == '\0')) {
    FUN_004b1e30(param_1);
  }
  return;
}



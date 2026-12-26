
/* ==== FUN_0043df90 @ 0043df90 ==== 
 * signature: undefined __stdcall FUN_0043df90(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 0043df90-0043e06f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043df90(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  code *pcVar1;
  ushort uVar2;
  
  uVar2 = 0;
  _DAT_005138b8 = param_3;
  _DAT_005138bc = param_4;
  _DAT_00513858 = param_5;
  _DAT_0051385c = param_6;
  DAT_00513824 = 0;
  FUN_0040c340((int)param_1,param_3,param_4,(int)param_2,param_5,param_6,0);
  FUN_0040bec0(param_1,param_2,0);
  pcVar1 = (code *)FUN_0043ded0((int)param_1);
  if (((pcVar1 != (code *)0x0) && (DAT_005137fe != 0)) && (DAT_005137f8 != 0)) {
    do {
      uVar2 = uVar2 + 1;
      (*pcVar1)(DAT_005137f4,DAT_005137a4,DAT_005137fe);
      DAT_005137a4 = DAT_005137a4 + DAT_005137cc;
      DAT_005137f4 = DAT_005137f4 + DAT_005137b2;
    } while (uVar2 < DAT_005137f8);
  }
  if (DAT_00513824 != 0) {
    FUN_0040dd20(DAT_00513824);
  }
  return;
}



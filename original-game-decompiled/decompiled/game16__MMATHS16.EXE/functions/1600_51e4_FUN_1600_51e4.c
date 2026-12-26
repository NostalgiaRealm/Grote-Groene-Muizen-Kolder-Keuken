
/* ==== FUN_1600_51e4 @ 1600:51e4 ==== 
 * signature: undefined __stdcall16far FUN_1600_51e4(void)
 * body: 1600:51e4-1600:5218;1600:521a-1600:527c
 */

void __stdcall16far FUN_1600_51e4(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_1708 [8];
  undefined4 local_1700;
  int local_14;
  
  FUN_1018_0de8(param_3);
  if (param_1 == param_2) {
    uVar2 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    if (*(int *)((int)DAT_1610_29f8 + 0x16f4) == param_2) {
      FUN_1600_5110(param_3,(int)DAT_1610_29f8,uVar2);
      return;
    }
  }
  FUN_1198_0068(local_1708,unaff_SS);
  local_1700 = *(undefined4 *)((int)DAT_1610_29f8 + 8);
  cVar1 = FUN_1030_0370(local_1708,unaff_SS);
  while ((cVar1 == '\0' && (FUN_1030_03a6(), local_14 <= param_1))) {
    if (param_2 <= local_14) {
      FUN_1600_5110(param_3,local_1708,unaff_SS);
    }
    cVar1 = FUN_1030_0370(local_1708,unaff_SS);
  }
  return;
}



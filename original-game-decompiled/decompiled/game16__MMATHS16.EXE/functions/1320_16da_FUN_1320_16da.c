
/* ==== FUN_1320_16da @ 1320:16da ==== 
 * signature: undefined __stdcall16far FUN_1320_16da(void)
 * body: 1320:16da-1320:1794
 */

undefined2 __stdcall16far
FUN_1320_16da(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_18;
  undefined4 uStack_14;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined4 local_8;
  undefined2 local_4;
  
  if (param_4 != 0) {
    FUN_1310_05d8();
  }
  local_18 = *param_1;
  uStack_14 = param_1[1];
  local_8 = *param_3;
  local_a = *(int *)((int)(undefined4 *)param_3 + 2);
  local_10 = (int)local_8 + -4;
  local_c = (int)local_8 + 4;
  local_e = local_a + -4;
  local_a = local_a + 4;
  local_4 = 1;
  uVar3 = 1;
  while (iVar2 = FUN_1310_09e4(), iVar2 == 0) {
    local_8 = DAT_1610_28f0;
    if (param_4 == 0) {
      FUN_1028_0db6(&local_8,unaff_SS);
    }
    cVar1 = FUN_1028_0e18(&local_18,unaff_SS,local_8);
    if ((cVar1 != '\0') || (cVar1 = FUN_1028_0e18(&local_10,unaff_SS,local_8), cVar1 == '\0'))
    goto LAB_1320_1782;
  }
  uVar3 = 0;
LAB_1320_1782:
  if (param_4 != 0) {
    FUN_1310_05d8();
  }
  return uVar3;
}




/* ==== FUN_14e0_16a6 @ 14e0:16a6 ==== 
 * signature: undefined __stdcall16far FUN_14e0_16a6(void)
 * body: 14e0:16a6-14e0:1739
 */

undefined2 __stdcall16far
FUN_14e0_16a6(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
             undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined1 extraout_AH;
  undefined1 uVar3;
  undefined2 unaff_SS;
  undefined1 local_34 [6];
  undefined1 local_2e [30];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined1 local_7;
  undefined4 local_6;
  
  local_6 = FUN_1010_0122(param_5);
  local_10 = *param_1;
  uStack_c = param_1[1];
  local_7 = 0;
  iVar2 = FUN_14e0_0850(&local_10,unaff_SS,local_6,local_34,unaff_SS);
  uVar3 = 0;
  if (iVar2 != 0) {
    FUN_1010_0546(&local_6,unaff_SS);
    FUN_1010_0592(*(undefined4 *)0x9152);
    cVar1 = FUN_1028_0e18(local_2e,unaff_SS,param_3);
    if (cVar1 != '\0') {
      local_7 = 1;
      FUN_14e0_15f2(param_3,local_34,unaff_SS);
    }
    FUN_1010_0592(local_6);
    uVar3 = extraout_AH;
  }
  return CONCAT11(uVar3,local_7);
}




/* ==== FUN_1588_003a @ 1588:003a ==== 
 * signature: undefined __stdcall16far FUN_1588_003a(void)
 * body: 1588:003a-1588:00b9
 */

undefined2 __stdcall16far FUN_1588_003a(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_11c [278];
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  FUN_1588_0000(&param_3,unaff_SS);
  local_6 = param_3;
  cVar1 = FUN_10c8_0108(1,0x20004,param_1,param_2,local_11c,unaff_SS);
  if (cVar1 == '\0') {
    return 0xffd5;
  }
  FUN_1170_0f02(param_1,param_2,local_11c,unaff_SS);
  FUN_11d8_072a(local_6);
  uVar2 = FUN_1210_1434(local_6);
  FUN_1210_14a8(uVar2);
  FUN_1290_048c(&local_6,unaff_SS,0xe0000,param_1,param_2);
  return 0;
}



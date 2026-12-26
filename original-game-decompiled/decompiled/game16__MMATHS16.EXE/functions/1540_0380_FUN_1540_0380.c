
/* ==== FUN_1540_0380 @ 1540:0380 ==== 
 * signature: undefined __stdcall16far FUN_1540_0380(void)
 * body: 1540:0380-1540:03e5
 */

void __stdcall16far FUN_1540_0380(undefined4 param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_108 [262];
  
  if (param_2 == '\0') {
    cVar1 = FUN_1558_02da(local_108,unaff_SS,param_3);
    if (cVar1 != '\0') {
      FUN_10b0_1d18(local_108,unaff_SS,param_1);
      return;
    }
    *(undefined4 *)((int)param_1 + 4) = 0;
  }
  else {
    cVar1 = FUN_1540_11a0(local_108,unaff_SS,param_1);
    if (cVar1 != '\0') {
      FUN_1558_0262(local_108,unaff_SS,param_3);
      return;
    }
  }
  return;
}




/* ==== FUN_1540_0076 @ 1540:0076 ==== 
 * signature: undefined __stdcall16far FUN_1540_0076(void)
 * body: 1540:0076-1540:00d3
 */

void __stdcall16far
FUN_1540_0076(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4,
             undefined4 param_5)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_108 [262];
  
  if (param_4 == '\0') {
    FUN_1560_0a46(param_2,local_108,unaff_SS,param_5);
    FUN_10b0_1d18(local_108,unaff_SS,param_3);
  }
  else {
    cVar1 = FUN_1540_11a0(local_108,unaff_SS,param_3);
    if (cVar1 != '\0') {
      FUN_1560_0a7a(param_1,param_2,local_108,unaff_SS,param_5);
      return;
    }
  }
  return;
}



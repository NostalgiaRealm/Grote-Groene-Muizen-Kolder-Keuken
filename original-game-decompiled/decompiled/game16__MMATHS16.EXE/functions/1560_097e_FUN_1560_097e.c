
/* ==== FUN_1560_097e @ 1560:097e ==== 
 * signature: undefined __stdcall16far FUN_1560_097e(void)
 * body: 1560:097e-1560:09f2
 */

void __stdcall16far FUN_1560_097e(undefined2 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined1 local_1e [12];
  undefined4 local_12;
  undefined4 *local_e;
  undefined1 local_a [2];
  undefined1 local_8 [2];
  long local_6;
  
  local_12 = *param_2;
  local_6 = FUN_1010_02c0(local_12);
  if (local_6 != 0) {
    *(undefined2 *)((int)local_6 + 0x1c) = param_1;
    FUN_1560_0882(0,local_a,unaff_SS,local_8,unaff_SS,local_1e,unaff_SS,param_2,param_3,&local_e,
                  unaff_SS);
    *(undefined2 *)((int)*local_e + 0x3a) = param_1;
    FUN_1558_0aec(0,0,local_1e,unaff_SS,0,param_2,param_3);
  }
  return;
}



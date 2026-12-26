
/* ==== FUN_1540_0816 @ 1540:0816 ==== 
 * signature: undefined __stdcall16far FUN_1540_0816(void)
 * body: 1540:0816-1540:0840;1540:0842-1540:0887
 */

void __stdcall16far FUN_1540_0816(undefined4 param_1,char param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 local_10c [262];
  undefined4 local_6;
  
  FUN_1540_0778(&local_6,unaff_SS,param_4);
  if (*(int *)0x8804 == 0) {
    if (param_3 == 1) {
      if (param_2 == '\0') {
        FUN_15a0_103a(local_10c,unaff_SS,local_6);
        FUN_10b0_1d18(local_10c,unaff_SS,param_1);
        return;
      }
    }
    else {
      if (param_3 != 2) {
        return;
      }
      if (param_2 == '\0') {
        uVar2 = FUN_15a0_1022(local_6);
        uVar1 = (undefined2)((ulong)param_1 >> 0x10);
        *(undefined2 *)((int)param_1 + 4) = (int)uVar2;
        *(undefined2 *)((int)param_1 + 6) = (int)((ulong)uVar2 >> 0x10);
      }
    }
  }
  return;
}



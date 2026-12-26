
/* ==== FUN_10d0_0e5e @ 10d0:0e5e ==== 
 * signature: undefined __stdcall16far FUN_10d0_0e5e(void)
 * body: 10d0:0e5e-10d0:0edd
 */

void __stdcall16far
FUN_10d0_0e5e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_28 [30];
  undefined4 local_a;
  undefined2 local_4;
  
  iVar2 = 6;
  pcVar1 = (char *)(param_1 + 0x678);
  local_4 = (undefined2)param_2;
  do {
    local_a = param_4;
    FUN_1168_09d0(&local_a,unaff_SS,local_28,unaff_SS,param_1,param_2,param_3,iVar2);
    if ((((local_a._2_2_ == 0) && (*pcVar1 == '\x10')) && (*(int *)(pcVar1 + 2) == (int)param_4)) &&
       (*(int *)(pcVar1 + 4) == param_4._2_2_)) {
      FUN_1010_0db0(local_28,unaff_SS,param_1,param_2,param_3,iVar2);
    }
    pcVar1 = pcVar1 + 0x18;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x36);
  return;
}



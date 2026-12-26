
/* ==== FUN_14f8_19c4 @ 14f8:19c4 ==== 
 * signature: undefined __stdcall16far FUN_14f8_19c4(void)
 * body: 14f8:19c4-14f8:1a8c
 */

void __stdcall16far FUN_14f8_19c4(undefined4 *param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  undefined2 unaff_SS;
  long local_10;
  undefined4 local_c;
  ulong local_8;
  undefined1 local_3;
  
  local_3 = 0;
  local_8 = FUN_1068_0574(param_1,param_2);
  local_10 = (long)param_3;
  local_c = FUN_11d0_15ba(*(undefined4 *)0x8708);
  FUN_11d0_1618(4,&local_8,unaff_SS,*(undefined4 *)0x8708);
  cVar1 = FUN_11d0_12bc();
  if (cVar1 != '\0') {
    FUN_1010_0446(0,param_1,param_2);
    FUN_11d0_1618(local_8,*param_1,*(undefined4 *)0x8708);
    FUN_1010_0474(0,param_1,param_2);
    cVar1 = FUN_11d0_12bc();
    if (cVar1 != '\0') {
      if ((local_8 & 1) != 0) {
        FUN_11d0_1618(1,&local_3,unaff_SS,*(undefined4 *)0x8708);
        cVar1 = FUN_11d0_12bc();
        if (cVar1 == '\0') {
          return;
        }
      }
      FUN_14f8_198a(&local_10,unaff_SS);
    }
  }
  return;
}



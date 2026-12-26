
/* ==== FUN_1228_11f4 @ 1228:11f4 ==== 
 * signature: undefined __stdcall16far FUN_1228_11f4(void)
 * body: 1228:11f4-1228:127a
 */

void __stdcall16far FUN_1228_11f4(undefined2 param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_8 [4];
  undefined2 local_4;
  
  FUN_1228_11a2();
  if ((*(int *)0x86f0 == 0) &&
     (cVar1 = FUN_1228_0f6e(local_8,unaff_SS,param_1,param_2), cVar1 != '\0')) {
    uVar2 = FUN_1240_0504();
    FUN_1240_049c();
    local_4 = uVar2;
    while (FUN_1228_11a2(), *(int *)0x86f0 == 0) {
      cVar1 = FUN_1228_0f6e(local_8,unaff_SS,param_1,param_2);
      if (cVar1 == '\0') {
        FUN_1240_0516(0,uVar2);
        return;
      }
      FUN_1240_0516(local_8,unaff_SS,uVar2);
    }
  }
  return;
}



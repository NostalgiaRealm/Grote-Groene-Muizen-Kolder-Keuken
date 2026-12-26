
/* ==== FUN_14f8_22de @ 14f8:22de ==== 
 * signature: undefined __stdcall16far FUN_14f8_22de(void)
 * body: 14f8:22de-14f8:236d
 */

void __stdcall16far FUN_14f8_22de(undefined2 param_1,undefined4 param_2)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_e [8];
  int local_6;
  undefined1 local_3;
  
  FUN_1228_11f4((char *)s_R6020___unexpected_QuickWin_erro_1610_228e + 0x20,0x14f8);
  if (*(int *)0x86f0 == 0) {
    FUN_11d0_12ec(&local_6,unaff_SS,local_e,unaff_SS);
    if (local_6 == 0x4f) {
      local_3 = 0x1a;
    }
    else {
      if (local_6 != 0x50) {
        FUN_11e8_09e6(local_e,unaff_SS);
        FUN_11e8_0a00(0x430001);
        uVar1 = CONCAT11(extraout_AH,*(undefined1 *)0x86ee);
        uVar2 = FUN_1158_12c8(0x2a);
        FUN_11e8_0a00(uVar2,uVar1);
        return;
      }
      local_3 = 0x19;
    }
    FUN_1228_11a2(param_2);
    if (*(int *)0x86f0 == 0) {
      FUN_11d0_1336();
    }
  }
  return;
}



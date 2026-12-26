
/* ==== FUN_11e8_0914 @ 11e8:0914 ==== 
 * signature: undefined __stdcall16far FUN_11e8_0914(void)
 * body: 11e8:0914-11e8:0966;11e8:0968-11e8:099c;11e8:099e-11e8:09b3
 */

void __stdcall16far FUN_11e8_0914(int param_1,undefined1 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 local_c;
  char local_7;
  undefined2 local_6;
  int local_4;
  
  local_4 = FUN_11e8_05d6();
  if ((local_4 < 0) && (param_1 == 0)) {
    local_6 = 1;
  }
  else {
    local_6 = 0;
  }
  uVar1 = FUN_11e8_0762(param_1,param_2,local_6);
  local_7 = (char)uVar1;
  if (*(int *)0x86f0 == 0) {
    if (local_4 < 0) {
      if (local_7 == '\0') {
        uVar1 = CONCAT11((char)((uint)uVar1 >> 8),*(undefined1 *)0x86ee);
        uVar2 = FUN_1158_12c8(param_3);
        uVar3 = CONCAT22(uVar1,uVar2);
      }
      else {
        FUN_1240_0278(0,&local_c,unaff_SS,(int)&local_c + 2,unaff_SS,param_3,1);
        if (local_c._2_2_ == 2) {
          local_c = CONCAT22(1,(undefined2)local_c);
        }
        FUN_14f8_2cda(local_c);
        uVar3 = CONCAT22(0x58,local_c._2_2_);
      }
    }
    else {
      uVar3 = CONCAT22(0x56,local_4);
    }
    FUN_11e8_0a00(uVar3);
  }
  return;
}




/* ==== FUN_14f8_1026 @ 14f8:1026 ==== 
 * signature: undefined __stdcall16far FUN_14f8_1026(void)
 * body: 14f8:1026-14f8:1060;14f8:1062-14f8:107c;14f8:107e-14f8:10a8;14f8:10aa-14f8:10d4
 */

void __stdcall16far FUN_14f8_1026(char param_1,undefined2 param_2,code *param_3)

{
  char cVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_e [8];
  int local_6;
  char local_3;
  undefined1 uVar4;
  
  cVar1 = FUN_11d0_12ec(&local_6,unaff_SS,local_e,unaff_SS);
  if ((cVar1 != '\0') && (local_6 == 0x3c)) {
    cVar1 = (*(code *)param_3)(0x11d0,local_e);
    if (cVar1 == '\0') {
      if (param_1 == '\0') {
        FUN_1228_11a2(param_3);
        uVar4 = extraout_AH_00;
      }
      else {
        FUN_1228_11f4(0xf92,0x14f8);
        uVar4 = extraout_AH;
      }
      if (*(int *)0x86f0 != 0) {
        return;
      }
      local_3 = 'a';
      goto LAB_14f8_108c;
    }
  }
  FUN_11e8_09e6(local_e,unaff_SS);
  local_3 = '_';
  uVar4 = extraout_AH_01;
LAB_14f8_108c:
  if (param_1 != '\0') {
    local_3 = local_3 + '\x01';
    cVar1 = FUN_14f8_2d3c();
    if (cVar1 == '\0') {
      FUN_14f8_2bfa();
      return;
    }
    FUN_1228_11f4(param_3);
    uVar4 = extraout_AH_02;
    if (*(int *)0x86f0 != 0) {
      return;
    }
  }
  uVar2 = CONCAT11(uVar4,local_3);
  uVar3 = FUN_1158_12c8(param_2);
  FUN_11e8_0a00(uVar3,uVar2);
  return;
}



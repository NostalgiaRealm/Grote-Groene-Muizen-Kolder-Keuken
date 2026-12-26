
/* ==== FUN_1228_100e @ 1228:100e ==== 
 * signature: undefined __stdcall16far FUN_1228_100e(void)
 * body: 1228:100e-1228:104a;1228:104c-1228:109a;1228:109c-1228:10f7
 */

void __stdcall16far FUN_1228_100e(undefined2 param_1,code *param_2)

{
  char cVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_a;
  long local_6;
  
  FUN_11d0_12d0(&local_a,unaff_SS);
  if ((local_a == 8) && (local_6 == 2)) {
    cVar1 = FUN_1228_0fec(param_1);
    if (cVar1 == '\0') {
      FUN_11e8_0914(0,1,param_1);
      return;
    }
LAB_1228_1075:
    uVar3 = 1;
    FUN_11e8_09e6(&local_a,unaff_SS);
    if (((code *)param_2 == (code *)0xf92) && (param_2._2_2_ == 0x14f8)) {
      FUN_1228_11f4(0xf92,0x14f8);
    }
    else {
      FUN_1228_11a2((code *)param_2,param_2._2_2_);
    }
    cVar1 = FUN_1228_0fec(param_1);
    if (cVar1 != '\0') {
      cVar1 = FUN_14f8_187c((code *)param_2,(int)((ulong)param_2 >> 0x10));
      if (cVar1 != '\0') {
        uVar3 = 2;
      }
    }
    FUN_11e8_0a00(uVar3,0x43);
    uVar3 = CONCAT11(extraout_AH,*(undefined1 *)0x86ee);
    uVar2 = FUN_1158_12c8(param_1);
    FUN_11e8_0a00(uVar2,uVar3);
    return;
  }
  cVar1 = FUN_1240_046a(param_1);
  if (cVar1 != '\0') {
    cVar1 = FUN_14f8_181e(&local_a,unaff_SS);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_2)(0x14f8,&local_a);
      if (cVar1 == '\0') goto LAB_1228_1075;
    }
  }
  FUN_11e8_09e6(&local_a,unaff_SS);
  FUN_1240_0434(param_1);
  return;
}



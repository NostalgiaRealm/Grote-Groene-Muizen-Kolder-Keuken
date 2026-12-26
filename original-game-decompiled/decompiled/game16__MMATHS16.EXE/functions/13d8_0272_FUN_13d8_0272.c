
/* ==== FUN_13d8_0272 @ 13d8:0272 ==== 
 * signature: undefined __stdcall16far FUN_13d8_0272(void)
 * body: 13d8:0272-13d8:0326
 */

void __stdcall16far FUN_13d8_0272(undefined2 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  undefined1 local_12e [278];
  undefined1 local_18 [8];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined2 local_8;
  undefined4 *local_6;
  
  local_8 = 2;
  FUN_1170_105c(2,0,local_12e,unaff_SS);
  local_6 = (undefined4 *)FUN_1078_14be(4);
  lVar2 = FUN_1370_1e32(local_10,unaff_SS,0x52475054,local_6);
  if (lVar2 == 4) {
    FUN_1088_057a(4,0,&local_c,unaff_SS,*local_6);
  }
  else {
    local_c = DAT_1610_0ca4;
  }
  FUN_1080_0e30(local_6);
  cVar1 = FUN_1498_0bea(local_18,unaff_SS,2,local_c,1,local_12e,unaff_SS,0,param_2,param_3);
  if ((cVar1 != '\0') && (DAT_1610_2d6a == 0)) {
    uVar3 = FUN_1010_0122(*param_3);
    FUN_13e0_0c5e(*param_3,uVar3);
  }
  return;
}



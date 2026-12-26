
/* ==== FUN_1550_06fc @ 1550:06fc ==== 
 * signature: undefined __stdcall16far FUN_1550_06fc(void)
 * body: 1550:06fc-1550:0794
 */

void __stdcall16far FUN_1550_06fc(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined1 local_c [4];
  undefined2 local_8;
  long local_6;
  
  lVar2 = FUN_1010_02c0(*param_2);
  local_8 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 != 0) {
    iVar1 = FUN_1040_0964(0,*param_2);
    if (iVar1 == 0) {
      local_6 = FUN_1068_0574(param_1);
      FUN_1010_0446(local_c,unaff_SS,param_1);
      FUN_13d8_08c4(local_6 + -1,(int)*param_1,(int)((ulong)*param_1 >> 0x10),0,(int)lVar2,local_8);
      FUN_1010_0474(local_c,unaff_SS,param_1);
      FUN_14d0_092a((int)*param_2,(int)((ulong)*param_2 >> 0x10),(int)lVar2,local_8);
      FUN_1220_0868(9,*param_2);
    }
  }
  return;
}




/* ==== FUN_1098_0a1c @ 1098:0a1c ==== 
 * signature: undefined __stdcall16far FUN_1098_0a1c(void)
 * body: 1098:0a1c-1098:0b07
 */

void __stdcall16far FUN_1098_0a1c(undefined2 *param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_16;
  undefined2 uStack_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined1 local_e;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  if ((param_4 & 0xf) == 6) {
    local_c = DAT_1608_8780;
    uStack_a = DAT_1608_8782;
    uStack_8 = DAT_1608_8784;
    uStack_6 = DAT_1608_8786;
    FUN_1058_0230();
  }
  if (((param_2 != 0) || (param_3 != 0)) && (cVar1 = FUN_10a0_1693(param_2,param_3), cVar1 == '\0'))
  {
    FUN_1098_0b25();
    return;
  }
  local_16 = DAT_1608_8780;
  uStack_14 = DAT_1608_8782;
  local_12 = DAT_1608_8784;
  local_10 = DAT_1608_8786;
  FUN_1058_0230();
  if ((param_4 & 0xf) != 6) {
    FUN_1098_0b0b();
    return;
  }
  uVar2 = FUN_10a0_0d7c(&local_c,unaff_SS);
  *param_1 = uVar2;
  if (*(int *)0x8804 != 0) {
    FUN_1098_0b25();
    return;
  }
  FUN_1058_0a96(local_c,uStack_a,uStack_8,uStack_6);
  local_e = FUN_10a0_0932(0x23,(undefined2 *)param_1,param_1._2_2_,0xee8,0x10a0,&local_16,unaff_SS);
  FUN_1058_0a96(local_16,uStack_14,local_12,local_10);
  FUN_1098_0b25();
  return;
}




/* ==== FUN_12a0_06be @ 12a0:06be ==== 
 * signature: undefined __stdcall16far FUN_12a0_06be(void)
 * body: 12a0:06be-12a0:0741
 */

void __stdcall16far FUN_12a0_06be(undefined1 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_8 [2];
  long local_6;
  
  *param_1 = 0;
  param_1[1] = 0;
  local_6 = FUN_1098_03ec(param_1 + 1,param_2,local_8,unaff_SS,0,param_3,0x6a4,unaff_SS);
  if (local_6 == 0) {
    if (param_1[1] != '\0') {
      uVar1 = LSTRLEN(0x1098,param_1 + 1);
      *param_1 = uVar1;
    }
  }
  else {
    iVar2 = (int)local_6 + 0x18;
    uVar1 = LSTRLEN(0x1098,iVar2);
    *param_1 = uVar1;
    LSTRCPY((uint *)&UINT_1610_1740,iVar2,param_1 + 1);
  }
  return;
}



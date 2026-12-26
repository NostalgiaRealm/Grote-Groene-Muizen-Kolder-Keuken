
/* ==== FUN_15a0_0f84 @ 15a0:0f84 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0f84(void)
 * body: 15a0:0f84-15a0:0fe0;15a0:0fe2-15a0:0fee
 */

void __stdcall16far FUN_15a0_0f84(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined1 local_10e [262];
  int local_8;
  undefined4 local_6;
  
  iVar3 = 1;
  local_6 = *(undefined4 *)((int)*param_2 + 4);
  iVar1 = FUN_15a0_03ec(local_6);
  local_8 = iVar1;
  if (0 < iVar1) {
    do {
      FUN_15a0_05c4(local_10e,unaff_SS,iVar3,local_6);
      FUN_1420_095a(local_10e,unaff_SS);
      iVar2 = FUN_1188_0184(local_10e,unaff_SS,param_1);
      if (iVar2 == 0) {
        return;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar1);
  }
  return;
}



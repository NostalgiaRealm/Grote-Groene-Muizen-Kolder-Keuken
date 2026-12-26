
/* ==== FUN_13c0_08e8 @ 13c0:08e8 ==== 
 * signature: undefined __stdcall16far FUN_13c0_08e8(void)
 * body: 13c0:08e8-13c0:094c
 */

void __stdcall16far FUN_13c0_08e8(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_a;
  long local_6;
  
  iVar1 = FUN_13c0_11d8(&local_6,unaff_SS,4,*(undefined2 *)((int)*param_1 + 0x3a));
  if (iVar1 == 0) {
    local_6 = 0x20e;
  }
  if ((local_6 == 0x20e) || (local_6 == 0x210)) {
    local_a = 0;
    FUN_13c0_1226(&local_a,unaff_SS,2,0,0x808,*(undefined2 *)((int)*param_1 + 0x3a));
  }
  return;
}




/* ==== FUN_13a8_025a @ 13a8:025a ==== 
 * signature: undefined __stdcall16far FUN_13a8_025a(void)
 * body: 13a8:025a-13a8:02e7
 */

uint __stdcall16far FUN_13a8_025a(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_e [8];
  undefined4 local_6;
  
  local_6 = (undefined4 *)FUN_1018_0dfe(10,param_2,param_3,param_4);
  puVar1 = (undefined4 *)local_6;
  if ((local_6 != (undefined4 *)0x0) && (*(char *)((int)*local_6 + 10) != '\0')) {
    uVar3 = FUN_1010_0122(*(undefined4 *)((int)*local_6 + 2));
    FUN_13a8_0e30(local_e,unaff_SS,param_3 + param_2 * 8 + 0xac8,param_4,uVar3);
    if (*(int *)*puVar1 == 0) {
      uVar2 = FUN_1440_0c34(param_1,local_e,unaff_SS,puVar1,local_6._2_2_);
      return uVar2;
    }
    puVar1 = (undefined4 *)(*(int *)*puVar1 + -1);
  }
  return (uint)puVar1 & 0xff00;
}



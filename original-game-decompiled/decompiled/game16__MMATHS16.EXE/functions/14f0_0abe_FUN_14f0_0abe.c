
/* ==== FUN_14f0_0abe @ 14f0:0abe ==== 
 * signature: undefined __stdcall16far FUN_14f0_0abe(void)
 * body: 14f0:0abe-14f0:0aea;14f0:0aec-14f0:0b21
 */

void __stdcall16far FUN_14f0_0abe(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  if (*(long *)(iVar2 + 0x14) < (long)(int)param_2) {
    FUN_14f0_0000(0,param_2 + 0x7e0,(((int)param_2 >> 0xf) + -0x7ffb) - (uint)(param_2 < 0xf820));
    return;
  }
  iVar1 = *(int *)(iVar2 + 0x18) + param_2 * 8;
  local_a = *(undefined4 *)(iVar1 + -8);
  uStack_6 = *(undefined4 *)(iVar1 + -4);
  FUN_11f8_0fcc(param_1,&local_a,unaff_SS);
  return;
}



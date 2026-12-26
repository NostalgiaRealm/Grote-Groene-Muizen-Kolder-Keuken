
/* ==== FUN_13f8_10a4 @ 13f8:10a4 ==== 
 * signature: undefined __stdcall16far FUN_13f8_10a4(void)
 * body: 13f8:10a4-13f8:10c4;13f8:10c6-13f8:1125
 */

long __stdcall16far
FUN_13f8_10a4(undefined2 *param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 local_16;
  undefined4 uStack_12;
  undefined2 local_e [2];
  undefined2 local_a;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  iVar2 = (int)param_4;
  if (*(long *)(iVar2 + 0x14) < (long)param_3) {
    return -0x7ffbf828;
  }
  iVar1 = *(int *)(iVar2 + 0x18) + param_3 * 8;
  local_16 = *(undefined4 *)(iVar1 + -8);
  uStack_12 = *(undefined4 *)(iVar1 + -4);
  lVar4 = FUN_14f0_02b8(local_e,unaff_SS,&local_16,unaff_SS);
  if (lVar4 != 0) {
    return lVar4;
  }
  param_1[1] = local_a;
  *param_1 = local_e[0];
  return 0;
}


